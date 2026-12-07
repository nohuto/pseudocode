/*
 * XREFs of ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z
 * Callees:
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetResultShape(CDefView *this, struct IResultShape **a2)
{
  unsigned int v4; // edi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct IResultShape **); // rcx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)CDefView::_IsCollectionProvider(this) )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IResultShape **))*((_QWORD *)this + 185);
    if ( v6 )
    {
      return (unsigned int)(**v6)(v6, &GUID_6bc63938_8254_4965_9680_565933185060, a2);
    }
  }
  else
  {
    return (*(unsigned int (__fastcall **)(_QWORD, GUID *, struct IResultShape **))(**((_QWORD **)this + 169) + 264LL))(
             *((_QWORD *)this + 169),
             &GUID_6bc63938_8254_4965_9680_565933185060,
             a2);
  }
  return v4;
}
