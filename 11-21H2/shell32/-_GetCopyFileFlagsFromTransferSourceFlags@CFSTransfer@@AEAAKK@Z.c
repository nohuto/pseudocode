/*
 * XREFs of ?_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z @ 0x1804CA7B8
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1804CC9E4 (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_GetCopyFileFlagsFromTransferSourceFlags(CFSTransfer *this, int a2)
{
  __int16 v2; // r9
  int v3; // r8d
  int v4; // ecx
  unsigned int v6; // edx

  v2 = a2;
  v3 = (a2 & 2) == 0;
  if ( (a2 & 4) != 0 )
    v3 |= 8u;
  if ( (a2 & 0x2000) != 0 )
    v3 |= 0x400000u;
  v4 = v3 | 0x800008;
  if ( (a2 & 0x8000) == 0 )
    v4 = v3;
  v6 = v4 | 0x1000000;
  if ( (a2 & 0x10000) == 0 )
    v6 = v4;
  if ( (v2 & 0x400) != 0 )
    v6 |= 4u;
  return v6;
}
