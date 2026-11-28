/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAV234@AEBV234@@Z @ 0x1800753F4
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo @ 0x18007E478 (SystemSettings--DataModel--_anonymous_namespace_--_GetAllOnecoreVoiceInfo.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18002EF08 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x18004FAEC (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$_Uninitialized_move@PEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@0@@Z @ 0x180075D7C (--$_Uninitialized_move@PEAV-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Micro.c)
 *     ??$construct@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@AEBV123@@?$_Default_allocator_traits@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@SAXAEAV?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@1@QEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@AEBV345@@Z @ 0x180075E04 (--$construct@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@AEBV123.c)
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z @ 0x18007E064 (-_Calculate_growth@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXQEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@_K1@Z @ 0x18007E1B0 (-_Change_array@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microso.c)
 */

__int64 *__fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  size_t size_of; // rax
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rdi
  __int64 *v13; // rsi
  __int64 v14; // rdx
  __int64 *v15; // r8
  __int64 v16; // rcx
  __int64 *result; // rax
  __int64 *v18; // [rsp+20h] [rbp-48h]
  void *v19; // [rsp+20h] [rbp-48h]
  __int64 *v20; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) >> 3;
  v6 = (a1[1] - *a1) >> 3;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  v7 = v6 + 1;
  v8 = std::vector<winrt::hstring>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<8>(v8);
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = v10;
  v18 = v10;
  v13 = &v10[v5];
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>::construct<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>,Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> const &>(
      v11,
      v13,
      a3);
    v20 = v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
        v16,
        a2,
        v12);
      v20 = v12;
      v15 = v13 + 1;
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
      v16,
      v14,
      v15);
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Change_array(
      a1,
      v12,
      v7,
      v8,
      v18);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
      v20,
      v13 + 1);
    std::_Deallocate<16,0>(v19, 8 * v8);
    throw;
  }
  return result;
}
