/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z
 * Callers:
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@YAXPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall std::vector<std::pair<int,ATL::CComBSTR>>::_Emplace_reallocate<std::pair<int,ATL::CComBSTR>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // r12
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  _QWORD *v13; // r14
  _DWORD *v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r15
  _DWORD *v17; // rsi
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+90h] [rbp+8h]
  __int64 v21; // [rsp+98h] [rbp+10h]
  _DWORD *v22; // [rsp+A8h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v8 = v9;
    }
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (_DWORD *)((char *)v13 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  v22 = v14;
  v19 = (__int64)(v14 + 4);
  try
  {
    *v14 = *(_DWORD *)a3;
    ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v14 + 2), (BSTR *)(a3 + 8));
    v20 = (__int64)v14;
    v15 = a1[1];
    v21 = v15;
    v16 = *a1;
    if ( a2 == v15 )
    {
      v17 = v13;
      while ( v16 != v15 )
      {
        *v17 = *(_DWORD *)v16;
        ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v17 + 2), (BSTR *)(v16 + 8));
        v17 += 4;
        v16 += 16LL;
        v15 = v21;
      }
      std::_Destroy_range<std::allocator<std::pair<int,ATL::CComBSTR>>>((__int64)v17, (__int64)v17);
      v14 = v22;
    }
    else
    {
      std::_Uninitialized_move<std::pair<int,ATL::CComBSTR> *,std::allocator<std::pair<int,ATL::CComBSTR>>>(
        *a1,
        a2,
        v13,
        (__int64)a1);
      v20 = (__int64)v13;
      std::_Uninitialized_move<std::pair<int,ATL::CComBSTR> *,std::allocator<std::pair<int,ATL::CComBSTR>>>(
        a2,
        a1[1],
        v14 + 4,
        (__int64)a1);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<int,ATL::CComBSTR>>>(v20, v19);
    std::_Deallocate<16,0>(v13, 16 * v8);
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::pair<int,ATL::CComBSTR>>>(*a1, a1[1]);
    std::_Deallocate<16,0>((void *)*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  *a1 = (__int64)v13;
  a1[1] = (__int64)&v13[2 * v9];
  a1[2] = (__int64)&v13[2 * v8];
  return v14;
}
