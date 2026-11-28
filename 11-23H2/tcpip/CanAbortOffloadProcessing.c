/*
 * XREFs of CanAbortOffloadProcessing @ 0x1C00B13C0
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C00B0B60 (WfpIsOffloadPossibleEx.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00B0F78 (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CanAbortOffloadProcessing(__int64 a1, int a2)
{
  unsigned int v2; // eax

  if ( a2 && (*(_BYTE *)(a1 + 3) & 1) == 0 )
    return 1LL;
  LOBYTE(v2) = ~*(_BYTE *)(a1 + 3);
  return (v2 >> 3) & 1;
}
