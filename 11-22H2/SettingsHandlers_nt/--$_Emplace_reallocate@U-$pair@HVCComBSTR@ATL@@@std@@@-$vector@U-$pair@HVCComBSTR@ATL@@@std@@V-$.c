/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z @ 0x1800754E4
 * Callers:
 *     ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007CA58 (-RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV-$vect.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@YAXPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z @ 0x180075344 (--$_Destroy_range@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@YAXPEAU-$pair@HVCComBST.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x180075674 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z @ 0x180075C88 (--$_Uninitialized_move@PEAU-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@st.c)
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x180076544 (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_Change_array@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAXQEAU?$pair@HVCComBSTR@ATL@@@2@_K1@Z @ 0x18007E0A0 (-_Change_array@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall std::vector<std::pair<int,ATL::CComBSTR>>::_Emplace_reallocate<std::pair<int,ATL::CComBSTR>>(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  _QWORD *v12; // r15
  _DWORD *v13; // r12
  _DWORD *v14; // rax
  _DWORD *v15; // r14
  _DWORD *v16; // rbx
  __int64 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+90h] [rbp+8h]
  _DWORD *v20; // [rsp+A8h] [rbp+20h]

  v6 = (__int64)a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v18 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v8 = v10 + v9;
    if ( v10 + v9 < v7 + 1 )
      v8 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = (_DWORD *)((char *)v12 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  try
  {
    *v13 = *a3;
    ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v13 + 2), (const struct ATL::CComBSTR *)(a3 + 2));
    v19 = (__int64)v12 + (v6 & 0xFFFFFFFFFFFFFFF0uLL);
    v14 = (_DWORD *)a1[1];
    v20 = v14;
    v15 = (_DWORD *)*a1;
    if ( a2 == v14 )
    {
      v16 = v12;
      while ( v15 != v14 )
      {
        *v16 = *v15;
        ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v16 + 2), (const struct ATL::CComBSTR *)(v15 + 2));
        v16 += 4;
        v15 += 4;
        v14 = v20;
      }
      std::_Destroy_range<std::allocator<std::pair<int,ATL::CComBSTR>>>((__int64)v16, (__int64)v16);
    }
    else
    {
      std::_Uninitialized_move<std::pair<int,ATL::CComBSTR> *,std::allocator<std::pair<int,ATL::CComBSTR>>>(
        *a1,
        a2,
        v12,
        a1);
      v19 = (__int64)v12;
      std::_Uninitialized_move<std::pair<int,ATL::CComBSTR> *,std::allocator<std::pair<int,ATL::CComBSTR>>>(
        a2,
        a1[1],
        v13 + 4,
        a1);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<int,ATL::CComBSTR>>>(v19, (__int64)(v13 + 4));
    std::_Deallocate<16,0>(v12, 16 * v8);
    throw;
  }
  std::vector<std::pair<int,ATL::CComBSTR>>::_Change_array(a1, v12, v18, v8);
  return v13;
}
