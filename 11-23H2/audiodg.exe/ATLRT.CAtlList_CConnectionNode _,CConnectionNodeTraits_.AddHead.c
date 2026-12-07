/*
 * XREFs of ?AddHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAU__POSITION@@AEBQEAVCConnectionNode@@@Z
 * Callers:
 *     ?AttachEndpointToConnection@CAudioProcessor@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 *     ?CopyEndpointList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEBV23@@Z
 * Callees:
 *     ?NewNode@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEAAPEAVCNode@12@AEBQEAVCConnectionNode@@PEAV312@1@Z
 */

__int64 *__fastcall ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::AddHead(__int64 *a1, __int64 *a2)
{
  __int64 *result; // rax

  result = ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::NewNode((__int64)a1, a2, 0LL, *a1);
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
