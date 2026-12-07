/*
 * XREFs of ?SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIAdviseSink@@@@YAXPEAPEAUIAdviseSink@@@Z
 *     ?_PropagateOnViewChange@CDefView@@AEAAXKJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::SetAdvise(CDefView *this, int a2, int a3, struct IAdviseSink *a4)
{
  _QWORD *v7; // rdi

  if ( a2 != 1 )
  {
    return 2147745899LL;
  }
  if ( (a3 & 0xFFFFFFF9) != 0 )
  {
    return 2147942487LL;
  }
  v7 = (_QWORD *)((char *)this + 968);
  if ( a4 != *((struct IAdviseSink **)this + 121) )
  {
    SafeRelease<IAdviseSink>((__int64 *)this + 121);
    *v7 = a4;
    if ( a4 )
    {
      ((void (__fastcall *)(struct IAdviseSink *))a4->lpVtbl->AddRef)(a4);
    }
  }
  if ( *v7 )
  {
    *((_DWORD *)this + 244) = 1;
    *((_DWORD *)this + 245) = a3;
    if ( (a3 & 2) != 0 )
    {
      CDefView::_PropagateOnViewChange((CDefView *)((char *)this - 80), 1u);
    }
  }
  else
  {
    *((_DWORD *)this + 245) = 0;
    *((_DWORD *)this + 244) = 0;
  }
  return 0LL;
}
