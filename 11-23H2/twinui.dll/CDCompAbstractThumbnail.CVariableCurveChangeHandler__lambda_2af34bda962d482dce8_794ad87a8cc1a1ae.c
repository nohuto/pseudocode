/*
 * XREFs of ?SetOffsets@?$CVariableCurveChangeHandler@V_lambda_2af34bda962d482dce883167c0ea6ef8_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@PEAMH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_2af34bda962d482dce883167c0ea6ef8_>::SetOffsets(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 i; // rdx

  if ( a4 != *(_DWORD *)(a1 + 24) )
  {
    return 2150236427LL;
  }
  for ( i = 0LL; i < a4; ++i )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * i) = *(_DWORD *)(a3 + 4 * i);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 - 8) + 24LL))(a1 - 8, a2, a4);
}
