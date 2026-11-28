/*
 * XREFs of ??$_Find_hint@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@1@AEBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x180259FC4
 * Callers:
 *     ??$_Emplace_hint@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@1@QEAU21@$$QEAU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@@Z @ 0x180259AA8 (--$_Emplace_hint@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006E1B0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800A6250 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Find_hint<std::pair<unsigned long,std::wstring>>(
        __int64 **a1,
        __int64 a2,
        __int64 *a3,
        int *a4)
{
  __int64 *v4; // rbp
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int64 result; // rax
  char *v11; // r14
  _QWORD *v12; // rax
  __int64 v13; // r8
  char v14; // cl
  __int64 *v15; // r8
  __int64 *v16; // rax
  __int64 *v17; // rcx
  __int64 *v18; // rdx
  __int64 *i; // rax
  __int64 *v20; // r8
  char v21; // cl
  __int128 v22; // [rsp+20h] [rbp-48h]
  __int64 *v23; // [rsp+70h] [rbp+8h] BYREF

  v4 = *a1;
  if ( *((_BYTE *)a3 + 25) )
  {
    if ( *(_BYTE *)(v4[1] + 25)
      || (v8 = v4[2], v9 = *a4, *(_DWORD *)(v8 + 32) < (unsigned int)*a4)
      || *(_DWORD *)(v8 + 32) <= v9 && (unsigned __int8)std::operator<<wchar_t>((char *)(v8 + 40), (_QWORD *)a4 + 1) )
    {
      *(_QWORD *)a2 = v4[2];
      *(_DWORD *)(a2 + 8) = 0;
LABEL_7:
      *(_BYTE *)(a2 + 16) = 0;
      return a2;
    }
LABEL_43:
    v20 = (__int64 *)v4[1];
    *(_QWORD *)&v22 = v20;
LABEL_49:
    DWORD2(v22) = 0;
    while ( !*((_BYTE *)v20 + 25) )
    {
      *(_QWORD *)&v22 = v20;
      if ( *((_DWORD *)v20 + 8) < v9
        || *((_DWORD *)v20 + 8) <= v9 && (unsigned __int8)std::operator<<wchar_t>((char *)v20 + 40, (_QWORD *)a4 + 1) )
      {
        v20 = (__int64 *)v20[2];
        goto LABEL_49;
      }
      v4 = v20;
      DWORD2(v22) = 1;
      v20 = (__int64 *)*v20;
    }
    if ( !*((_BYTE *)v4 + 25)
      && v9 >= *((_DWORD *)v4 + 8)
      && (v9 > *((_DWORD *)v4 + 8) || !(unsigned __int8)std::operator<<wchar_t>((char *)a4 + 8, v4 + 5)) )
    {
      *(_QWORD *)a2 = v4;
      *(_DWORD *)(a2 + 8) = 2;
      *(_BYTE *)(a2 + 16) = 1;
      return a2;
    }
    *(_OWORD *)a2 = v22;
    goto LABEL_7;
  }
  v9 = *a4;
  if ( a3 == (__int64 *)*v4 )
  {
    if ( v9 >= *((_DWORD *)a3 + 8)
      && (v9 > *((_DWORD *)a3 + 8) || !(unsigned __int8)std::operator<<wchar_t>((char *)a4 + 8, a3 + 5)) )
    {
      goto LABEL_43;
    }
    *(_BYTE *)(a2 + 16) = 0;
    goto LABEL_13;
  }
  if ( v9 < *((_DWORD *)a3 + 8)
    || (v11 = (char *)(a4 + 2), v9 <= *((_DWORD *)a3 + 8))
    && (unsigned __int8)std::operator<<wchar_t>((char *)a4 + 8, a3 + 5) )
  {
    v15 = (__int64 *)*a3;
    v16 = a3;
    if ( *((_BYTE *)v15 + 25) )
    {
      v15 = (__int64 *)a3[1];
      v17 = a3;
      if ( !*((_BYTE *)v15 + 25) )
      {
        v18 = a3;
        do
        {
          v17 = v18;
          if ( v18 != (__int64 *)*v15 )
            break;
          v16 = v15;
          v15 = (__int64 *)v15[1];
          v18 = v16;
          v17 = v16;
        }
        while ( !*((_BYTE *)v15 + 25) );
      }
      if ( *((_BYTE *)v16 + 25) )
        v15 = v17;
    }
    else
    {
      for ( i = (__int64 *)v15[2]; !*((_BYTE *)i + 25); i = (__int64 *)i[2] )
        v15 = i;
    }
    if ( *((_DWORD *)v15 + 8) >= v9
      && (*((_DWORD *)v15 + 8) > v9 || !(unsigned __int8)std::operator<<wchar_t>((char *)v15 + 40, (_QWORD *)a4 + 1)) )
    {
      goto LABEL_43;
    }
    v21 = *(_BYTE *)(v15[2] + 25);
    *(_BYTE *)(a2 + 16) = 0;
    if ( v21 )
    {
      *(_QWORD *)a2 = v15;
      *(_DWORD *)(a2 + 8) = 0;
      return a2;
    }
LABEL_13:
    *(_DWORD *)(a2 + 8) = 1;
LABEL_14:
    *(_QWORD *)a2 = a3;
    return a2;
  }
  if ( *((_DWORD *)a3 + 8) >= v9 && !(unsigned __int8)std::operator<<wchar_t>((char *)a3 + 40, v11) )
  {
    *(_DWORD *)(a2 + 8) = 0;
    *(_BYTE *)(a2 + 16) = 1;
    goto LABEL_14;
  }
  v23 = a3;
  v12 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v23);
  v13 = *v12;
  if ( !*(_BYTE *)(*v12 + 25LL)
    && v9 >= *(_DWORD *)(v13 + 32)
    && (v9 > *(_DWORD *)(v13 + 32) || !(unsigned __int8)std::operator<<wchar_t>(v11, (_QWORD *)(v13 + 40))) )
  {
    goto LABEL_43;
  }
  v14 = *(_BYTE *)(a3[2] + 25);
  result = a2;
  *(_BYTE *)(a2 + 16) = 0;
  if ( v14 )
  {
    *(_QWORD *)a2 = a3;
    *(_DWORD *)(a2 + 8) = 0;
  }
  else
  {
    *(_QWORD *)a2 = v13;
    *(_DWORD *)(a2 + 8) = 1;
  }
  return result;
}
