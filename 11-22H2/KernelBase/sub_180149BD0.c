/*
 * XREFs of sub_180149BD0 @ 0x180149BD0
 * Callers:
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     GetPtrCalDataArray @ 0x18013E6F0 (GetPtrCalDataArray.c)
 * Callees:
 *     sub_1801491E8 @ 0x1801491E8 (sub_1801491E8.c)
 *     sub_180149A38 @ 0x180149A38 (sub_180149A38.c)
 */

__int64 sub_180149BD0()
{
  char *v0; // rax

  if ( qword_180384FC0 )
    return 0LL;
  v0 = (char *)sub_1801491E8();
  if ( v0 )
  {
    if ( _InterlockedCompareExchange64(&qword_180384FC0, (signed __int64)v0, 0LL) )
      sub_180149A38(v0);
    return 0LL;
  }
  return 1009LL;
}
