/*
 * XREFs of ?UpdateTopViewCommand@@YAJPEAUIUnknown@@@Z
 * Callers:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall UpdateTopViewCommand(struct IUnknown *a1)
{
  HRESULT v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_PerLayoutPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v1 >= 0 )
  {
    PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"SettingsChanged", 1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v1;
}
