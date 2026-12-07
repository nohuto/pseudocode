/*
 * XREFs of ??A?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAAEA_N$$QEA_K@Z
 * Callers:
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z
 * Callees:
 *     ??$_Buynode@U?$pair@_K_N@std@@@?$_Tree_buy@U?$pair@$$CB_K_N@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@$$QEAU?$pair@_K_N@1@@Z
 *     ??$_Insert_hint@AEAU?$pair@$$CB_K_N@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@1@AEAU?$pair@$$CB_K_N@1@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@@Z
 */

__int64 __fastcall std::map<unsigned __int64,bool>::operator[](__int64 *a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  _QWORD *v5; // rax
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  char v8; // [rsp+38h] [rbp-10h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = *(_QWORD *)(*a1 + 8);
  while ( !*(_BYTE *)(v4 + 25) )
  {
    if ( *(_QWORD *)(v4 + 32) >= (unsigned __int64)*a2 )
    {
      v3 = v4;
      v4 = *(_QWORD *)v4;
    }
    else
    {
      v4 = *(_QWORD *)(v4 + 16);
    }
  }
  if ( v3 == *a1 || (unsigned __int64)*a2 < *(_QWORD *)(v3 + 32) )
  {
    v7 = *a2;
    v8 = 0;
    v5 = std::_Tree_buy<std::pair<unsigned __int64 const,bool>>::_Buynode<std::pair<unsigned __int64,bool>>(
           a1,
           (__int64)&v7);
    std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_hint<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
      a1,
      &v9,
      v3,
      v5 + 4,
      (__int64)v5);
    v3 = v9;
  }
  return v3 + 40;
}
