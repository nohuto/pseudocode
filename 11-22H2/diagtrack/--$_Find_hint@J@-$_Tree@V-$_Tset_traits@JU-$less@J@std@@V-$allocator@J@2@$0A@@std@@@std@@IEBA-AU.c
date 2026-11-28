/*
 * XREFs of ??$_Find_hint@J@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@JPEAX@std@@@1@QEAU?$_Tree_node@JPEAX@1@AEBJ@Z @ 0x1802F1FBC
 * Callers:
 *     ??$_Emplace_hint@AEBJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@JPEAX@1@QEAU21@AEBJ@Z @ 0x1802F1200 (--$_Emplace_hint@AEBJ@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@I.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18012F4A4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18012F4A4.c)
 *     ??$_Find_lower_bound@J@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@JPEAX@std@@@1@AEBJ@Z @ 0x1802F2264 (--$_Find_lower_bound@J@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Find_hint<long>(
        _QWORD **a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  _QWORD *v4; // rax
  __int64 v5; // r11
  __int64 v6; // r10
  _QWORD *v8; // rdx
  int v9; // edi
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 i; // rax
  char v16; // cl
  __int64 result; // rax
  __int64 **v18; // rax
  __int64 v19; // r11
  __int64 *v20; // rdx
  char v21; // cl
  __int128 v22; // [rsp+20h] [rbp-48h] BYREF
  __int64 v23; // [rsp+30h] [rbp-38h]
  __int64 *v24; // [rsp+70h] [rbp+8h] BYREF

  v4 = *a1;
  v5 = a3;
  v6 = a2;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    v10 = *a4;
    v9 = *a4;
    if ( a3 == *v4 )
    {
      if ( v10 >= *(_DWORD *)(a3 + 28) )
        goto LABEL_30;
      *(_DWORD *)(a2 + 8) = 1;
      *(_BYTE *)(a2 + 16) = 0;
LABEL_38:
      *(_QWORD *)a2 = a3;
      return v6;
    }
    if ( v10 >= *(_DWORD *)(a3 + 28) )
    {
      if ( v10 <= *(_DWORD *)(a3 + 28) )
      {
        *(_DWORD *)(a2 + 8) = 0;
        *(_BYTE *)(a2 + 16) = 1;
        goto LABEL_38;
      }
      v24 = (__int64 *)a3;
      v18 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>>,std::_Iterator_base0>::operator++(&v24);
      v20 = *v18;
      if ( !*((_BYTE *)*v18 + 25) && v10 >= *((_DWORD *)v20 + 7) )
        goto LABEL_30;
      v21 = *(_BYTE *)(*(_QWORD *)(v19 + 16) + 25LL);
      result = v6;
      *(_BYTE *)(v6 + 16) = 0;
      if ( v21 )
      {
        *(_QWORD *)v6 = v19;
        goto LABEL_24;
      }
      *(_QWORD *)v6 = v20;
    }
    else
    {
      v11 = *(_QWORD *)a3;
      v12 = a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        v11 = *(_QWORD *)(a3 + 8);
        v13 = a3;
        if ( !*(_BYTE *)(v11 + 25) )
        {
          v14 = a3;
          do
          {
            v13 = v14;
            if ( a3 != *(_QWORD *)v11 )
              break;
            v12 = v11;
            v11 = *(_QWORD *)(v11 + 8);
            a3 = v12;
            v14 = v12;
            v13 = v12;
          }
          while ( !*(_BYTE *)(v11 + 25) );
        }
        if ( *(_BYTE *)(v12 + 25) )
          v11 = v13;
      }
      else
      {
        for ( i = *(_QWORD *)(v11 + 16); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
          v11 = i;
      }
      if ( *(_DWORD *)(v11 + 28) >= v9 )
        goto LABEL_30;
      v16 = *(_BYTE *)(*(_QWORD *)(v11 + 16) + 25LL);
      result = v6;
      *(_BYTE *)(v6 + 16) = 0;
      if ( v16 )
      {
        *(_QWORD *)v6 = v11;
LABEL_24:
        *(_DWORD *)(v6 + 8) = 0;
        return result;
      }
      *(_QWORD *)v6 = v5;
    }
    *(_DWORD *)(v6 + 8) = 1;
    return result;
  }
  v8 = v4 + 2;
  if ( *(_BYTE *)(v4[1] + 25LL) || (v9 = *a4, *(_DWORD *)(*v8 + 28LL) < *a4) )
  {
    *(_QWORD *)v6 = *v8;
    *(_DWORD *)(v6 + 8) = 0;
    goto LABEL_5;
  }
LABEL_30:
  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Find_lower_bound<long>(a1, &v22);
  if ( !*(_BYTE *)(v23 + 25) && v9 >= *(_DWORD *)(v23 + 28) )
  {
    *(_QWORD *)v6 = v23;
    *(_DWORD *)(v6 + 8) = 2;
    *(_BYTE *)(v6 + 16) = 1;
    return v6;
  }
  *(_OWORD *)v6 = v22;
LABEL_5:
  *(_BYTE *)(v6 + 16) = 0;
  return v6;
}
