/*
 * XREFs of TtmpDeactivateSessionWorker
 * Callers:
 *     TtmpSessionWorker
 * Callees:
 *     TtmiLogSessionDeactivate
 *     TtmpInitiateModernStandbyTransition
 *     TtmpSessionPowerControl
 */

__int64 __fastcall TtmpDeactivateSessionWorker(__int64 a1)
{
  int v1; // eax
  int v4; // eax
  int v5; // r8d

  v1 = *(_DWORD *)(a1 + 4);
  if ( (v1 & 4) != 0 )
  {
    return 0LL;
  }
  if ( (v1 & 0x180) == 0 )
  {
    if ( (v1 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 4) = v1 & 0xFFFFFFF7;
      TtmiLogSessionDeactivate();
    }
    v4 = *(_DWORD *)(a1 + 4);
    if ( (v4 & 0x400) != 0 )
    {
      if ( (v4 & 0x200) == 0 )
      {
        TtmpInitiateModernStandbyTransition(a1, 1, *(_DWORD *)(a1 + 16));
        v4 = *(_DWORD *)(a1 + 4) | 0x200;
      }
      *(_DWORD *)(a1 + 4) = v4 & 0xFFFFFFDF;
      return 0LL;
    }
    if ( (v4 & 0x40) == 0 )
    {
      v5 = *(_DWORD *)(a1 + 16);
      *(_DWORD *)(a1 + 4) = v4 | 0x40;
      TtmpSessionPowerControl(a1, 0, v5);
    }
  }
  return 259LL;
}
