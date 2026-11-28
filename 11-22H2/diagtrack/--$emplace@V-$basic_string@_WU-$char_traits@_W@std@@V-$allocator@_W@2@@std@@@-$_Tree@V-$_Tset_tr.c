/*
 * XREFs of ??$emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800329F0
 * Callers:
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18009E1E0 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A01C0 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A1FE0 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180033130 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003325C (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@2@.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180033284 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$?0V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18025C628 (--$-0V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree_temp_node@V-$allo.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 inserted; // r10
  unsigned __int64 *v4; // r11
  char v5; // di
  int v9; // r15d
  __int64 v10; // rax
  bool v11; // cf
  char *v12; // rcx
  char *v13; // rdx
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // r8
  _QWORD *v16; // rax
  unsigned __int64 v17; // r9
  char *v18; // rdx
  unsigned __int64 v19; // rcx
  signed __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 result; // rax
  int v25; // ecx
  _BYTE v26[16]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v27; // [rsp+30h] [rbp-38h] BYREF
  int v28; // [rsp+38h] [rbp-30h]

  inserted = *a1;
  v4 = (unsigned __int64 *)(a3 + 2);
  v5 = 0;
  v28 = 0;
  v9 = -1;
  v10 = *(_QWORD *)(inserted + 8);
  v27 = v10;
  while ( !*(_BYTE *)(v10 + 25) )
  {
    v11 = (unsigned __int64)a3[3] < 8;
    v12 = (char *)(v10 + 32);
    v27 = v10;
    v13 = (char *)a3;
    if ( !v11 )
      v13 = (char *)*a3;
    v14 = *(_QWORD *)(v10 + 48);
    if ( *(_QWORD *)(v10 + 56) >= 8uLL )
      v12 = *(char **)v12;
    v15 = *v4;
    if ( *v4 >= v14 )
      v15 = *(_QWORD *)(v10 + 48);
    if ( v15 )
    {
      v20 = v12 - v13;
      while ( 1 )
      {
        if ( *(_WORD *)&v13[v20] > *(_WORD *)v13 )
        {
          v25 = 1;
          goto LABEL_37;
        }
        if ( *(_WORD *)&v13[v20] < *(_WORD *)v13 )
          break;
        if ( v15 == 1 )
          goto LABEL_10;
        --v15;
        v13 += 2;
      }
      v25 = -1;
LABEL_37:
      if ( v25 < 0 )
        goto LABEL_38;
LABEL_11:
      inserted = v10;
      v28 = 1;
      v10 = *(_QWORD *)v10;
    }
    else
    {
LABEL_10:
      if ( v14 >= *v4 )
        goto LABEL_11;
LABEL_38:
      v10 = *(_QWORD *)(v10 + 16);
      v28 = 0;
    }
  }
  if ( *(_BYTE *)(inserted + 25) )
    goto LABEL_34;
  v16 = (_QWORD *)(inserted + 32);
  v17 = *(_QWORD *)(inserted + 48);
  if ( *(_QWORD *)(inserted + 56) >= 8uLL )
    v16 = (_QWORD *)*v16;
  v18 = (char *)a3;
  if ( (unsigned __int64)a3[3] >= 8 )
    v18 = (char *)*a3;
  v19 = *v4;
  if ( v17 < *v4 )
    v19 = *(_QWORD *)(inserted + 48);
  if ( v19 )
  {
    v21 = v18 - (char *)v16;
    while ( *(_WORD *)((char *)v16 + v21) <= *(_WORD *)v16 )
    {
      if ( *(_WORD *)((char *)v16 + v21) < *(_WORD *)v16 )
        goto LABEL_33;
      if ( v19 == 1 )
        goto LABEL_20;
      --v19;
      v16 = (_QWORD *)((char *)v16 + 2);
    }
    v9 = 1;
LABEL_33:
    if ( v9 < 0 )
      goto LABEL_34;
  }
  else
  {
LABEL_20:
    if ( *v4 >= v17 )
      goto LABEL_35;
LABEL_34:
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::_Check_grow_by_1(a1);
    v22 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(
            v26,
            a1,
            *a1,
            a3);
    v23 = *(_QWORD *)(v22 + 8);
    *(_QWORD *)(v22 + 8) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(v26);
    inserted = std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Insert_node(a1, &v27, v23);
    v5 = 1;
  }
LABEL_35:
  *(_BYTE *)(a2 + 8) = v5;
  result = a2;
  *(_QWORD *)a2 = inserted;
  return result;
}
