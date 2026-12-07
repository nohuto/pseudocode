/*
 * XREFs of ?GetMixerAPOConnection@CPipeInstance@@QEBAPEBVCConnectionInstance@@XZ
 * Callers:
 *     ?AddPipeToMixSplitConnection@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 * Callees:
 *     ?GetAPONodeAndConnection@CPipeInstance@@AEBAXAEBU_GUID@@PEAPEBVCProcessNode@@PEAPEBVCConnectionInstance@@PEAPEAUIAudioProcessingObject@@2@Z
 */

const struct CConnectionInstance *__fastcall CPipeInstance::GetMixerAPOConnection(CPipeInstance *this)
{
  const struct CConnectionInstance *v2; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  CPipeInstance::GetAPONodeAndConnection(this, &GUID_c23bdc7a_47f8_49a1_b750_692c35b532c3, 0LL, &v2, 0LL, 0LL);
  return v2;
}
