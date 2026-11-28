/*
 * XREFs of wil::details::lambda_call__lambda_6bb68361dc6418e1317d146250e0b049___::_lambda_call__lambda_6bb68361dc6418e1317d146250e0b049___ @ 0x180116938
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x18022DC30 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     _CDefView::OnEndLabelEdit_::_1_::dtor$1 @ 0x18022DE67 (_CDefView--OnEndLabelEdit_--_1_--dtor$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall wil::details::lambda_call__lambda_6bb68361dc6418e1317d146250e0b049___::_lambda_call__lambda_6bb68361dc6418e1317d146250e0b049___(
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
        return (int *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)result + 24LL))(*(_QWORD *)result);
    }
  }
  return result;
}
