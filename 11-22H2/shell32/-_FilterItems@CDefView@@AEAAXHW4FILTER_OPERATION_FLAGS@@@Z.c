/*
 * XREFs of ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18037D374
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x180067760 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x180077740 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x180380684 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x1803845E0 (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 */

void __fastcall CDefView::_FilterItems(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // [rsp+20h] [rbp-28h] BYREF

  if ( !*(_DWORD *)(a1 + 968) )
  {
    if ( a2
      || ((*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 1024) + 24LL))(
            *(_QWORD *)(a1 + 1024),
            15LL,
            &v6),
          v6 != a2)
      || *(_DWORD *)(a1 + 504) != a2
      || (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1)
      && (*(_DWORD *)(a1 + 1180) != a2 || *(_QWORD *)(a1 + 1192)) )
    {
      CDefView::_UpdateTextFilter((CDefView *)a1);
      CDefView::_InvokeFilterOperation(a1, a2, a3);
    }
  }
}
