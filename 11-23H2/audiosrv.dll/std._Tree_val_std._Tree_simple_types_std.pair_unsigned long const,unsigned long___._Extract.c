/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 * Callers:
 *     ?UpdateResourcePriority@CResourcePriorityTracker@@QEAAJW4_ResourcePriorityAction@@KKPEA_N@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@PEAX@2@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UHmdInfo@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UHmdInfo@@@std@@PEAX@2@PEAU32@@Z
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$function@$$A6AX_N@Z@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$function@$$A6AX_N@Z@std@@@std@@PEAX@2@@Z
 */

__int64 *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>::_Extract(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v3; // r11
  __int64 v4; // r10
  __int64 v5; // r9
  _QWORD *v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 *v13; // rcx
  char v14; // dl
  __int64 v15; // rdi
  _BYTE *v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // [rsp+38h] [rbp+10h] BYREF

  v18 = a2;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>,std::_Iterator_base0>::operator++(&v18);
  v4 = v3[2];
  if ( *(_BYTE *)(*v3 + 25) )
  {
    goto LABEL_2;
  }
  if ( *(_BYTE *)(v4 + 25) )
  {
    v4 = *v3;
LABEL_2:
    v5 = v3[1];
    if ( !*(_BYTE *)(v4 + 25) )
    {
      *(_QWORD *)(v4 + 8) = v5;
    }
    if ( *(__int64 **)(*a1 + 8LL) == v3 )
    {
      *(_QWORD *)(*a1 + 8LL) = v4;
    }
    else if ( *(__int64 **)v5 == v3 )
    {
      *(_QWORD *)v5 = v4;
    }
    else
    {
      *(_QWORD *)(v5 + 16) = v4;
    }
    v6 = (_QWORD *)*a1;
    if ( *(__int64 **)*a1 == v3 )
    {
      if ( *(_BYTE *)(v4 + 25) )
      {
        v7 = (_QWORD *)v5;
      }
      else
      {
        v7 = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,HmdInfo>>>::_Min((_QWORD *)v4);
      }
      *v6 = v7;
    }
    if ( *(__int64 **)(*a1 + 16LL) == v3 )
    {
      if ( *(_BYTE *)(v4 + 25) )
      {
        v8 = v5;
      }
      else
      {
        v12 = *(_QWORD *)(v4 + 16);
        v8 = v4;
        while ( !*(_BYTE *)(v12 + 25) )
        {
          v8 = v12;
          v12 = *(_QWORD *)(v12 + 16);
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v8;
    }
    goto LABEL_14;
  }
  v11 = (__int64)v18;
  v4 = v18[2];
  if ( v18 == v3 )
  {
    goto LABEL_2;
  }
  *(_QWORD *)(*v3 + 8) = v18;
  *(_QWORD *)v11 = *v3;
  if ( v11 == v3[2] )
  {
    v5 = v11;
  }
  else
  {
    v5 = *(_QWORD *)(v11 + 8);
    if ( !*(_BYTE *)(v4 + 25) )
    {
      *(_QWORD *)(v4 + 8) = v5;
    }
    *(_QWORD *)v5 = v4;
    *(_QWORD *)(v11 + 16) = v3[2];
    *(_QWORD *)(v3[2] + 8) = v11;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v3 )
  {
    *(_QWORD *)(*a1 + 8LL) = v11;
  }
  else
  {
    v13 = (__int64 *)v3[1];
    if ( (__int64 *)*v13 == v3 )
    {
      *v13 = v11;
    }
    else
    {
      v13[2] = v11;
    }
  }
  v14 = *(_BYTE *)(v11 + 24);
  *(_QWORD *)(v11 + 8) = v3[1];
  *(_BYTE *)(v11 + 24) = *((_BYTE *)v3 + 24);
  *((_BYTE *)v3 + 24) = v14;
LABEL_14:
  if ( *((_BYTE *)v3 + 24) != 1 )
  {
    goto LABEL_17;
  }
  if ( v4 != *(_QWORD *)(*a1 + 8LL) )
  {
    do
    {
      v15 = v5;
      if ( *(_BYTE *)(v4 + 24) != 1 )
      {
        break;
      }
      v16 = *(_BYTE **)v5;
      if ( v4 == *(_QWORD *)v5 )
      {
        v16 = *(_BYTE **)(v5 + 16);
        if ( !v16[24] )
        {
          v16[24] = 1;
          *(_BYTE *)(v5 + 24) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,ENDPOINT_REF_DATA>>>::_Lrotate(
            (__int64)a1,
            v5);
          v16 = *(_BYTE **)(v5 + 16);
        }
        if ( v16[25] )
        {
          goto LABEL_58;
        }
        if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
            v16[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (bool)>>>>::_Rrotate(
              (__int64)a1,
              v16);
            v16 = *(_BYTE **)(v5 + 16);
          }
          v16[24] = *(_BYTE *)(v5 + 24);
          *(_BYTE *)(v5 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,ENDPOINT_REF_DATA>>>::_Lrotate(
            (__int64)a1,
            v5);
          break;
        }
      }
      else
      {
        if ( !v16[24] )
        {
          v16[24] = 1;
          *(_BYTE *)(v5 + 24) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (bool)>>>>::_Rrotate(
            (__int64)a1,
            (_QWORD *)v5);
          v16 = *(_BYTE **)v5;
        }
        if ( v16[25] )
        {
          goto LABEL_58;
        }
        v17 = *((_QWORD *)v16 + 2);
        if ( *(_BYTE *)(v17 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) == 1 )
          {
            *(_BYTE *)(v17 + 24) = 1;
            v16[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,ENDPOINT_REF_DATA>>>::_Lrotate(
              (__int64)a1,
              (__int64)v16);
            v16 = *(_BYTE **)v5;
          }
          v16[24] = *(_BYTE *)(v5 + 24);
          *(_BYTE *)(v5 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (bool)>>>>::_Rrotate(
            (__int64)a1,
            (_QWORD *)v5);
          break;
        }
      }
      v16[24] = 0;
LABEL_58:
      v4 = v15;
      v5 = *(_QWORD *)(v5 + 8);
    }
    while ( v15 != *(_QWORD *)(*a1 + 8LL) );
  }
  *(_BYTE *)(v4 + 24) = 1;
LABEL_17:
  v9 = a1[1];
  if ( v9 )
  {
    a1[1] = v9 - 1;
  }
  return v3;
}
