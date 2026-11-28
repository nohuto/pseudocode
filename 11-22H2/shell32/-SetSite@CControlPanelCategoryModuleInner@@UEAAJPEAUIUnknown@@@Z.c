/*
 * XREFs of ?SetSite@CControlPanelCategoryModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18051BC90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::SetSite(IUnknown **this, struct IUnknown *a2)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( a2
    && IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_PerLayoutPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"NoFolderBand", 1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
