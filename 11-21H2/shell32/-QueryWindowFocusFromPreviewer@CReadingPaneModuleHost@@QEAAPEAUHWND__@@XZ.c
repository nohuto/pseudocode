/*
 * XREFs of ?QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ @ 0x180172B1C
 * Callers:
 *     ?HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ @ 0x180172AA0 (-HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadingPaneModuleHost::QueryWindowFocusFromPreviewer(CReadingPaneModuleHost *this)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 40);
  v2 = 0LL;
  v6 = 0LL;
  if ( v1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 64LL))(v1, &v6);
    v4 = v6;
    if ( v3 < 0 )
      return 0LL;
    return v4;
  }
  return v2;
}
