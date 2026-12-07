/*
 * XREFs of ?GetBitsPerSample@@YAIPEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?Initialize@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJPEAUICrossProcessMemory@@_KPEAUICrossProcessEvent@@2I@Z
 *     ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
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
