/*
 * XREFs of PciFpbGetNextMemoryRange
 * Callers:
 *     PciFpbAddMemoryRange
 *     PciFpbArbMem_TraceDumpCurrentDecoding
 *     PciFpbCopyMemoryRange
 *     PciFpbDeleteMemoryRange
 *     PciFpbGetFirstMemoryRangeStartAtHint
 *     PciFpbPdoGetCurrentResourceList
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbGetNextMemoryRange(__int64 a1, __int64 *a2, _QWORD *a3, char a4)
{
  __int64 result; // rax
  __int64 *v5; // r10

  result = 0LL;
  if ( a4 )
  {
    v5 = a2 + 1;
    if ( a2[1] == a1 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    if ( *a2 == a1 )
    {
      goto LABEL_9;
    }
    v5 = a2 + 1;
  }
  if ( !a4 )
  {
    v5 = a2;
  }
  result = *v5;
LABEL_9:
  *a3 = result;
  return result;
}
