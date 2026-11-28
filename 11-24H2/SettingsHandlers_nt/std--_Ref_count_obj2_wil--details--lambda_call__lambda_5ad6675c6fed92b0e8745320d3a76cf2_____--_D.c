/*
 * XREFs of std::_Ref_count_obj2_wil::details::lambda_call__lambda_5ad6675c6fed92b0e8745320d3a76cf2_____::_Destroy @ 0x18016ED00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj2_wil::details::lambda_call__lambda_5ad6675c6fed92b0e8745320d3a76cf2_____::_Destroy(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    result = *(_QWORD *)(a1 + 16);
    *(_BYTE *)(a1 + 24) = 0;
    *(_BYTE *)(result + 248) = 0;
  }
  return result;
}
