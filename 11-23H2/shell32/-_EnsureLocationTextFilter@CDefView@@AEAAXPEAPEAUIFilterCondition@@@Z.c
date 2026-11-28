/*
 * XREFs of ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x1800682E4
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180068238 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800ADBA8 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x18001A228 (FindIDListbyFilterFlags.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
