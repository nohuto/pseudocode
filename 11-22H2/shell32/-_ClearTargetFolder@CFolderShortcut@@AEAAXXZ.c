/*
 * XREFs of ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ @ 0x1804C7280
 * Callers:
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1801CA6C4 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x1801CA758 (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2560 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800E2598 (--$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
