/*
 * XREFs of imp_WdfFdoInitOpenRegistryKey
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenKey@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@KKPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFKEY__@@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     WPP_IFR_SF_D
 */

__int64 __fastcall imp_WdfFdoInitOpenRegistryKey(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        ULONG DeviceInstanceKeyType,
        ACCESS_MASK DesiredAccess,
        _WDF_OBJECT_ATTRIBUTES *KeyAttributes,
        WDFKEY__ **Key)
{
  _FX_DRIVER_GLOBALS *v9; // rbx
  __int64 result; // rax
  ULONG_PTR retaddr; // [rsp+58h] [rbp+0h]

  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], retaddr);
  }
  v9 = DeviceInit->DriverGlobals;
  if ( !Key )
  {
    FxVerifierNullBugCheck(v9, retaddr);
  }
  *Key = 0LL;
  if ( DeviceInit->InitType )
  {
    WPP_IFR_SF_D(v9, 2u, 0x12u, 0x27u, (_GUID *)WPP_FxDeviceInitApi_cpp_Traceguids, 0xC000000D);
    return 3221225485LL;
  }
  else
  {
    result = FxValidateObjectAttributes(v9, KeyAttributes, 0);
    if ( (int)result >= 0 )
    {
      return FxDevice::_OpenKey(v9, DeviceInit, 0LL, DeviceInstanceKeyType, DesiredAccess, KeyAttributes, Key);
    }
  }
  return result;
}
