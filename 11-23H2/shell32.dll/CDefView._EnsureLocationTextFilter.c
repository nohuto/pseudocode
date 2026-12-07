/*
 * XREFs of ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     FindIDListbyFilterFlags
 */

void __fastcall CDefView::_EnsureLocationTextFilter(CDefView *this, IUnknown **a2)
{
  char *v2; // rsi

  *a2 = 0LL;
  v2 = (char *)this + 1152;
  if ( !*((_QWORD *)this + 144)
    && !*((_DWORD *)this + 294)
    && *((_QWORD *)this + 76)
    && (int)FindIDListbyFilterFlags(*((IUnknown **)this + 99), (__int64)a2, 0LL, a2) >= 0 )
  {
    *((_DWORD *)this + 294) = 1;
    ((void (__fastcall *)(IUnknown *, _QWORD, char *))(*a2)->lpVtbl[2].Release)(*a2, 0LL, v2);
  }
}
