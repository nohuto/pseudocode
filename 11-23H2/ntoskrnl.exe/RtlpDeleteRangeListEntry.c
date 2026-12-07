/*
 * XREFs of RtlpDeleteRangeListEntry
 * Callers:
 *     RtlFreeRangeList
 *     RtlpCopyRangeListEntry
 * Callees:
 *     RtlpFreeRangeListEntry
 */

void __fastcall RtlpDeleteRangeListEntry(_QWORD *Entry)
{
  char *v2; // rsi
  char *v3; // rax
  char *v4; // rcx
  __int64 v5; // rbx

  if ( (*((_BYTE *)Entry + 34) & 1) != 0 )
  {
    v2 = (char *)(Entry + 2);
    v3 = (char *)Entry[2];
    v4 = v3 - 40;
    while ( 1 )
    {
      v5 = *(_QWORD *)v3 - 40LL;
      if ( v2 == v3 )
      {
        break;
      }
      RtlpFreeRangeListEntry(v4);
      v4 = (char *)v5;
      v3 = (char *)(v5 + 40);
    }
  }
  RtlpFreeRangeListEntry(Entry);
}
