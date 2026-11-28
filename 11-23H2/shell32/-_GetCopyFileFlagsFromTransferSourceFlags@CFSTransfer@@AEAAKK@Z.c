/*
 * XREFs of ?_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z @ 0x180550270
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1805524B0 (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_GetCopyFileFlagsFromTransferSourceFlags(CFSTransfer *this, int a2)
{
  int v3; // r8d
  int v4; // ecx
  unsigned int v5; // edx

  v3 = (a2 & 2) == 0;
  if ( (a2 & 4) != 0 )
    v3 |= 8u;
  if ( (a2 & 0x2000) != 0 )
    v3 |= 0x400000u;
  v4 = v3 | 0x800008;
  if ( (a2 & 0x8000) == 0 )
    v4 = v3;
  v5 = v4 | 0x1000000;
  if ( (a2 & 0x10000) == 0 )
    v5 = v4;
  if ( (a2 & 0x400) != 0 )
    v5 |= 4u;
  return v5;
}
