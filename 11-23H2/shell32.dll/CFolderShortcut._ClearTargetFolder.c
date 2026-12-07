/*
 * XREFs of ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ
 * Callers:
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z
 * Callees:
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CFolderShortcut::_ClearTargetFolder(CFolderShortcut *this)
{
  __int64 *v1; // rdi
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64 *)((char *)this + 160);
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 20);
  if ( v3 && (**v3)(v3, &GUID_0681c275_472b_4097_97b3_f19e4875fdc9, &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SafeRelease<IShellFolder>(v1);
  SafeRelease<IShellFolder2>((__int64 *)this + 21);
}
