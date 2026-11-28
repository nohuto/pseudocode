/*
 * XREFs of ??$_Find_hint@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@1@AEBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x18026EB98
 * Callers:
 *     ??$_Emplace_hint@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@1@QEAU21@$$QEAU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@@Z @ 0x18026E658 (--$_Emplace_hint@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180061010 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Find_hint<std::pair<unsigned long,std::wstring>>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 *v4; // rbp
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int64 result; // rax
  __int64 **v11; // rax
  __int64 *v12; // r8
  char v13; // cl
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 i; // rax
  __int64 *v20; // r8
  unsigned int v21; // eax
  char v22; // cl
  __int128 v23; // [rsp+20h] [rbp-48h]
  __int64 *v24; // [rsp+70h] [rbp+8h] BYREF

  v4 = *a1;
  if ( *(_BYTE *)(a3 + 25) )
  {
    if ( *(_BYTE *)(v4[1] + 25)
      || (v8 = v4[2], v9 = *a4, *(_DWORD *)(v8 + 32) < *a4)
      || *(_DWORD *)(v8 + 32) <= v9 && (unsigned __int8)std::operator<<wchar_t>((char *)(v8 + 40), (_QWORD *)a4 + 1) )
    {
      *(_QWORD *)a2 = v4[2];
      *(_DWORD *)(a2 + 8) = 0;
LABEL_7:
      *(_BYTE *)(a2 + 16) = 0;
      return a2;
    }
LABEL_42:
    v20 = (__int64 *)v4[1];
    *(_QWORD *)&v23 = v20;
LABEL_48:
    DWORD2(v23) = 0;
    while ( !*((_BYTE *)v20 + 25) )
    {
      *(_QWORD *)&v23 = v20;
      if ( *((_DWORD *)v20 + 8) < v9
        || *((_DWORD *)v20 + 8) <= v9 && (unsigned __int8)std::operator<<wchar_t>((char *)v20 + 40, (_QWORD *)a4 + 1) )
      {
        v20 = (__int64 *)v20[2];
        goto LABEL_48;
      }
      v4 = v20;
      DWORD2(v23) = 1;
      v20 = (__int64 *)*v20;
    }
    if ( !*((_BYTE *)v4 + 25) )
    {
      v21 = *((_DWORD *)v4 + 8);
      if ( *a4 >= v21 && (*a4 > v21 || !(unsigned __int8)std::operator<<wchar_t>((char *)a4 + 8, v4 + 5)) )
      {
        *(_QWORD *)a2 = v4;
        *(_DWORD *)(a2 + 8) = 2;
        *(_BYTE *)(a2 + 16) = 1;
        return a2;
      }
    }
    *(_OWORD *)a2 = v23;
    goto LABEL_7;
  }
  v9 = *a4;
  if ( a3 == *v4 )
  {
    if ( v9 >= *(_DWORD *)(a3 + 32)
      && (v9 > *(_DWORD *)(a3 + 32) || !(unsigned __int8)std::operator<<wchar_t>((char *)a4 + 8, (_QWORD *)(a3 + 40))) )
    {
      goto LABEL_42;
    }
    *(_BYTE *)(a2 + 16) = 0;
    goto LABEL_13;
  }
  if ( v9 < *(_DWORD *)(a3 + 32) )
    goto LABEL_28;
  if ( v9 > *(_DWORD *)(a3 + 32) )
    goto LABEL_21;
  if ( (unsigned __int8)std::operator<<wchar_t>((char *)a4 + 8, (_QWORD *)(a3 + 40)) )
  {
LABEL_28:
    v14 = *(_QWORD *)a3;
    if ( *(_BYTE *)(v14 + 25) )
    {
      v14 = *(_QWORD *)(a3 + 8);
      v15 = a3;
      v16 = a3;
      if ( !*(_BYTE *)(v14 + 25) )
      {
        v17 = a3;
        v18 = a3;
        do
        {
          v15 = v18;
          if ( v17 != *(_QWORD *)v14 )
            break;
          v16 = v14;
          v14 = *(_QWORD *)(v14 + 8);
          v17 = v16;
          v18 = v16;
          v15 = v16;
        }
        while ( !*(_BYTE *)(v14 + 25) );
      }
      if ( *(_BYTE *)(v16 + 25) )
        v14 = v15;
    }
    else
    {
      for ( i = *(_QWORD *)(v14 + 16); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
        v14 = i;
    }
    if ( *(_DWORD *)(v14 + 32) >= v9
      && (*(_DWORD *)(v14 + 32) > v9 || !(unsigned __int8)std::operator<<wchar_t>((char *)(v14 + 40), (_QWORD *)a4 + 1)) )
    {
      goto LABEL_42;
    }
    v22 = *(_BYTE *)(*(_QWORD *)(v14 + 16) + 25LL);
    *(_BYTE *)(a2 + 16) = 0;
    if ( v22 )
    {
      *(_QWORD *)a2 = v14;
      *(_DWORD *)(a2 + 8) = 0;
      return a2;
    }
LABEL_13:
    *(_DWORD *)(a2 + 8) = 1;
LABEL_14:
    *(_QWORD *)a2 = a3;
    return a2;
  }
  if ( !(unsigned __int8)std::operator<<wchar_t>((char *)(a3 + 40), (_QWORD *)a4 + 1) )
  {
    *(_DWORD *)(a2 + 8) = 0;
    *(_BYTE *)(a2 + 16) = 1;
    goto LABEL_14;
  }
LABEL_21:
  v24 = (__int64 *)a3;
  v11 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v24);
  v12 = *v11;
  if ( !*((_BYTE *)*v11 + 25)
    && v9 >= *((_DWORD *)v12 + 8)
    && (v9 > *((_DWORD *)v12 + 8) || !(unsigned __int8)std::operator<<wchar_t>((char *)a4 + 8, v12 + 5)) )
  {
    goto LABEL_42;
  }
  v13 = *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL);
  result = a2;
  *(_BYTE *)(a2 + 16) = 0;
  if ( v13 )
  {
    *(_QWORD *)a2 = a3;
    *(_DWORD *)(a2 + 8) = 0;
  }
  else
  {
    *(_QWORD *)a2 = v12;
    *(_DWORD *)(a2 + 8) = 1;
  }
  return result;
}
