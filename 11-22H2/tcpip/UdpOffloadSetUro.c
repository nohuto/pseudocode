/*
 * XREFs of UdpOffloadSetUro @ 0x1C00CE3CC
 * Callers:
 *     UdpInitializeConfig @ 0x1C00CE2EC (UdpInitializeConfig.c)
 *     UdpUpdateGlobalParameters @ 0x1C0156C94 (UdpUpdateGlobalParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall UdpOffloadSetUro(__int16 a1, char a2)
{
  if ( a1 == 2 )
  {
    if ( a2 )
      _interlockedbittestandreset(&UroDisabledMask, 2u);
    else
      _interlockedbittestandset(&UroDisabledMask, 2u);
LABEL_4:
    _InterlockedIncrement(&UdpUsoEpoch);
    return;
  }
  if ( a1 == 23 )
  {
    if ( a2 )
      _interlockedbittestandreset(&UroDisabledMask, 3u);
    else
      _interlockedbittestandset(&UroDisabledMask, 3u);
    goto LABEL_4;
  }
}
