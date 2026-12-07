/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@PEAU?$_Tree_node@U?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEBGPEBU_WNF_STATE_NAME@@Uless@Triggers@CreativeFramework@@V?$allocator@U?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@@std@@@std@@@1@AEAU?$pair@QEBGPEBU_WNF_STATE_NAME@@@1@PEAU?$_Tree_node@U?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@PEAX@1@@Z
 * Callers:
 *     ??A?$map@PEBGPEBU_WNF_STATE_NAME@@Uless@Triggers@CreativeFramework@@V?$allocator@U?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@@std@@@std@@QEAAAEAPEBU_WNF_STATE_NAME@@AEBQEBG@Z
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@PEAU?$_Tree_node@U?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEBGPEBU_WNF_STATE_NAME@@Uless@Triggers@CreativeFramework@@V?$allocator@U?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@PEAX@1@AEAU?$pair@QEBGPEBU_WNF_STATE_NAME@@@1@1@Z
 *     ??$_Insert_nohint@AEAU?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@PEAU?$_Tree_node@U?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEBGPEBU_WNF_STATE_NAME@@Uless@Triggers@CreativeFramework@@V?$allocator@U?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEBGPEBU_WNF_STATE_NAME@@@1@PEAU?$_Tree_node@U?$pair@QEBGPEBU_WNF_STATE_NAME@@@std@@PEAX@1@@Z
 *     ??Rless@Triggers@CreativeFramework@@QEBA_NPEBG0@Z
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@2@PEAU32@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@PEAU32@@Z
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned short const *,_WNF_STATE_NAME const *,CreativeFramework::Triggers::less,std::allocator<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>>,0>>::_Insert_hint<std::pair<unsigned short const * const,_WNF_STATE_NAME const *> &,std::_Tree_node<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        const WCHAR **a4,
        __int64 a5)
{
  __int64 v6; // rbx
  _QWORD *v9; // rcx
  __int64 v10; // r8
  __int64 *result; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  _QWORD *v18; // rdi
  __int64 v19; // rax
  int v20; // [rsp+20h] [rbp-38h]
  _BYTE v21[40]; // [rsp+30h] [rbp-28h] BYREF

  v6 = a3;
  v9 = (_QWORD *)*a1;
  if ( a1[1] )
  {
    if ( a3 == *v9 )
    {
      if ( CreativeFramework::Triggers::less::operator()((__int64)v9, *a4, *(const WCHAR **)(a3 + 32)) )
      {
        LOBYTE(v10) = 1;
        std::_Tree<std::_Tmap_traits<unsigned short const *,_WNF_STATE_NAME const *,CreativeFramework::Triggers::less,std::allocator<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>>,0>>::_Insert_at<std::pair<unsigned short const * const,_WNF_STATE_NAME const *> &,std::_Tree_node<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>,void *> *>(
          a1,
          a2,
          v10,
          (_QWORD *)v6,
          v20,
          a5);
        return a2;
      }
      goto LABEL_38;
    }
    if ( (_QWORD *)a3 == v9 )
    {
      if ( CreativeFramework::Triggers::less::operator()((__int64)v9, *(const WCHAR **)(v9[2] + 32LL), *a4) )
      {
        std::_Tree<std::_Tmap_traits<unsigned short const *,_WNF_STATE_NAME const *,CreativeFramework::Triggers::less,std::allocator<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>>,0>>::_Insert_at<std::pair<unsigned short const * const,_WNF_STATE_NAME const *> &,std::_Tree_node<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>,void *> *>(
          a1,
          a2,
          0LL,
          *(_QWORD **)(*a1 + 16),
          v20,
          a5);
        return a2;
      }
      goto LABEL_38;
    }
    if ( !CreativeFramework::Triggers::less::operator()((__int64)v9, *a4, *(const WCHAR **)(a3 + 32)) )
    {
      goto LABEL_47;
    }
    v13 = v6;
    if ( *(_BYTE *)(v6 + 25) )
    {
      v13 = *(_QWORD *)(v6 + 16);
    }
    else
    {
      v12 = *(_QWORD *)v6;
      if ( *(_BYTE *)(*(_QWORD *)v6 + 25LL) )
      {
        v14 = *(_QWORD *)(v6 + 8);
        if ( !*(_BYTE *)(v14 + 25) )
        {
          v12 = v6;
          do
          {
            v15 = v14;
            if ( v12 != *(_QWORD *)v14 )
            {
              break;
            }
            v13 = v14;
            v14 = *(_QWORD *)(v14 + 8);
            v12 = v15;
          }
          while ( !*(_BYTE *)(v14 + 25) );
        }
        if ( !*(_BYTE *)(v13 + 25) )
        {
          v13 = v14;
        }
      }
      else
      {
        v13 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Max(v12);
      }
    }
    if ( CreativeFramework::Triggers::less::operator()(v12, *(const WCHAR **)(v13 + 32), *a4) )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v13 + 16) + 25LL) )
      {
        std::_Tree<std::_Tmap_traits<unsigned short const *,_WNF_STATE_NAME const *,CreativeFramework::Triggers::less,std::allocator<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>>,0>>::_Insert_at<std::pair<unsigned short const * const,_WNF_STATE_NAME const *> &,std::_Tree_node<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>,void *> *>(
          a1,
          a2,
          0LL,
          (_QWORD *)v13,
          v20,
          a5);
      }
      else
      {
        LOBYTE(v16) = 1;
        std::_Tree<std::_Tmap_traits<unsigned short const *,_WNF_STATE_NAME const *,CreativeFramework::Triggers::less,std::allocator<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>>,0>>::_Insert_at<std::pair<unsigned short const * const,_WNF_STATE_NAME const *> &,std::_Tree_node<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>,void *> *>(
          a1,
          a2,
          v16,
          (_QWORD *)v6,
          v20,
          a5);
      }
      return a2;
    }
    else
    {
LABEL_47:
      if ( !CreativeFramework::Triggers::less::operator()(v12, *(const WCHAR **)(v6 + 32), *a4) )
      {
        goto LABEL_38;
      }
      v18 = (_QWORD *)v6;
      if ( !*(_BYTE *)(v6 + 25) )
      {
        v17 = *(_QWORD *)(v6 + 16);
        if ( *(_BYTE *)(v17 + 25) )
        {
          v18 = *(_QWORD **)(v6 + 8);
          if ( !*((_BYTE *)v18 + 25) )
          {
            v19 = v6;
            do
            {
              v17 = (__int64)v18;
              if ( v19 != v18[2] )
              {
                break;
              }
              v18 = (_QWORD *)v18[1];
              v19 = v17;
            }
            while ( !*((_BYTE *)v18 + 25) );
          }
        }
        else
        {
          v18 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Min((_QWORD *)v17);
        }
      }
      if ( v18 != (_QWORD *)*a1 && !CreativeFramework::Triggers::less::operator()(v17, *a4, (const WCHAR *)v18[4]) )
      {
LABEL_38:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short const *,_WNF_STATE_NAME const *,CreativeFramework::Triggers::less,std::allocator<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>>,0>>::_Insert_nohint<std::pair<unsigned short const * const,_WNF_STATE_NAME const *> &,std::_Tree_node<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>,void *> *>(
                           (__int64)a1,
                           (__int64)v21,
                           v10,
                           a4,
                           a5);
        return a2;
      }
      if ( *(_BYTE *)(*(_QWORD *)(v6 + 16) + 25LL) )
      {
        std::_Tree<std::_Tmap_traits<unsigned short const *,_WNF_STATE_NAME const *,CreativeFramework::Triggers::less,std::allocator<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>>,0>>::_Insert_at<std::pair<unsigned short const * const,_WNF_STATE_NAME const *> &,std::_Tree_node<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>,void *> *>(
          a1,
          a2,
          0LL,
          (_QWORD *)v6,
          v20,
          a5);
      }
      else
      {
        LOBYTE(v10) = 1;
        std::_Tree<std::_Tmap_traits<unsigned short const *,_WNF_STATE_NAME const *,CreativeFramework::Triggers::less,std::allocator<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>>,0>>::_Insert_at<std::pair<unsigned short const * const,_WNF_STATE_NAME const *> &,std::_Tree_node<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>,void *> *>(
          a1,
          a2,
          v10,
          v18,
          v20,
          a5);
      }
      return a2;
    }
  }
  else
  {
    try
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned short const *,_WNF_STATE_NAME const *,CreativeFramework::Triggers::less,std::allocator<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>>,0>>::_Insert_at<std::pair<unsigned short const * const,_WNF_STATE_NAME const *> &,std::_Tree_node<std::pair<unsigned short const * const,_WNF_STATE_NAME const *>,void *> *>(
        a1,
        a2,
        a3,
        v9,
        v20,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      operator delete(a5);
      throw;
    }
  }
  return result;
}
