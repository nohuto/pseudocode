/*
 * XREFs of sub_180158744 @ 0x180158744
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     sub_1800B8268 @ 0x1800B8268 (sub_1800B8268.c)
 *     sub_1800B8418 @ 0x1800B8418 (sub_1800B8418.c)
 *     sub_1800B8780 @ 0x1800B8780 (sub_1800B8780.c)
 * Callees:
 *     sub_180159748 @ 0x180159748 (sub_180159748.c)
 */

__int64 __fastcall sub_180158744(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_180159748(a1, a1[2] + 1LL);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(*a1 + 8LL * a1[2]++) = a2;
    return 0LL;
  }
  return result;
}
