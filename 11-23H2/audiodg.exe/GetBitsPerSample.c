/*
 * XREFs of ?GetBitsPerSample@@YAIPEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?Initialize@CCrossProcessBaseClientEndpoint@@UEAAJPEAUICrossProcessMemory@@_KPEAUICrossProcessEvent@@2I@Z
 *     ?Initialize@CCrossProcessBaseServerEndpoint@@UEAAJPEAUtWAVEFORMATEX@@IIIPEBGPEAXI_J3W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?ValidateConnectionFormatMatchesEndpoint@CAudioProcessor@@AEAAJAEBVCConnectionNode@@PEAUIAudioEndpoint@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetBitsPerSample(const struct tWAVEFORMATEX *a1)
{
  if ( a1->wFormatTag == 0xFFFE )
  {
    return a1[1].wFormatTag;
  }
  else
  {
    return a1->wBitsPerSample;
  }
}
