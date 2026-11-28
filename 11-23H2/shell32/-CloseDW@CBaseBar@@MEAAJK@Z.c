/*
 * XREFs of ?CloseDW@CBaseBar@@MEAAJK@Z @ 0x180676110
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseBar::CloseDW(CBaseBar *this)
{
  HWND v2; // rcx

  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 2) + 40LL))((char *)this + 16, 0LL);
  v2 = (HWND)*((_QWORD *)this + 6);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 6) = 0LL;
  }
  return 0LL;
}
