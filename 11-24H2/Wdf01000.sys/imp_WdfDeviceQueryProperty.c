/*
 * XREFs of imp_WdfDeviceQueryProperty
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateOpenKeyParams@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?GetSafePhysicalDevice@FxDevice@@QEAAPEAU_DEVICE_OBJECT@@XZ
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qdd
 */

__int64 __fastcall imp_WdfDeviceQueryProperty(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Device,
        __int32 DeviceProperty,
        ULONG BufferLength,
        PVOID PropertyBuffer,
        PULONG ResultLength)
{
  unsigned int *v9; // r13
  _FX_DRIVER_GLOBALS *v10; // rdi
  __int64 result; // rax
  FxDevice *v12; // rbx
  int _a3; // esi
  _DEVICE_OBJECT *SafePhysicalDevice; // rax
  __int64 m_ObjectSize; // rax
  const void *v16; // rbx
  FxDevice *pDevice; // [rsp+40h] [rbp-38h] BYREF
  ULONG_PTR retaddr; // [rsp+78h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+80h] [rbp+8h] BYREF

  pFxDriverGlobals = 0LL;
  pDevice = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Device,
    0x1002u,
    (void **)&pDevice,
    &pFxDriverGlobals);
  v9 = ResultLength;
  if ( !ResultLength )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  if ( BufferLength && !PropertyBuffer )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  v10 = pFxDriverGlobals;
  result = FxVerifierCheckIrqlLevel(pFxDriverGlobals, 0);
  if ( (int)result >= 0 )
  {
    v12 = pDevice;
    if ( pDevice->m_Legacy )
    {
      WPP_IFR_SF_qd(v10, 2u, 0x12u, 0x1Fu, (_GUID *)WPP_FxDeviceApi_cpp_Traceguids, Device, -1073741808);
      return 3221225488LL;
    }
    else
    {
      _a3 = FxDevice::_ValidateOpenKeyParams(v10, 0LL, pDevice);
      if ( _a3 >= 0 )
      {
        SafePhysicalDevice = FxDevice::GetSafePhysicalDevice(v12);
        if ( SafePhysicalDevice )
        {
          _a3 = IoGetDeviceProperty(
                  SafePhysicalDevice,
                  (DEVICE_REGISTRY_PROPERTY)DeviceProperty,
                  BufferLength,
                  PropertyBuffer,
                  v9);
        }
        else
        {
          m_ObjectSize = v12->m_ObjectSize;
          v16 = (const void *)((unsigned __int64)v12 ^ 0xFFFFFFFFFFFFFFF8uLL);
          _a3 = -1073741436;
          if ( !(_WORD)m_ObjectSize )
          {
            v16 = 0LL;
          }
          WPP_IFR_SF_qd(v10, 2u, 0x12u, 0x1Eu, (_GUID *)WPP_FxDeviceKm_cpp_Traceguids, v16, -1073741436);
        }
      }
      if ( v10->FxVerboseOn )
      {
        WPP_IFR_SF_qdd(v10, 5u, 0x12u, 0x20u, (_GUID *)WPP_FxDeviceApi_cpp_Traceguids, Device, DeviceProperty, _a3);
      }
      return (unsigned int)_a3;
    }
  }
  return result;
}
