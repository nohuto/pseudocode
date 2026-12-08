/*
 * XREFs of FsRtlFindLargeIndex
 * Callers:
 *     FsRtlAddBaseMcbEntryEx
 *     FsRtlRemoveBaseMcbEntry
 *     FsRtlSplitBaseMcb
 *     FsRtlTruncateBaseMcb
 * Callees:
 *     <none>
 */

char __fastcall FsRtlFindLargeIndex(PBASE_MCB a1, unsigned int a2, int *a3)
{
  ULONG PairCount; // edi
  int v4; // r11d
  int v5; // r9d
  int v7; // eax

  PairCount = a1->PairCount;
  v4 = 0;
  v5 = PairCount - 1;
  if ( (int)(PairCount - 1) < 0 )
  {
LABEL_2:
    *a3 = PairCount;
    return 0;
  }
  while ( 1 )
  {
    v7 = (v5 + v4) / 2;
    if ( v7 && a2 < *((_DWORD *)a1->Mapping + 2 * v7 - 2) )
    {
      v5 = v7 - 1;
      goto LABEL_7;
    }
    if ( a2 <= *((_DWORD *)a1->Mapping + 2 * v7) - 1 )
    {
      break;
    }
    v4 = v7 + 1;
LABEL_7:
    if ( v4 > v5 )
    {
      goto LABEL_2;
    }
  }
  *a3 = v7;
  return 1;
}
