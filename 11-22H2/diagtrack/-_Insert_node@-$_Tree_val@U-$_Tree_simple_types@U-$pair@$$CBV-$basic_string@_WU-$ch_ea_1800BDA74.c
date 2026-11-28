/*
 * XREFs of ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800BDA74
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18006AF00 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800BD980 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_1800BD980.c)
 *     ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1801E8D18 (--$_Try_emplace@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$_ea_1801E8D18.c)
 *     ??$_Try_emplace@AEB_K$$V@?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@_N@1@AEB_K@Z @ 0x18022F388 (--$_Try_emplace@AEB_K$$V@-$map@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@U.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>>::_Insert_node(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v4; // r10
  _QWORD *v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // r9
  __int64 v10; // rax
  _QWORD *v11; // r9
  __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // r9
  _QWORD *v16; // rax
  _QWORD *v18; // r9
  _QWORD *v19; // rax
  __int64 v20; // rax
  _QWORD *v21; // rax

  ++a1[1];
  v4 = (_QWORD *)*a1;
  v5 = *(_QWORD **)a2;
  *(_QWORD *)(a3 + 8) = *(_QWORD *)a2;
  if ( v5 == v4 )
  {
    *v4 = a3;
    v4[1] = a3;
    v4[2] = a3;
    *(_BYTE *)(a3 + 24) = 1;
    return a3;
  }
  if ( *(_DWORD *)(a2 + 8) )
  {
    *v5 = a3;
    if ( v5 == (_QWORD *)*v4 )
      *v4 = a3;
  }
  else
  {
    v5[2] = a3;
    if ( v5 == (_QWORD *)v4[2] )
      v4[2] = a3;
  }
  v6 = *(_QWORD *)(a3 + 8);
  v7 = (_QWORD *)a3;
  while ( !*(_BYTE *)(v6 + 24) )
  {
    v8 = v7[1];
    v9 = *(__int64 **)(v8 + 8);
    v10 = *v9;
    if ( v8 == *v9 )
    {
      v10 = v9[2];
      if ( *(_BYTE *)(v10 + 24) )
      {
        v18 = *(_QWORD **)(v8 + 16);
        if ( v7 == v18 )
        {
          v7 = (_QWORD *)v7[1];
          *(_QWORD *)(v8 + 16) = *v18;
          if ( !*(_BYTE *)(*v18 + 25LL) )
            *(_QWORD *)(*v18 + 8LL) = v8;
          v18[1] = *(_QWORD *)(v8 + 8);
          if ( v8 == *(_QWORD *)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v18;
          }
          else
          {
            v19 = *(_QWORD **)(v8 + 8);
            if ( v8 == *v19 )
              *v19 = v18;
            else
              v19[2] = v18;
          }
          *v18 = v8;
          *(_QWORD *)(v8 + 8) = v18;
        }
        *(_BYTE *)(v7[1] + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(v7[1] + 8LL) + 24LL) = 0;
        v14 = *(_QWORD **)(v7[1] + 8LL);
        v15 = (_QWORD *)*v14;
        *v14 = *(_QWORD *)(*v14 + 16LL);
        v20 = v15[2];
        if ( !*(_BYTE *)(v20 + 25) )
          *(_QWORD *)(v20 + 8) = v14;
        v15[1] = v14[1];
        if ( v14 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v15;
        }
        else
        {
          v21 = (_QWORD *)v14[1];
          if ( v14 == (_QWORD *)v21[2] )
            v21[2] = v15;
          else
            *v21 = v15;
        }
        v15[2] = v14;
        goto LABEL_22;
      }
    }
    else if ( *(_BYTE *)(v10 + 24) )
    {
      v11 = *(_QWORD **)v8;
      if ( v7 == *(_QWORD **)v8 )
      {
        v7 = (_QWORD *)v7[1];
        *(_QWORD *)v8 = v11[2];
        v12 = v11[2];
        if ( !*(_BYTE *)(v12 + 25) )
          *(_QWORD *)(v12 + 8) = v8;
        v11[1] = *(_QWORD *)(v8 + 8);
        if ( v8 == *(_QWORD *)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v11;
        }
        else
        {
          v13 = *(_QWORD **)(v8 + 8);
          if ( v8 == v13[2] )
            v13[2] = v11;
          else
            *v13 = v11;
        }
        v11[2] = v8;
        *(_QWORD *)(v8 + 8) = v11;
      }
      *(_BYTE *)(v7[1] + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(v7[1] + 8LL) + 24LL) = 0;
      v14 = *(_QWORD **)(v7[1] + 8LL);
      v15 = (_QWORD *)v14[2];
      v14[2] = *v15;
      if ( !*(_BYTE *)(*v15 + 25LL) )
        *(_QWORD *)(*v15 + 8LL) = v14;
      v15[1] = v14[1];
      if ( v14 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v15;
      }
      else
      {
        v16 = (_QWORD *)v14[1];
        if ( v14 == (_QWORD *)*v16 )
          *v16 = v15;
        else
          v16[2] = v15;
      }
      *v15 = v14;
LABEL_22:
      v14[1] = v15;
      goto LABEL_23;
    }
    *(_BYTE *)(v8 + 24) = 1;
    *(_BYTE *)(v10 + 24) = 1;
    *(_BYTE *)(*(_QWORD *)(v7[1] + 8LL) + 24LL) = 0;
    v7 = *(_QWORD **)(v7[1] + 8LL);
LABEL_23:
    v6 = v7[1];
  }
  *(_BYTE *)(v4[1] + 24LL) = 1;
  return a3;
}
