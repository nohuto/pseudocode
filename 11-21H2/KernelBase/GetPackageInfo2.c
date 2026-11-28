/*
 * XREFs of GetPackageInfo2 @ 0x180120550
 * Callers:
 *     <none>
 * Callees:
 *     GetPackageInfo3 @ 0x1800161E0 (GetPackageInfo3.c)
 */

__int64 __fastcall GetPackageInfo2(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 result; // rax

  result = GetPackageInfo3(a1, a2, a3, a4, a5, a6);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
