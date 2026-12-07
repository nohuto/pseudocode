/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CB_K_N@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_K_N@1@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@@Z
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CB_K_N@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@1@AEAU?$pair@$$CB_K_N@1@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@@Z
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CB_K_N@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@AEAU?$pair@$$CB_K_N@1@1@Z
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@PEAU32@@Z
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5)
{
  __int64 *v7; // r11
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 result; // rax
  __int64 i; // rax
  int v14; // [rsp+20h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v8 = *(_QWORD *)(*a1 + 8);
  v9 = *a1;
  LOBYTE(a3) = 1;
  while ( !*(_BYTE *)(v8 + 25) )
  {
    v9 = v8;
    if ( *a4 >= *(_QWORD *)(v8 + 32) )
    {
      LOBYTE(a3) = 0;
      v8 = *(_QWORD *)(v8 + 16);
    }
    else
    {
      LOBYTE(a3) = 1;
      v8 = *(_QWORD *)v8;
    }
  }
  try
  {
    v10 = v9;
    if ( (_BYTE)a3 )
    {
      if ( v9 == *(_QWORD *)*a1 )
      {
        LOBYTE(a3) = 1;
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
                           a1,
                           &v15,
                           a3,
                           (_QWORD *)v9,
                           v14,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v9 + 25) )
      {
        v10 = *(_QWORD *)(v9 + 16);
      }
      else if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
      {
        for ( i = *(_QWORD *)(v9 + 8); !*(_BYTE *)(i + 25) && v10 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
        {
          v10 = i;
        }
        if ( !*(_BYTE *)(v10 + 25) )
        {
          v10 = i;
        }
      }
      else
      {
        v10 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,bool>>>::_Max(*(_QWORD *)v9);
      }
    }
    if ( *(_QWORD *)(v10 + 32) >= *a4 )
    {
      operator delete(a5);
      *(_QWORD *)a2 = v10;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
                         v7,
                         &v15,
                         a3,
                         (_QWORD *)v9,
                         v14,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::string const,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>::_Freenode0(
      v11,
      a5);
    throw;
  }
  return result;
}
