/*
 * XREFs of ??1?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAA@XZ @ 0x180076848
 * Callers:
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007D99C (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal_::_1_::dtor$1 @ 0x18023CA5C (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveDefaultVoiceInternal_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<std::pair<int,ATL::CComBSTR>>::~vector<std::pair<int,ATL::CComBSTR>>(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rsi

  v2 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    if ( v2 != v3 )
    {
      do
      {
        SysFreeString(*(BSTR *)(v2 + 8));
        v2 += 16LL;
      }
      while ( v2 != v3 );
      v2 = *a1;
    }
    std::_Deallocate<16,0>((char *)v2, (a1[2] - v2) & 0xFFFFFFFFFFFFFFF0uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
