/*
 * XREFs of imp_WdfDeviceCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?_Create@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAUWDFDEVICE_INIT@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_q
 */

__int64 __fastcall imp_WdfDeviceCreate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT **DeviceInit,
        _WDF_OBJECT_ATTRIBUTES *DeviceAttributes,
        WDFDEVICE__ **Device)
{
  _FX_DRIVER_GLOBALS *v4; // rcx
  _FX_DRIVER_GLOBALS *v8; // rbx
  __int64 result; // rax
  WDFDEVICE_INIT *v10; // rdx
  WDFDEVICE__ *v11; // rcx
  unsigned int _a1; // edi
  unsigned __int16 v13; // r9
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]
  FxDevice *pDevice; // [rsp+50h] [rbp+8h] BYREF

  v4 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  pDevice = 0LL;
  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck(v4, retaddr);
  }
  if ( !*DeviceInit )
  {
    FxVerifierNullBugCheck(v4, retaddr);
  }
  if ( !Device )
  {
    FxVerifierNullBugCheck(v4, retaddr);
  }
  v8 = (*DeviceInit)->DriverGlobals;
  *Device = 0LL;
  result = FxVerifierCheckIrqlLevel(v8, 0);
  if ( (int)result >= 0 )
  {
    result = FxValidateObjectAttributes(v8, DeviceAttributes, 7);
    if ( (int)result >= 0 )
    {
      v10 = *DeviceInit;
      if ( (*DeviceInit)->CreatedDevice )
      {
        WPP_IFR_SF_q(v8, 2u, 0x12u, 0x19u, (_GUID *)WPP_FxDeviceApi_cpp_Traceguids, Device);
        return 3221225860LL;
      }
      else
      {
        if ( (v10->Security.Sddl || v10->Security.DeviceClassSet)
          && !v10->DeviceName
          && (v10->Characteristics & 0x80u) == 0 )
        {
          _a1 = -1073741703;
          v13 = 26;
LABEL_19:
          WPP_IFR_SF_D(v8, 2u, 0x12u, v13, (_GUID *)WPP_FxDeviceApi_cpp_Traceguids, _a1);
          return _a1;
        }
        if ( v10->RequiresSelfIoTarget && v10->InitType )
        {
          v13 = 27;
LABEL_28:
          _a1 = -1073741808;
          goto LABEL_19;
        }
        if ( v10->Pdo.NoPowerDependencyOnParent
          && v10->Pdo.EventCallbacks.Size
          && (v10->Pdo.EventCallbacks.EvtDeviceEnableWakeAtBus || v10->Pdo.EventCallbacks.EvtDeviceDisableWakeAtBus) )
        {
          v13 = 28;
          goto LABEL_28;
        }
        result = FxDevice::_Create(v8, DeviceInit, DeviceAttributes, &pDevice);
        if ( (int)result >= 0 )
        {
          if ( pDevice->m_ObjectSize )
          {
            v11 = (WDFDEVICE__ *)((unsigned __int64)pDevice ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          else
          {
            v11 = 0LL;
          }
          *Device = v11;
        }
      }
    }
  }
  return result;
}
