/*
 * XREFs of ??$_Find_hint@_K@?$_Tree@V?$_Tmap_traits@_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEB_K@Z @ 0x18029D584
 * Callers:
 *     ??$_Emplace_hint@AEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@QEAU21@AEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x18029CF4C (--$_Emplace_hint@AEAU-$pair@$$CB_KV-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18012ED74 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18012ED74.c)
 *     ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801732F0 (--F-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??$_Find_lower_bound@_K@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEB_K@Z @ 0x18027DA54 (--$_Find_lower_bound@_K@-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::DimensionValue>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>,0>>::_Find_hint<unsigned __int64>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  _QWORD *v4; // rax
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rdi
  __int64 **v11; // rax
  __int64 *v12; // rdx
  char v13; // cl
  __int64 result; // rax
  __int64 **v15; // rax
  __int64 *v16; // rdx
  char v17; // cl
  __int128 v18; // [rsp+20h] [rbp-38h] BYREF
  __int64 v19; // [rsp+30h] [rbp-28h]
  __int64 *v20; // [rsp+60h] [rbp+8h] BYREF

  v4 = (_QWORD *)*a1;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    v10 = *a4;
    if ( a3 == *v4 )
    {
      if ( v10 >= *(_QWORD *)(a3 + 32) )
        goto LABEL_19;
      *(_DWORD *)(a2 + 8) = 1;
      *(_BYTE *)(a2 + 16) = 0;
LABEL_27:
      *(_QWORD *)a2 = a3;
      return a2;
    }
    if ( v10 >= *(_QWORD *)(a3 + 32) )
    {
      if ( v10 <= *(_QWORD *)(a3 + 32) )
      {
        *(_DWORD *)(a2 + 8) = 0;
        *(_BYTE *)(a2 + 16) = 1;
        goto LABEL_27;
      }
      v20 = (__int64 *)a3;
      v15 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>>,std::_Iterator_base0>::operator++(&v20);
      v16 = *v15;
      if ( !*((_BYTE *)*v15 + 25) && v10 >= v16[4] )
        goto LABEL_19;
      v17 = *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL);
      result = a2;
      *(_BYTE *)(a2 + 16) = 0;
      if ( v17 )
      {
        *(_QWORD *)a2 = a3;
        goto LABEL_13;
      }
      *(_QWORD *)a2 = v16;
    }
    else
    {
      v20 = (__int64 *)a3;
      v11 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator--(&v20);
      v12 = *v11;
      if ( (*v11)[4] >= v10 )
        goto LABEL_19;
      v13 = *(_BYTE *)(v12[2] + 25);
      result = a2;
      *(_BYTE *)(a2 + 16) = 0;
      if ( v13 )
      {
        *(_QWORD *)a2 = v12;
LABEL_13:
        *(_DWORD *)(a2 + 8) = 0;
        return result;
      }
      *(_QWORD *)a2 = a3;
    }
    *(_DWORD *)(a2 + 8) = 1;
    return result;
  }
  v9 = v4 + 2;
  if ( *(_BYTE *)(v4[1] + 25LL) || (v10 = *a4, *(_QWORD *)(*v9 + 32LL) < *a4) )
  {
    *(_QWORD *)a2 = *v9;
    *(_DWORD *)(a2 + 8) = 0;
    goto LABEL_5;
  }
LABEL_19:
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::_Find_lower_bound<unsigned __int64>(
    a1,
    (__int64)&v18,
    a4);
  if ( !*(_BYTE *)(v19 + 25) && v10 >= *(_QWORD *)(v19 + 32) )
  {
    *(_QWORD *)a2 = v19;
    *(_DWORD *)(a2 + 8) = 2;
    *(_BYTE *)(a2 + 16) = 1;
    return a2;
  }
  *(_OWORD *)a2 = v18;
LABEL_5:
  *(_BYTE *)(a2 + 16) = 0;
  return a2;
}
