/*
 * XREFs of ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 *     ?_StopCollection@CDefView@@AEAAXXZ
 *     ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z
 * Callees:
 *     ??$SafeRelease@UITryHarderItem@@@@YAXPEAPEAUITryHarderItem@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDefView::_CancelTryHarderInvoke(CDefView *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 1088);
  v2 = *((_QWORD *)this + 136);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
    SafeRelease<ITryHarderItem>(v1);
  }
}
