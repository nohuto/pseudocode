/*
 * XREFs of ?SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x180068060
 * Callers:
 *     <none>
 * Callees:
 *     ?_PropagateOnViewChange@CDefView@@AEAAXKJ@Z @ 0x180068124 (-_PropagateOnViewChange@CDefView@@AEAAXKJ@Z.c)
 *     ??$SafeRelease@UIAdviseSink@@@@YAXPEAPEAUIAdviseSink@@@Z @ 0x1800E2378 (--$SafeRelease@UIAdviseSink@@@@YAXPEAPEAUIAdviseSink@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetAdvise(struct IAdviseSink **this, int a2, int a3, struct IAdviseSink *a4)
{
  _QWORD *v7; // rdi

  if ( a2 != 1 )
    return 2147745899LL;
  if ( (a3 & 0xFFFFFFF9) != 0 )
    return 2147942487LL;
  v7 = this + 121;
  if ( a4 != this[121] )
  {
    SafeRelease<IAdviseSink>(this + 121);
    *v7 = a4;
    if ( a4 )
      ((void (__fastcall *)(struct IAdviseSink *))a4->lpVtbl->AddRef)(a4);
  }
  if ( *v7 )
  {
    *((_DWORD *)this + 244) = 1;
    *((_DWORD *)this + 245) = a3;
    if ( (a3 & 2) != 0 )
      CDefView::_PropagateOnViewChange((CDefView *)(this - 10), 1u, a3);
  }
  else
  {
    *((_DWORD *)this + 245) = 0;
    *((_DWORD *)this + 244) = 0;
  }
  return 0LL;
}
