/*
 * XREFs of ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ @ 0x1801BD1AC
 * Callers:
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x1801BD6F8 (-_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z.c)
 * Callees:
 *     ?GetGranularityForEstimate@@YA_K_K@Z @ 0x1801CB0B6 (-GetGranularityForEstimate@@YA_K_K@Z.c)
 */

void __fastcall COperationStatusTileProgressTimer::_UpdateSustainedState(COperationStatusTileProgressTimer *this)
{
  unsigned __int64 GranularityForEstimate; // rax
  __int64 v2; // r8
  int v3; // r9d
  __int64 v4; // rax

  if ( *((_BYTE *)this + 153) )
  {
    GranularityForEstimate = GetGranularityForEstimate(*((_QWORD *)this + 13) / 3uLL);
    if ( *(_BYTE *)(v2 + 157) == (_BYTE)v3 )
    {
      if ( GranularityForEstimate != 5000 && *(_BYTE *)(v2 + 152) == (_BYTE)v3 && *(_DWORD *)(v2 + 12) > 0x1F40u )
      {
        *(_BYTE *)(v2 + 157) = 1;
        *(_QWORD *)(v2 + 72) = 0x3FB999999999999ALL;
        v4 = 0x3FA999999999999ALL;
LABEL_10:
        *(_QWORD *)(v2 + 112) = v4;
      }
    }
    else if ( GranularityForEstimate == 5000 && *(_BYTE *)(v2 + 152) == (_BYTE)v3 )
    {
      v4 = 0x3FB999999999999ALL;
      *(_DWORD *)(v2 + 12) = v3;
      *(_QWORD *)(v2 + 72) = 0x3FB999999999999ALL;
      *(_BYTE *)(v2 + 157) = v3;
      goto LABEL_10;
    }
  }
}
