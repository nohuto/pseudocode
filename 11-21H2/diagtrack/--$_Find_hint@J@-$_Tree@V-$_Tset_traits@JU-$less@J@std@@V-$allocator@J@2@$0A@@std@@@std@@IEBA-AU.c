/*
 * XREFs of ??$_Find_hint@J@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@JPEAX@std@@@1@QEAU?$_Tree_node@JPEAX@1@AEBJ@Z @ 0x1802B2B7C
 * Callers:
 *     ??$_Emplace_hint@AEBJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@JPEAX@1@QEAU21@AEBJ@Z @ 0x1802B1EC0 (--$_Emplace_hint@AEBJ@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@I.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18027AF9C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18027AF9C.c)
 *     ??$_Find_lower_bound@J@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@JPEAX@std@@@1@AEBJ@Z @ 0x1802B2D84 (--$_Find_lower_bound@J@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Find_hint<long>(
        _QWORD **a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v4; // r10
  _QWORD *v5; // rdx
  __int64 v6; // r11
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 i; // rcx
  __int64 j; // rax
  char v13; // cl
  __int64 result; // rax
  __int64 **v15; // rax
  __int64 v16; // r11
  __int64 *v17; // rdx
  char v18; // cl
  __int128 v19; // [rsp+20h] [rbp-38h] BYREF
  __int64 v20; // [rsp+30h] [rbp-28h]
  __int64 *v21; // [rsp+60h] [rbp+8h] BYREF

  v4 = a2;
  v5 = *a1;
  v6 = a3;
  if ( *(_BYTE *)(a3 + 25) )
  {
    if ( *(_BYTE *)(v5[1] + 25LL) || (v8 = *a4, *(_DWORD *)(v5[2] + 28LL) < *a4) )
    {
      *(_QWORD *)v4 = v5[2];
      *(_BYTE *)(v4 + 16) = 0;
LABEL_38:
      *(_DWORD *)(v4 + 8) = 0;
      return v4;
    }
    goto LABEL_30;
  }
  v8 = *a4;
  if ( a3 != *v5 )
  {
    if ( v8 >= *(_DWORD *)(a3 + 28) )
    {
      if ( v8 <= *(_DWORD *)(a3 + 28) )
      {
        *(_QWORD *)v4 = a3;
        *(_BYTE *)(v4 + 16) = 1;
        goto LABEL_38;
      }
      v21 = (__int64 *)a3;
      v15 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>>,std::_Iterator_base0>::operator++(&v21);
      v17 = *v15;
      if ( !*((_BYTE *)*v15 + 25) && v8 >= *((_DWORD *)v17 + 7) )
        goto LABEL_30;
      v18 = *(_BYTE *)(*(_QWORD *)(v16 + 16) + 25LL);
      result = v4;
      *(_BYTE *)(v4 + 16) = 0;
      if ( v18 )
      {
        *(_QWORD *)v4 = v16;
        goto LABEL_24;
      }
      *(_QWORD *)v4 = v17;
    }
    else
    {
      v9 = *(_QWORD *)a3;
      v10 = a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        v9 = *(_QWORD *)(a3 + 8);
        for ( i = a3; !*(_BYTE *)(v9 + 25); i = v10 )
        {
          i = a3;
          if ( a3 != *(_QWORD *)v9 )
            break;
          v10 = v9;
          v9 = *(_QWORD *)(v9 + 8);
          a3 = v10;
        }
        if ( *(_BYTE *)(v10 + 25) )
          v9 = i;
      }
      else
      {
        for ( j = *(_QWORD *)(v9 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
          v9 = j;
      }
      if ( *(_DWORD *)(v9 + 28) >= v8 )
        goto LABEL_30;
      v13 = *(_BYTE *)(*(_QWORD *)(v9 + 16) + 25LL);
      result = v4;
      *(_BYTE *)(v4 + 16) = 0;
      if ( v13 )
      {
        *(_QWORD *)v4 = v9;
LABEL_24:
        *(_DWORD *)(v4 + 8) = 0;
        return result;
      }
      *(_QWORD *)v4 = v6;
    }
    *(_DWORD *)(v4 + 8) = 1;
    return result;
  }
  if ( v8 < *(_DWORD *)(a3 + 28) )
  {
    *(_QWORD *)v4 = a3;
    *(_DWORD *)(v4 + 8) = 1;
    goto LABEL_8;
  }
LABEL_30:
  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Find_lower_bound<long>(a1, &v19);
  if ( !*(_BYTE *)(v20 + 25) && v8 >= *(_DWORD *)(v20 + 28) )
  {
    *(_QWORD *)v4 = v20;
    *(_DWORD *)(v4 + 8) = 2;
    *(_BYTE *)(v4 + 16) = 1;
    return v4;
  }
  *(_OWORD *)v4 = v19;
LABEL_8:
  *(_BYTE *)(v4 + 16) = 0;
  return v4;
}
