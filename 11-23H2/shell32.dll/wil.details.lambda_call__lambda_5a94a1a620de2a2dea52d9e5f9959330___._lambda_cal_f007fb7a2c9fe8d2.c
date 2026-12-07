/*
 * XREFs of wil::details::lambda_call__lambda_5a94a1a620de2a2dea52d9e5f9959330___::_lambda_call__lambda_5a94a1a620de2a2dea52d9e5f9959330___
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z
 *     _CDefView::OnEndLabelEdit_::_1_::dtor$1
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
int *__fastcall wil::details::lambda_call__lambda_5a94a1a620de2a2dea52d9e5f9959330___::_lambda_call__lambda_5a94a1a620de2a2dea52d9e5f9959330___(
        __int64 a1)
{
  int *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(int **)a1;
    if ( **(int **)a1 >= 0 )
    {
      result = *(int **)(a1 + 8);
      if ( *(_QWORD *)result )
      {
        return (int *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)result + 24LL))(*(_QWORD *)result);
      }
    }
  }
  return result;
}
