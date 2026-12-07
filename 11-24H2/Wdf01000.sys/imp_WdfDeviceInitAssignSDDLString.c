/*
 * XREFs of imp_WdfDeviceInitAssignSDDLString
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxString@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Assign@FxString@@QEAAJPEBU_UNICODE_STRING@@@Z
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_
 */

__int64 __fastcall imp_WdfDeviceInitAssignSDDLString(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        const _UNICODE_STRING *SDDLString)
{
  _FX_DRIVER_GLOBALS *v5; // rdi
  __int64 result; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // r9
  FxString *Sddl; // rax
  FX_POOL **v10; // rax
  FxString *v11; // rcx
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]

  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], retaddr);
  }
  v5 = DeviceInit->DriverGlobals;
  result = FxVerifierCheckIrqlLevel(DeviceInit->DriverGlobals, 0);
  if ( (int)result >= 0 )
  {
    if ( SDDLString )
    {
      result = FxValidateUnicodeString(v5, SDDLString);
      if ( (int)result >= 0 )
      {
        Sddl = DeviceInit->Security.Sddl;
        if ( Sddl )
        {
          return FxString::Assign(Sddl, SDDLString);
        }
        v10 = FxObjectHandleAlloc2(v5, v7, 0x78uLL, v8, 0LL, 0, FxObjectTypeExternal);
        if ( v10 )
        {
          FxString::FxString((FxString *)v10, v5);
        }
        else
        {
          Sddl = 0LL;
        }
        DeviceInit->Security.Sddl = Sddl;
        if ( Sddl )
        {
          return FxString::Assign(Sddl, SDDLString);
        }
        else
        {
          WPP_IFR_SF_(v5, 2u, 0x12u, 0x10u, (_GUID *)WPP_FxDeviceInitApi_cpp_Traceguids);
          return 3221225626LL;
        }
      }
    }
    else if ( DeviceInit->InitType == FxDeviceInitTypeControlDevice )
    {
      return 3221225488LL;
    }
    else
    {
      v11 = DeviceInit->Security.Sddl;
      if ( v11 )
      {
        v11->Release(v11, 0LL, 528, "minkernel\\wdf\\framework\\shared\\core\\fxdeviceinitapi.cpp");
        DeviceInit->Security.Sddl = 0LL;
      }
      return 0LL;
    }
  }
  return result;
}
