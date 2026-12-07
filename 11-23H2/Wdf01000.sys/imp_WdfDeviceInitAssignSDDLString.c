/*
 * XREFs of imp_WdfDeviceInitAssignSDDLString
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxString@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxDuplicateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@PEAU2@@Z
 *     ?FxObjectHandleAllocCommon@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@UFxPoolTypeOrPoolFlags@@_KKPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_
 */

__int64 __fastcall imp_WdfDeviceInitAssignSDDLString(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        const _UNICODE_STRING *SDDLString)
{
  _FX_DRIVER_GLOBALS *v5; // rdi
  __int64 result; // rax
  FxString *Sddl; // rcx
  FxString *v8; // rax
  FX_POOL **v9; // rax
  FxPoolTypeOrPoolFlags v10; // [rsp+40h] [rbp-18h] BYREF
  ULONG_PTR retaddr; // [rsp+58h] [rbp+0h]

  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], retaddr);
  }
  v5 = DeviceInit->DriverGlobals;
  result = FxVerifierCheckIrqlLevel(DeviceInit->DriverGlobals, 0);
  if ( (int)result >= 0 )
  {
    if ( !SDDLString )
    {
      if ( DeviceInit->InitType == FxDeviceInitTypeControlDevice )
      {
        return 3221225488LL;
      }
      Sddl = DeviceInit->Security.Sddl;
      if ( Sddl )
      {
        Sddl->Release(Sddl, 0LL, 528, "minkernel\\wdf\\framework\\shared\\core\\fxdeviceinitapi.cpp");
        DeviceInit->Security.Sddl = 0LL;
      }
      return 0LL;
    }
    result = FxValidateUnicodeString(v5, SDDLString);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = DeviceInit->Security.Sddl;
    if ( !v8 )
    {
      *(_QWORD *)&v10.UsePoolType = 0LL;
      v10.u.PoolFlags = 64LL;
      v9 = FxObjectHandleAllocCommon(v5, &v10, 0x78uLL, 0, 0LL, 0, FxObjectTypeExternal);
      if ( v9 )
      {
        FxString::FxString((FxString *)v9, v5);
        DeviceInit->Security.Sddl = v8;
        if ( v8 )
        {
          return FxDuplicateUnicodeString(v8->m_Globals, SDDLString, &v8->m_UnicodeString);
        }
      }
      else
      {
        DeviceInit->Security.Sddl = 0LL;
      }
      WPP_IFR_SF_(v5, 2u, 0x12u, 0x10u, WPP_FxDeviceInitApi_cpp_Traceguids);
      return 3221225626LL;
    }
    return FxDuplicateUnicodeString(v8->m_Globals, SDDLString, &v8->m_UnicodeString);
  }
  return result;
}
