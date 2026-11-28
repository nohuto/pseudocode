/*
 * XREFs of GetPackagePathByFullName2 @ 0x18008A150
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 */

__int64 __fastcall GetPackagePathByFullName2(WCHAR *a1, int a2, unsigned int *a3, _WORD *a4)
{
  __int64 result; // rax

  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  result = sub_180025000(1, a1, a2, a3, a4);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
