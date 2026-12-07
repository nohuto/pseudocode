/*
 * XREFs of ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z
 * Callers:
 *     ?RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z
 *     ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z
 */

ATL::CComBSTR *__fastcall std::vector<std::pair<int,ATL::CComBSTR>>::push_back(__int64 *a1, __int64 a2)
{
  _DWORD *v3; // rcx
  ATL::CComBSTR *result; // rax

  v3 = (_DWORD *)a1[1];
  if ( v3 == (_DWORD *)a1[2] )
  {
    return (ATL::CComBSTR *)std::vector<std::pair<int,ATL::CComBSTR>>::_Emplace_reallocate<std::pair<int,ATL::CComBSTR>>(
                              a1,
                              (__int64)v3,
                              a2);
  }
  *v3 = *(_DWORD *)a2;
  result = ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v3 + 2), (BSTR *)(a2 + 8));
  a1[1] += 16LL;
  return result;
}
