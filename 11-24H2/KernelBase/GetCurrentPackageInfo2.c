/*
 * XREFs of GetCurrentPackageInfo2 @ 0x1800C2A20
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentPackageInfo3 @ 0x1800C2AC0 (GetCurrentPackageInfo3.c)
 */

__int64 __fastcall GetCurrentPackageInfo2(int a1, int a2, int a3, int a4, unsigned int *a5)
{
  int v5; // r10d
  __int64 result; // rax

  v5 = a1 | 0x80000;
  if ( (a1 & 0x100000) != 0 )
    v5 = a1;
  result = GetCurrentPackageInfo3(v5, a2, a3, a4, a5);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
