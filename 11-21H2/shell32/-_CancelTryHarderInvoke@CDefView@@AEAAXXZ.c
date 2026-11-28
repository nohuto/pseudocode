/*
 * XREFs of ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x1800ED434
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18003C260 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x18022E310 (-OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UITryHarderItem@@@@YAXPEAPEAUITryHarderItem@@@Z @ 0x18021B060 (--$SafeRelease@UITryHarderItem@@@@YAXPEAPEAUITryHarderItem@@@Z.c)
 */

void __fastcall CDefView::_CancelTryHarderInvoke(CDefView *this)
{
  char *v1; // rbx
  __int64 v2; // rcx

  v1 = (char *)this + 1032;
  v2 = *((_QWORD *)this + 129);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
    SafeRelease<ITryHarderItem>(v1);
  }
}
