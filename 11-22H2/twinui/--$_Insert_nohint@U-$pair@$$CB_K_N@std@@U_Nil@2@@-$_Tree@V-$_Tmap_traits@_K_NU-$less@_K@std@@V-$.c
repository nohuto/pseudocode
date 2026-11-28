/*
 * XREFs of ??$_Insert_nohint@U?$pair@$$CB_K_N@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@$$CB_K_N@1@U_Nil@1@@Z @ 0x1800CA290
 * Callers:
 *     ??$mapped_at@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@bond@@YAAEA_NAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEB_K@Z @ 0x1800CC820 (--$mapped_at@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@bond@@YAAEA_NAEAV-$map@_.c)
 * Callees:
 *     ??$_Insert_at@U?$pair@$$CB_K_N@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@$$QEAU?$pair@$$CB_K_N@1@U_Nil@1@@Z @ 0x1800C9C18 (--$_Insert_at@U-$pair@$$CB_K_N@std@@U_Nil@2@@-$_Tree@V-$_Tmap_traits@_K_NU-$less@_K@std@@V-$allo.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@PEAU32@@Z @ 0x1800D1B18 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU-$_Tree_node@U-$.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,bool>,std::_Nil>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        char a5)
{
  _OWORD *v5; // r10
  __int64 **v8; // rdx
  __int64 v9; // rax
  __int64 *v10; // r9
  __int64 v11; // rax
  __int64 result; // rax
  __int64 i; // rcx
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v5 = a4;
  v8 = (__int64 **)*a1;
  v9 = (*a1)[1];
  v10 = *a1;
  LOBYTE(a3) = 1;
  while ( !*(_BYTE *)(v9 + 25) )
  {
    v10 = (__int64 *)v9;
    if ( *(_QWORD *)v5 >= *(_QWORD *)(v9 + 32) )
    {
      LOBYTE(a3) = 0;
      v9 = *(_QWORD *)(v9 + 16);
    }
    else
    {
      LOBYTE(a3) = 1;
      v9 = *(_QWORD *)v9;
    }
  }
  try
  {
    v11 = (__int64)v10;
    if ( (_BYTE)a3 )
    {
      if ( v10 == *v8 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool>,std::_Nil>(
                           a1,
                           &v14,
                           1,
                           v10,
                           v5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v10 + 25) )
      {
        v11 = v10[2];
      }
      else if ( *(_BYTE *)(*v10 + 25) )
      {
        for ( i = v10[1]; !*(_BYTE *)(i + 25) && v11 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v11 = i;
        if ( !*(_BYTE *)(v11 + 25) )
          v11 = i;
      }
      else
      {
        v11 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,bool>>>::_Max(*v10, v8, a3, v10);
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
                         a3,
                         v10,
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
