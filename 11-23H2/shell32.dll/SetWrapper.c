/*
 * XREFs of ?SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SetWrapper(struct IShellFolder *a1, struct IShellFolder2 *a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_0681c275_472b_4097_97b3_f19e4875fdc9,
         &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, struct IShellFolder2 *))(*(_QWORD *)v3 + 24LL))(v3, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
