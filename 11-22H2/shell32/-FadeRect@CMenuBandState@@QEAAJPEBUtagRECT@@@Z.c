/*
 * XREFs of ?FadeRect@CMenuBandState@@QEAAJPEBUtagRECT@@@Z @ 0x18066D138
 * Callers:
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x18067BAEC (-_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBandState::FadeRect(CMenuBandState *this, const struct tagRECT *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 0;
  v4 = -2147023673;
  SystemParametersInfoW(0x1014u, 0, &pvParam, 0);
  v5 = *((_QWORD *)this + 2);
  if ( v5 && pvParam )
    return (*(unsigned int (__fastcall **)(__int64, const struct tagRECT *))(*(_QWORD *)v5 + 24LL))(v5, a2);
  return v4;
}
