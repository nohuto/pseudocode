/*
 * XREFs of ??$emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180085B1C
 * Callers:
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D28F0 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D4B60 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D6550 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800844A0 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V-$vector@VA.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180086244 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180086370 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$?0V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800863AC (--$-0V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree_temp_node@V-$allo.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
        __int64 *a1,
        __int64 a2,
        char *a3)
{
  char v3; // di
  __int64 inserted; // r8
  int v8; // ebp
  __int64 v9; // rax
  int v10; // ecx
  bool v11; // cf
  char *v12; // rcx
  char *v13; // rdx
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // r9
  _QWORD *v16; // rax
  unsigned __int64 v17; // r10
  char *v18; // rdx
  unsigned __int64 v19; // rcx
  signed __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 result; // rax
  _BYTE v25[16]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v26; // [rsp+30h] [rbp-28h] BYREF
  int v27; // [rsp+38h] [rbp-20h]

  v3 = 0;
  inserted = *a1;
  v27 = 0;
  v8 = -1;
  v9 = *(_QWORD *)(inserted + 8);
  v26 = v9;
  while ( !*(_BYTE *)(v9 + 25) )
  {
    v11 = *((_QWORD *)a3 + 3) < 8uLL;
    v12 = (char *)(v9 + 32);
    v26 = v9;
    v13 = a3;
    if ( !v11 )
      v13 = *(char **)a3;
    v14 = *(_QWORD *)(v9 + 48);
    if ( *(_QWORD *)(v9 + 56) >= 8uLL )
      v12 = *(char **)v12;
    v15 = *((_QWORD *)a3 + 2);
    if ( v15 >= v14 )
      v15 = *(_QWORD *)(v9 + 48);
    if ( v15 )
    {
      v20 = v12 - v13;
      while ( 1 )
      {
        if ( *(_WORD *)&v13[v20] < *(_WORD *)v13 )
        {
          v10 = -1;
          goto LABEL_3;
        }
        if ( *(_WORD *)&v13[v20] > *(_WORD *)v13 )
          break;
        if ( v15 == 1 )
          goto LABEL_13;
        --v15;
        v13 += 2;
      }
      v10 = 1;
LABEL_3:
      if ( v10 < 0 )
        goto LABEL_4;
LABEL_14:
      inserted = v9;
      v27 = 1;
      v9 = *(_QWORD *)v9;
    }
    else
    {
LABEL_13:
      if ( v14 >= *((_QWORD *)a3 + 2) )
        goto LABEL_14;
LABEL_4:
      v9 = *(_QWORD *)(v9 + 16);
      v27 = 0;
    }
  }
  if ( *(_BYTE *)(inserted + 25) )
    goto LABEL_37;
  v16 = (_QWORD *)(inserted + 32);
  v17 = *(_QWORD *)(inserted + 48);
  if ( *(_QWORD *)(inserted + 56) >= 8uLL )
    v16 = (_QWORD *)*v16;
  v18 = a3;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    v18 = *(char **)a3;
  v19 = *((_QWORD *)a3 + 2);
  if ( v17 < v19 )
    v19 = *(_QWORD *)(inserted + 48);
  if ( v19 )
  {
    v21 = v18 - (char *)v16;
    while ( *(_WORD *)((char *)v16 + v21) >= *(_WORD *)v16 )
    {
      if ( *(_WORD *)((char *)v16 + v21) > *(_WORD *)v16 )
      {
        v8 = 1;
        break;
      }
      if ( v19 == 1 )
        goto LABEL_23;
      --v19;
      v16 = (_QWORD *)((char *)v16 + 2);
    }
    if ( v8 < 0 )
      goto LABEL_37;
  }
  else
  {
LABEL_23:
    if ( *((_QWORD *)a3 + 2) >= v17 )
      goto LABEL_38;
LABEL_37:
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>,std::less<Microsoft::Diagnostics::StorageBufferType>,std::allocator<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>>,0>>::_Check_grow_by_1((__int64)a1);
    v22 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(
            v25,
            a1,
            *a1,
            a3);
    v23 = *(_QWORD *)(v22 + 8);
    *(_QWORD *)(v22 + 8) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(v25);
    inserted = std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Insert_node(a1, &v26, v23);
    v3 = 1;
  }
LABEL_38:
  result = a2;
  *(_BYTE *)(a2 + 8) = v3;
  *(_QWORD *)a2 = inserted;
  return result;
}
