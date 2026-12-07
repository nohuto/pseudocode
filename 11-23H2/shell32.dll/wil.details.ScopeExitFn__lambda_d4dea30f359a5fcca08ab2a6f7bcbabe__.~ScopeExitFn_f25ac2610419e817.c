/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z
 *     _CAutoDestItemsList::PersistItemsInOrder_::_1_::dtor$2
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn<_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_>::~ScopeExitFn<_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_>(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)a1 + 48LL))(**(_QWORD **)a1, 0LL);
  }
  return result;
}
