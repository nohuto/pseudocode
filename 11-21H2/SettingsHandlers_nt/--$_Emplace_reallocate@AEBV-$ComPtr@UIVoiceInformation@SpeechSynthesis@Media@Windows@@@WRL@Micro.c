/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAV234@AEBV234@@Z @ 0x1800756B4
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo @ 0x18007CE30 (SystemSettings--DataModel--_anonymous_namespace_--_GetAllOnecoreVoiceInfo.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@0@@Z @ 0x180075660 (--$_Destroy_range@V-$allocator@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> const &>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 *v11; // rsi
  __int64 v12; // r13
  __int64 *v13; // r12
  __int64 *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 *v17; // r8
  __int64 *v18; // rdx
  __int64 *v19; // rcx
  unsigned __int64 v20; // rax
  __int64 *v21; // rdx
  __int64 *v22; // rdx
  __int64 *v23; // rcx
  __int64 v25; // rcx
  __int64 v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+80h] [rbp+8h]
  __int64 v28; // [rsp+88h] [rbp+10h]
  __int64 v29; // [rsp+98h] [rbp+20h]

  v6 = ((__int64)a2 - *(_QWORD *)a1) >> 3;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v29 = v7 + 1;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v20 = (v9 >> 1) + v9;
    v10 = v8;
    if ( v20 >= v8 )
      v10 = v20;
    v28 = v10;
    if ( v10 > 0x1FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v10 = 0x1FFFFFFFFFFFFFFFLL;
    v28 = 0x1FFFFFFFFFFFFFFFLL;
  }
  v26 = v10;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(8 * v10);
  v12 = 8 * v6;
  v13 = &v11[v6];
  v14 = v13 + 1;
  v15 = *a3;
  *v13 = *a3;
  if ( v15 )
  {
    try
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    }
    catch ( ... )
    {
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Destroy(
        v16,
        v27,
        v13 + 1);
      std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::deallocate(
        v25,
        v11,
        v28);
      throw;
    }
  }
  v17 = *(__int64 **)(a1 + 8);
  v18 = *(__int64 **)a1;
  v19 = v11;
  if ( a2 == v17 )
  {
    while ( v18 != v17 )
    {
      *v19 = 0LL;
      if ( v19 != v18 )
      {
        *v19 = *v18;
        *v18 = 0LL;
      }
      ++v19;
      ++v18;
    }
    v21 = v19;
  }
  else
  {
    while ( v18 != a2 )
    {
      *v19 = 0LL;
      if ( v19 != v18 )
      {
        *v19 = *v18;
        *v18 = 0LL;
      }
      ++v19;
      ++v18;
    }
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
      v19,
      v19);
    v22 = *(__int64 **)(a1 + 8);
    if ( a2 != v22 )
    {
      v23 = (__int64 *)((char *)a2 + (char *)&v13[v12 / 0xFFFFFFFFFFFFFFF8uLL] - (char *)v11);
      do
      {
        *v14 = 0LL;
        if ( v14 != v23 )
        {
          *v14 = *v23;
          *v23 = 0LL;
        }
        ++v14;
        ++v23;
      }
      while ( v23 != v22 );
    }
    v21 = v14;
    v19 = v14;
  }
  std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
    v19,
    v21);
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
      *(__int64 **)a1,
      *(__int64 **)(a1 + 8));
    std::_Deallocate<16,0>(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  *(_QWORD *)a1 = v11;
  *(_QWORD *)(a1 + 8) = &v11[v29];
  *(_QWORD *)(a1 + 16) = &v11[v26];
  return v13;
}
