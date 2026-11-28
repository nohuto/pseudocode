/*
 * XREFs of ??$_Find_hint@_K@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@1@AEB_K@Z @ 0x18029E58C
 * Callers:
 *     ??$_Emplace_hint@AEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@1@QEAU21@AEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x18029E040 (--$_Emplace_hint@AEAU-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18012F4A4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18012F4A4.c)
 *     ??$_Find_lower_bound@_K@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEB_K@Z @ 0x18027EBF4 (--$_Find_lower_bound@_K@-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::_Find_hint<unsigned __int64>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  _QWORD *v4; // rax
  __int64 v6; // r11
  __int64 v7; // r10
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 i; // rax
  char v17; // cl
  __int64 result; // rax
  __int64 **v19; // rax
  __int64 v20; // r11
  __int64 *v21; // rdx
  char v22; // cl
  __int128 v23; // [rsp+20h] [rbp-48h] BYREF
  __int64 v24; // [rsp+30h] [rbp-38h]
  __int64 *v25; // [rsp+70h] [rbp+8h] BYREF

  v4 = (_QWORD *)*a1;
  v6 = a3;
  v7 = a2;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    v11 = *a4;
    v10 = *a4;
    if ( a3 == *v4 )
    {
      if ( v11 >= *(_QWORD *)(a3 + 32) )
        goto LABEL_30;
      *(_DWORD *)(a2 + 8) = 1;
      *(_BYTE *)(a2 + 16) = 0;
LABEL_38:
      *(_QWORD *)a2 = a3;
      return v7;
    }
    if ( v11 >= *(_QWORD *)(a3 + 32) )
    {
      if ( v11 <= *(_QWORD *)(a3 + 32) )
      {
        *(_DWORD *)(a2 + 8) = 0;
        *(_BYTE *)(a2 + 16) = 1;
        goto LABEL_38;
      }
      v25 = (__int64 *)a3;
      v19 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>>,std::_Iterator_base0>::operator++(&v25);
      v21 = *v19;
      if ( !*((_BYTE *)*v19 + 25) && v11 >= v21[4] )
        goto LABEL_30;
      v22 = *(_BYTE *)(*(_QWORD *)(v20 + 16) + 25LL);
      result = v7;
      *(_BYTE *)(v7 + 16) = 0;
      if ( v22 )
      {
        *(_QWORD *)v7 = v20;
        goto LABEL_24;
      }
      *(_QWORD *)v7 = v21;
    }
    else
    {
      v12 = *(_QWORD *)a3;
      v13 = a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        v12 = *(_QWORD *)(a3 + 8);
        v14 = a3;
        if ( !*(_BYTE *)(v12 + 25) )
        {
          v15 = a3;
          do
          {
            v14 = v15;
            if ( a3 != *(_QWORD *)v12 )
              break;
            v13 = v12;
            v12 = *(_QWORD *)(v12 + 8);
            a3 = v13;
            v15 = v13;
            v14 = v13;
          }
          while ( !*(_BYTE *)(v12 + 25) );
        }
        if ( *(_BYTE *)(v13 + 25) )
          v12 = v14;
      }
      else
      {
        for ( i = *(_QWORD *)(v12 + 16); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
          v12 = i;
      }
      if ( *(_QWORD *)(v12 + 32) >= v10 )
        goto LABEL_30;
      v17 = *(_BYTE *)(*(_QWORD *)(v12 + 16) + 25LL);
      result = v7;
      *(_BYTE *)(v7 + 16) = 0;
      if ( v17 )
      {
        *(_QWORD *)v7 = v12;
LABEL_24:
        *(_DWORD *)(v7 + 8) = 0;
        return result;
      }
      *(_QWORD *)v7 = v6;
    }
    *(_DWORD *)(v7 + 8) = 1;
    return result;
  }
  v9 = v4 + 2;
  if ( *(_BYTE *)(v4[1] + 25LL) || (v10 = *a4, *(_QWORD *)(*v9 + 32LL) < *a4) )
  {
    *(_QWORD *)v7 = *v9;
    *(_DWORD *)(v7 + 8) = 0;
    goto LABEL_5;
  }
LABEL_30:
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::_Find_lower_bound<unsigned __int64>(
    a1,
    (__int64)&v23,
    a4);
  if ( !*(_BYTE *)(v24 + 25) && v10 >= *(_QWORD *)(v24 + 32) )
  {
    *(_QWORD *)v7 = v24;
    *(_DWORD *)(v7 + 8) = 2;
    *(_BYTE *)(v7 + 16) = 1;
    return v7;
  }
  *(_OWORD *)v7 = v23;
LABEL_5:
  *(_BYTE *)(v7 + 16) = 0;
  return v7;
}
