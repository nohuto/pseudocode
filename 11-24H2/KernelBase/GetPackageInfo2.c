/*
 * XREFs of GetPackageInfo2 @ 0x18008E530
 * Callers:
 *     <none>
 * Callees:
 *     GetPackageInfo3 @ 0x18008E720 (GetPackageInfo3.c)
 */

__int64 __fastcall GetPackageInfo2(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = GetPackageInfo3(a1, a2);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
