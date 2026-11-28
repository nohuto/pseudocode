/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z @ 0x1800C43D8
 * Callers:
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x1800CE9A8 (-push_back@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800458C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@YAXPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z @ 0x1800C4088 (--$_Destroy_range@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@YAXPEAU-$pair@HVCComBST.c)
 *     ??$_Uninitialized_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z @ 0x1800C49E8 (--$_Uninitialized_move@PEAU-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@st.c)
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x1800C4D84 (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall std::vector<std::pair<int,ATL::CComBSTR>>::_Emplace_reallocate<std::pair<int,ATL::CComBSTR>>(
        __int64 *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  __int64 v6; // rsi
  __int64 v7; // r12
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  _QWORD *v13; // r14
  _DWORD *v14; // rsi
  _DWORD *v15; // rax
  _DWORD *v16; // r15
  _DWORD *v17; // rsi
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+20h] [rbp-68h]
  unsigned __int64 v21; // [rsp+28h] [rbp-60h]
  __int64 v22; // [rsp+28h] [rbp-60h]
  void *v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+30h] [rbp-58h]
  __int64 v25; // [rsp+90h] [rbp+8h]
  _DWORD *v26; // [rsp+98h] [rbp+10h]
  _DWORD *v27; // [rsp+A8h] [rbp+20h]

  v6 = (__int64)a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  v21 = v8;
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v23 = v13;
  v14 = (_DWORD *)((char *)v13 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  v27 = v14;
  v19 = (__int64)(v14 + 4);
  try
  {
    *v14 = *a3;
    ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v14 + 2), (const struct ATL::CComBSTR *)(a3 + 2));
    v25 = (__int64)v14;
    v15 = (_DWORD *)a1[1];
    v26 = v15;
    v16 = (_DWORD *)*a1;
    if ( a2 == v15 )
    {
      v17 = v13;
      while ( v16 != v15 )
      {
        *v17 = *v16;
        ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v17 + 2), (const struct ATL::CComBSTR *)(v16 + 2));
        v17 += 4;
        v16 += 4;
        v15 = v26;
      }
      std::_Destroy_range<std::allocator<std::pair<int,ATL::CComBSTR>>>((__int64)v17, (__int64)v17);
      v14 = v27;
    }
    else
    {
      std::_Uninitialized_move<std::pair<int,ATL::CComBSTR> *,std::allocator<std::pair<int,ATL::CComBSTR>>>(
        *a1,
        a2,
        v13,
        a1,
        v19,
        v8,
        v13);
      v25 = (__int64)v13;
      std::_Uninitialized_move<std::pair<int,ATL::CComBSTR> *,std::allocator<std::pair<int,ATL::CComBSTR>>>(
        a2,
        a1[1],
        v14 + 4,
        a1,
        v20,
        v22,
        v24);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<int,ATL::CComBSTR>>>(v25, v19);
    std::_Deallocate<16,0>(v23, 16 * v21);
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
