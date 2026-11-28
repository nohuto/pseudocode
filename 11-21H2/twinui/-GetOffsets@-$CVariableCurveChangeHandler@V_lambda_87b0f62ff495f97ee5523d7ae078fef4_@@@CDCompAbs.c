/*
 * XREFs of ?GetOffsets@?$CVariableCurveChangeHandler@V_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@@CDCompAbstractThumbnail@@UEAAJPEAMH@Z @ 0x1801EF2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_87b0f62ff495f97ee5523d7ae078fef4_>::GetOffsets(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v5; // r8

  result = 0LL;
  if ( a3 != *(_DWORD *)(a1 + 24) )
    return 2150236427LL;
  v4 = a3;
  if ( a3 > 0 )
  {
    v5 = 0LL;
    do
    {
      *(_DWORD *)(a2 + 4 * v5) = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v5);
      ++v5;
    }
    while ( v5 < v4 );
  }
  return result;
}
