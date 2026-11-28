/*
 * XREFs of sub_1800FCACA @ 0x1800FCACA
 * Callers:
 *     PathIsUNCA @ 0x1800FCEE0 (PathIsUNCA.c)
 *     PathAppendA @ 0x1800FCF60 (PathAppendA.c)
 *     sub_18014CB98 @ 0x18014CB98 (sub_18014CB98.c)
 *     PathIsRootA_0 @ 0x18014D130 (PathIsRootA_0.c)
 *     sub_18014D31C @ 0x18014D31C (sub_18014D31C.c)
 *     PathIsUNCServerA @ 0x18014D820 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x18014D880 (PathIsUNCServerShareA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FCACA(_BYTE *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( *a1 == 92 && a1[1] == 92 && a1[2] != 63 )
  {
    result = 1LL;
    if ( a2 )
      *a2 = a1 + 2;
  }
  return result;
}
