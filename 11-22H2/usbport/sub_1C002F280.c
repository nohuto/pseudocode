/*
 * XREFs of sub_1C002F280 @ 0x1C002F280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C002F280(__int64 a1, __int64 *a2)
{
  __int64 Pool2; // rax
  __int64 v4; // rcx
  __int64 result; // rax

  *a2 = 0LL;
  Pool2 = ExAllocatePool2(256LL, 24LL, 1885500277LL);
  v4 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_OWORD *)Pool2 = xmmword_1C0044660;
  *(_DWORD *)(Pool2 + 16) = 2687024;
  *(_WORD *)(Pool2 + 20) = 0;
  result = 0LL;
  *a2 = v4;
  return result;
}
