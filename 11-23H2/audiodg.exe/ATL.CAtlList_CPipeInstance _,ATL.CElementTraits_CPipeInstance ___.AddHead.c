/*
 * XREFs of ?AddHead@?$CAtlList@PEAVCPipeInstance@@V?$CElementTraits@PEAVCPipeInstance@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCPipeInstance@@@Z
 * Callers:
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ?NewNode@?$CAtlList@PEAVCPipeInstance@@V?$CElementTraits@PEAVCPipeInstance@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCPipeInstance@@PEAV312@1@Z
 */

__int64 *__fastcall ATL::CAtlList<CPipeInstance *,ATL::CElementTraits<CPipeInstance *>>::AddHead(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *result; // rax

  result = ATL::CAtlList<CPipeInstance *,ATL::CElementTraits<CPipeInstance *>>::NewNode((__int64)a1, a2, a3, *a1);
  if ( *a1 )
  {
    *(_QWORD *)(*a1 + 8) = result;
  }
  else
  {
    a1[1] = (__int64)result;
  }
  *a1 = (__int64)result;
  return result;
}
