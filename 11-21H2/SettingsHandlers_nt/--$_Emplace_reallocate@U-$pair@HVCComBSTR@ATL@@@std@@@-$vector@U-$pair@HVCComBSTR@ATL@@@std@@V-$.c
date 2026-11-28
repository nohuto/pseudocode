/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z @ 0x1800758BC
 * Callers:
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007D99C (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?_Umove@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAPEAU?$pair@HVCComBSTR@ATL@@@2@PEAU32@00@Z @ 0x18007E4A0 (-_Umove@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@@st.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<std::pair<int,ATL::CComBSTR>>::_Emplace_reallocate<std::pair<int,ATL::CComBSTR>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r15
  _QWORD *v12; // r14
  char *v13; // rdi
  OLECHAR *v14; // rcx
  BSTR v15; // rax
  UINT v16; // eax
  __int64 v17; // r13
  __int64 v18; // rdi
  _QWORD *v19; // rsi
  BSTR v20; // rax
  UINT v21; // eax
  __int64 v22; // rdi
  __int64 v23; // rsi
  __int64 v25; // rcx
  char *v26; // [rsp+20h] [rbp-68h]
  _QWORD *v27; // [rsp+90h] [rbp+8h]
  char *v28; // [rsp+98h] [rbp+10h]
  __int64 v29; // [rsp+A8h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    v29 = v11;
    if ( v11 > 0xFFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v11 = 0xFFFFFFFFFFFFFFFLL;
    v29 = 0xFFFFFFFFFFFFFFFLL;
  }
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(16 * v11);
  v13 = (char *)v12 + (v6 & 0xFFFFFFFFFFFFFFF0uLL);
  v26 = v13;
  v28 = v13 + 16;
  *(_DWORD *)v13 = *(_DWORD *)a3;
  v14 = *(OLECHAR **)(a3 + 8);
  if ( v14 )
  {
    v16 = SysStringByteLen(v14);
    v15 = SysAllocStringByteLen(*(LPCSTR *)(a3 + 8), v16);
  }
  else
  {
    v15 = 0LL;
  }
  try
  {
    *((_QWORD *)v13 + 1) = v15;
    if ( *(_QWORD *)(a3 + 8) && !v15 )
      ATL::AtlThrowImpl(-2147024882);
    v27 = v13;
    v17 = a1[1];
    v18 = *a1;
    if ( a2 == v17 )
    {
      v19 = v12;
      while ( v18 != v17 )
      {
        *(_DWORD *)v19 = *(_DWORD *)v18;
        v14 = *(OLECHAR **)(v18 + 8);
        if ( v14 )
        {
          v21 = SysStringByteLen(v14);
          v20 = SysAllocStringByteLen(*(LPCSTR *)(v18 + 8), v21);
        }
        else
        {
          v20 = 0LL;
        }
        v19[1] = v20;
        if ( *(_QWORD *)(v18 + 8) )
        {
          if ( !v20 )
            ATL::AtlThrowImpl(-2147024882);
        }
        v19 += 2;
        v18 += 16LL;
      }
    }
    else
    {
      std::vector<std::pair<int,ATL::CComBSTR>>::_Umove(a1, *a1, a2, v12);
      v27 = v12;
      std::vector<std::pair<int,ATL::CComBSTR>>::_Umove(a1, a2, a1[1], v28);
    }
  }
  catch ( ... )
  {
    std::vector<std::pair<int,ATL::CComBSTR>>::_Destroy(v14, v27, v28);
    std::allocator<std::pair<int,ATL::CComBSTR>>::deallocate(v25, v12, v29);
    throw;
  }
  v22 = *a1;
  if ( *a1 )
  {
    v23 = a1[1];
    if ( v22 != v23 )
    {
      do
      {
        SysFreeString(*(BSTR *)(v22 + 8));
        v22 += 16LL;
      }
      while ( v22 != v23 );
      v22 = *a1;
    }
    std::_Deallocate<16,0>((char *)v22, (a1[2] - v22) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  *a1 = v12;
  a1[1] = &v12[2 * v8];
  a1[2] = &v12[2 * v11];
  return v26;
}
