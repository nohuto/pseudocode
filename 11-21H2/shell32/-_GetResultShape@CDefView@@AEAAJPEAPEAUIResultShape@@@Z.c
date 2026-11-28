/*
 * XREFs of ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z @ 0x1800B6F2C
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x1800B6A78 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x180060540 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetResultShape(CDefView *this, struct IResultShape **a2, __int64 a3)
{
  unsigned int v5; // edi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, struct IResultShape **); // rcx

  *a2 = 0LL;
  v5 = -2147467259;
  if ( (unsigned int)CDefView::_IsCollectionProvider(this, (__int64)a2, a3) )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IResultShape **))*((_QWORD *)this + 182);
    if ( v7 )
      return (unsigned int)(**v7)(v7, &GUID_6bc63938_8254_4965_9680_565933185060, a2);
  }
  else
  {
    return (*(unsigned int (__fastcall **)(_QWORD, GUID *, struct IResultShape **))(**((_QWORD **)this + 166) + 264LL))(
             *((_QWORD *)this + 166),
             &GUID_6bc63938_8254_4965_9680_565933185060,
             a2);
  }
  return v5;
}
