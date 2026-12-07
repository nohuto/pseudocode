/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z
 * Callers:
 *     ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@YAXPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z
 *     ?_Change_array@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAXQEAU?$pair@HVCComBSTR@ATL@@@2@_K1@Z
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall std::vector<std::pair<int,ATL::CComBSTR>>::_Emplace_reallocate<std::pair<int,ATL::CComBSTR>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 size_of; // rax
  _QWORD *v12; // r15
  _DWORD *v13; // r12
  __int64 v14; // rax
  __int64 v15; // r14
  _DWORD *v16; // rbx
  __int64 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+90h] [rbp+8h]
  __int64 v20; // [rsp+A8h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v18 = v7 + 1;
  v9 = (a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v8 = v10 + v9;
    if ( v10 + v9 < v7 + 1 )
    {
      v8 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = (_DWORD *)((char *)v12 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  try
  {
    *v13 = *(_DWORD *)a3;
    ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v13 + 2), (BSTR *)(a3 + 8));
    v19 = (__int64)v12 + (v6 & 0xFFFFFFFFFFFFFFF0uLL);
    v14 = a1[1];
    v20 = v14;
    v15 = *a1;
    if ( a2 == v14 )
    {
      v16 = v12;
      while ( v15 != v14 )
      {
        *v16 = *(_DWORD *)v15;
        ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v16 + 2), (BSTR *)(v15 + 8));
        v16 += 4;
        v15 += 16LL;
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
        (__int64)a1);
      v19 = (__int64)v12;
      std::_Uninitialized_move<std::pair<int,ATL::CComBSTR> *,std::allocator<std::pair<int,ATL::CComBSTR>>>(
        a2,
        a1[1],
        v13 + 4,
        (__int64)a1);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<int,ATL::CComBSTR>>>(v19, (__int64)(v13 + 4));
    std::_Deallocate<16,0>(v12, 16 * v8);
    throw;
  }
  std::vector<std::pair<int,ATL::CComBSTR>>::_Change_array((__int64)a1, (__int64)v12, v18, v8);
  return v13;
}
