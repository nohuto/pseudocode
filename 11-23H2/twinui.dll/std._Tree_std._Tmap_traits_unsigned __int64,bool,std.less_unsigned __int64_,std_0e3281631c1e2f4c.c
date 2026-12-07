/*
 * XREFs of ??$_Insert_nohint@U?$pair@$$CB_K_N@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@$$CB_K_N@1@U_Nil@1@@Z
 * Callers:
 *     ??$mapped_at@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@bond@@YAAEA_NAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEB_K@Z
 * Callees:
 *     ??$_Insert_at@U?$pair@$$CB_K_N@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@$$QEAU?$pair@$$CB_K_N@1@U_Nil@1@@Z
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@PEAU32@@Z
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,bool>,std::_Nil>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        char a5)
{
  _OWORD *v5; // r10
  __int64 v8; // rax
  __int64 v9; // r9
  char v10; // r8
  __int64 v11; // rax
  __int64 result; // rax
  __int64 i; // rcx
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v5 = a4;
  v8 = *(_QWORD *)(*a1 + 8);
  v9 = *a1;
  v10 = 1;
  while ( !*(_BYTE *)(v8 + 25) )
  {
    v9 = v8;
    if ( *(_QWORD *)v5 >= *(_QWORD *)(v8 + 32) )
    {
      v10 = 0;
      v8 = *(_QWORD *)(v8 + 16);
    }
    else
    {
      v10 = 1;
      v8 = *(_QWORD *)v8;
    }
  }
  try
  {
    v11 = v9;
    if ( v10 )
    {
      if ( v9 == *(_QWORD *)*a1 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool>,std::_Nil>(
                           a1,
                           &v14,
                           1,
                           (_QWORD *)v9,
                           v5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v9 + 25) )
      {
        v11 = *(_QWORD *)(v9 + 16);
      }
      else if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
      {
        for ( i = *(_QWORD *)(v9 + 8); !*(_BYTE *)(i + 25) && v11 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
        {
          v11 = i;
        }
        if ( !*(_BYTE *)(v11 + 25) )
        {
          v11 = i;
        }
      }
      else
      {
        v11 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,bool>>>::_Max(*(_QWORD *)v9);
      }
    }
    if ( *(_QWORD *)(v11 + 32) >= *(_QWORD *)v5 )
    {
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool>,std::_Nil>(
                         a1,
                         &v14,
                         v10,
                         (_QWORD *)v9,
                         v5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
