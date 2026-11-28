/*
 * XREFs of ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x1800E25D0
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18006A4A0 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800B76BC (--1CDefView@@EEAA@XZ.c)
 *     ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x180373240 (-OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UITryHarderItem@@@@YAXPEAPEAUITryHarderItem@@@Z @ 0x180364610 (--$SafeRelease@UITryHarderItem@@@@YAXPEAPEAUITryHarderItem@@@Z.c)
 */

void __fastcall CDefView::_CancelTryHarderInvoke(CDefView *this)
{
  char *v1; // rbx
  __int64 v2; // rcx

  v1 = (char *)this + 1088;
  v2 = *((_QWORD *)this + 136);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
    SafeRelease<ITryHarderItem>(v1);
  }
}
