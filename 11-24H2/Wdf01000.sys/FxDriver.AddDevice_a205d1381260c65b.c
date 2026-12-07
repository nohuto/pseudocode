/*
 * XREFs of ?AddDevice@FxDriver@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     ?AddDevice@FxDriver@@CAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     ??0WDFDEVICE_INIT@@QEAA@PEAVFxDriver@@@Z
 *     ??1WDFDEVICE_INIT@@QEAA@XZ
 *     ?DeleteDeviceFromFailedCreate@FxDevice@@QEAAJJE@Z
 *     ?Invoke@FxDriverDeviceAdd@@QEAAJPEAUWDFDRIVER__@@PEAUWDFDEVICE_INIT@@@Z
 *     __security_check_cookie
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_q
 */

__int64 __fastcall FxDriver::AddDevice(FxDriver *this, _DEVICE_OBJECT *PhysicalDeviceObject)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  WDFDRIVER__ *v5; // rdx
  bool v6; // zf
  signed int v7; // eax
  signed int v8; // ebx
  _FX_DRIVER_GLOBALS *v9; // rcx
  WDFDEVICE_INIT init; // [rsp+30h] [rbp-3D8h] BYREF

  WDFDEVICE_INIT::WDFDEVICE_INIT(&init, this);
  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerboseOn )
  {
    WPP_IFR_SF_q(m_Globals, 5u, 0xCu, 0xAu, (_GUID *)WPP_FxDriverKm_cpp_Traceguids, PhysicalDeviceObject);
  }
  init.CreatedOnStack = 1;
  v5 = (WDFDRIVER__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  init.InitType = FxDeviceInitTypeFdo;
  v6 = this->m_ObjectSize == 0;
  init.Fdo.PhysicalDevice = PhysicalDeviceObject;
  if ( v6 )
  {
    v5 = 0LL;
  }
  v7 = FxDriverDeviceAdd::Invoke(&this->m_DriverDeviceAdd, v5, &init);
  v8 = v7;
  if ( init.CreatedDevice )
  {
    if ( v7 < 0 )
    {
      v8 = FxDevice::DeleteDeviceFromFailedCreate((FxDevice *)init.CreatedDevice, v7, 1u);
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)init.CreatedDevice + 18) + 48LL) &= ~0x80u;
    }
    v9 = this->m_Globals;
    if ( v9->FxVerboseOn )
    {
      WPP_IFR_SF_D(v9, 5u, 0xCu, 0xDu, (_GUID *)WPP_FxDriverKm_cpp_Traceguids, v8);
    }
  }
  else
  {
    WPP_IFR_SF_D(this->m_Globals, 3u, 0xCu, 0xBu, (_GUID *)WPP_FxDriverKm_cpp_Traceguids, v7);
    if ( init.Fdo.Filter && v8 < 0 )
    {
      WPP_IFR_SF_D(this->m_Globals, 4u, 0xCu, 0xCu, (_GUID *)WPP_FxDriverKm_cpp_Traceguids, v8);
      v8 = 0;
    }
  }
  WDFDEVICE_INIT::~WDFDEVICE_INIT(&init);
  return (unsigned int)v8;
}
