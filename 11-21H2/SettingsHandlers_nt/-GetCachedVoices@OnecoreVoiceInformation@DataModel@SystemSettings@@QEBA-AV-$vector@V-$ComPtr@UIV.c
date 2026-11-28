/*
 * XREFs of ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ @ 0x180079438
 * Callers:
 *     ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007D790 (-_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007DE84 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@0@@Z @ 0x180075660 (--$_Destroy_range@V-$allocator@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 **__fastcall SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices(__int64 a1, __int64 **a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbp
  __int64 *v5; // rsi
  __int64 *v6; // r14
  unsigned __int64 v7; // rbx
  size_t v8; // rbx
  __int64 *v9; // rax
  __int64 *v10; // rbx
  __int64 v11; // rcx

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = *(__int64 **)(a1 + 48);
  v6 = *(__int64 **)(a1 + 56);
  if ( v5 != v6 )
  {
    v7 = v6 - v5;
    if ( v7 > 0x1FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
    v8 = v7;
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8 * 8);
    *a2 = v9;
    a2[1] = v9;
    a2[2] = &v9[v8];
    v10 = *a2;
    do
    {
      v11 = *v5;
      *v10 = *v5;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      ++v10;
      ++v5;
    }
    while ( v5 != v6 );
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
      v10,
      v10);
    a2[1] = v10;
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  return a2;
}
