/*
 * XREFs of ??$_Find_hint@_K@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@AEB_K@Z @ 0x18029D6FC
 * Callers:
 *     ??$_Emplace_hint@AEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@QEAU21@AEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@@Z @ 0x18029CFF0 (--$_Emplace_hint@AEAU-$pair@$$CB_KV-$vector@_KV-$allocator@_K@std@@@std@@@std@@@-$_Tree@V-$_Tmap.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800B7C40 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800B7C40.c)
 *     ??$_Find_lower_bound@_K@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEB_K@Z @ 0x18027DA54 (--$_Find_lower_bound@_K@-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::_Find_hint<unsigned __int64>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        unsigned __int64 *a4)
{
  _QWORD *v4; // rax
  __int64 *v6; // r11
  __int64 v7; // r10
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r9
  __int64 *v12; // rdx
  __int64 *v13; // rax
  __int64 *v14; // rcx
  __int64 *v15; // r9
  __int64 *i; // rax
  char v17; // cl
  __int64 result; // rax
  _QWORD *v19; // rax
  unsigned __int64 v20; // r9
  __int64 v21; // r11
  __int64 v22; // rdx
  char v23; // cl
  __int128 v24; // [rsp+20h] [rbp-48h] BYREF
  __int64 v25; // [rsp+30h] [rbp-38h]
  __int64 *v26; // [rsp+70h] [rbp+8h] BYREF

  v4 = (_QWORD *)*a1;
  v6 = a3;
  v7 = a2;
  if ( !*((_BYTE *)a3 + 25) )
  {
    v11 = *a4;
    v10 = v11;
    if ( a3 == (__int64 *)*v4 )
    {
      if ( v11 >= a3[4] )
        goto LABEL_30;
      *(_DWORD *)(a2 + 8) = 1;
      *(_BYTE *)(a2 + 16) = 0;
LABEL_38:
      *(_QWORD *)a2 = a3;
      return v7;
    }
    if ( v11 >= a3[4] )
    {
      if ( v11 <= a3[4] )
      {
        *(_DWORD *)(a2 + 8) = 0;
        *(_BYTE *)(a2 + 16) = 1;
        goto LABEL_38;
      }
      v26 = a3;
      v19 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>,std::_Iterator_base0>::operator++(&v26);
      v22 = *v19;
      if ( !*(_BYTE *)(*v19 + 25LL) && v20 >= *(_QWORD *)(v22 + 32) )
        goto LABEL_30;
      v23 = *(_BYTE *)(*(_QWORD *)(v21 + 16) + 25LL);
      result = v7;
      *(_BYTE *)(v7 + 16) = 0;
      if ( v23 )
      {
        *(_QWORD *)v7 = v21;
        goto LABEL_24;
      }
      *(_QWORD *)v7 = v22;
    }
    else
    {
      v12 = (__int64 *)*a3;
      v13 = a3;
      if ( *(_BYTE *)(*a3 + 25) )
      {
        v12 = (__int64 *)a3[1];
        v14 = a3;
        if ( !*((_BYTE *)v12 + 25) )
        {
          v15 = a3;
          do
          {
            v14 = v15;
            if ( a3 != (__int64 *)*v12 )
              break;
            v13 = v12;
            v12 = (__int64 *)v12[1];
            a3 = v13;
            v15 = v13;
            v14 = v13;
          }
          while ( !*((_BYTE *)v12 + 25) );
        }
        if ( *((_BYTE *)v13 + 25) )
          v12 = v14;
      }
      else
      {
        for ( i = (__int64 *)v12[2]; !*((_BYTE *)i + 25); i = (__int64 *)i[2] )
          v12 = i;
      }
      if ( v12[4] >= v10 )
        goto LABEL_30;
      v17 = *(_BYTE *)(v12[2] + 25);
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
    (__int64)&v24,
    a4);
  if ( !*(_BYTE *)(v25 + 25) && v10 >= *(_QWORD *)(v25 + 32) )
  {
    *(_QWORD *)v7 = v25;
    *(_DWORD *)(v7 + 8) = 2;
    *(_BYTE *)(v7 + 16) = 1;
    return v7;
  }
  *(_OWORD *)v7 = v24;
LABEL_5:
  *(_BYTE *)(v7 + 16) = 0;
  return v7;
}
