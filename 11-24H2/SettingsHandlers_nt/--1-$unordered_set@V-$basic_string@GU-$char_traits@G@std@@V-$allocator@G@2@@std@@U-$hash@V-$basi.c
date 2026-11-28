/*
 * XREFs of ??1?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18005529C
 * Callers:
 *     ?SetNeuralVoices@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAXV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CC30C (-SetNeuralVoices@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAXV-$unordered_set@V-$ba.c)
 *     ?_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CD51C (-_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SetNeuralVoices@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAXV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D59D4 (-SetNeuralVoices@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAXV-$unordered_set@V-$bas.c)
 *     ?_RetrieveHighQualityVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800D6C68 (-_RetrieveHighQualityVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??1AddVoicesAction@Speech@SystemSettings@@UEAA@XZ @ 0x180119344 (--1AddVoicesAction@Speech@SystemSettings@@UEAA@XZ.c)
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$0 @ 0x1802B09DE (__lambda_d1f9de369e40499087ec9f1e5124c7e1_--operator()_--_1_--dtor$0.c)
 *     __lambda_1757fd2f0ee4a88eb447f114cd667451_::operator()_::_1_::dtor$0 @ 0x1802B185D (__lambda_1757fd2f0ee4a88eb447f114cd667451_--operator()_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton_::_1_::dtor$3 @ 0x1802B1BAF (_SystemSettings--Speech--AddVoicesSingleton--AddVoicesSingleton_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSingleton::SetNeuralVoices_::_1_::dtor$0 @ 0x1802BAD56 (_SystemSettings--DataModel--CNarratorVoicesSingleton--SetNeuralVoices_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveHighQualityVoiceList_::_1_::dtor$6 @ 0x1802BAE3A (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveHighQualityVoiceList_--_1_--dtor$6.c)
 *     _SystemSettings::Speech::AddVoicesAction::AddVoicesAction_::_1_::dtor$2 @ 0x1802BCAC7 (_SystemSettings--Speech--AddVoicesAction--AddVoicesAction_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18007373C (--$_Freenode@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

void __fastcall std::unordered_set<std::wstring>::~unordered_set<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::wstring>>(
        __int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rdx
  _QWORD **v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rbx
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    v3 = *(_QWORD *)(a1 + 40) - (_QWORD)v2;
    Block = v2;
    v7 = v3 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v3 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v2 = Block;
    }
    operator delete(v2);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v4 = *(_QWORD ***)(a1 + 8);
  *v4[1] = 0LL;
  v5 = *v4;
  if ( *v4 )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      std::_List_node<std::wstring,void *>::_Freenode<std::allocator<std::_List_node<std::wstring,void *>>>();
      v5 = v6;
    }
    while ( v6 );
  }
  operator delete(*(void **)(a1 + 8));
}
