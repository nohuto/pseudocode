/*
 * XREFs of ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x18010741C
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x18006689C (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180107370 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x1800BA538 (FindIDListbyFilterFlags.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_EnsureLocationTextFilter(CDefView *this, IUnknown **a2)
{
  char *v2; // rsi

  *a2 = 0LL;
  v2 = (char *)this + 1088;
  if ( !*((_QWORD *)this + 136)
    && !*((_DWORD *)this + 278)
    && *((_QWORD *)this + 69)
    && (int)FindIDListbyFilterFlags(*((IUnknown **)this + 92), (__int64)a2, 0LL, a2) >= 0 )
  {
    *((_DWORD *)this + 278) = 1;
    ((void (__fastcall *)(IUnknown *, _QWORD, char *))(*a2)->lpVtbl[2].Release)(*a2, 0LL, v2);
  }
}
