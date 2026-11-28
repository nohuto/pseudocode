/*
 * XREFs of PciFpbGetNextMemoryRange @ 0x1C00241E8
 * Callers:
 *     PciFpbGetFirstMemoryRangeStartAtHint @ 0x1C0024154 (PciFpbGetFirstMemoryRangeStartAtHint.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1C0071258 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 *     PciFpbPdoGetCurrentResourceList @ 0x1C00725B0 (PciFpbPdoGetCurrentResourceList.c)
 *     PciFpbAddMemoryRange @ 0x1C00740F8 (PciFpbAddMemoryRange.c)
 *     PciFpbCopyMemoryRange @ 0x1C0074254 (PciFpbCopyMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x1C00742E4 (PciFpbDeleteMemoryRange.c)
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
      goto LABEL_9;
  }
  else
  {
    if ( *a2 == a1 )
      goto LABEL_9;
    v5 = a2 + 1;
  }
  if ( !a4 )
    v5 = a2;
  result = *v5;
LABEL_9:
  *a3 = result;
  return result;
}
