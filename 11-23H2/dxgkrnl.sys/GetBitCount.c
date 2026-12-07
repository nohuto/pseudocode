/*
 * XREFs of ?GetBitCount@@YAII@Z
 * Callers:
 *     ?DxgkCreateContextVirtualImpl@@YAJPEAU_D3DKMT_CREATECONTEXTVIRTUAL@@E@Z
 *     DxgkCreateContext
 * Callees:
 *     <none>
 */

__int64 __fastcall GetBitCount(int a1)
{
  __int64 result; // rax

  for ( result = 0LL; a1; a1 &= a1 - 1 )
  {
    result = (unsigned int)(result + 1);
  }
  return result;
}
