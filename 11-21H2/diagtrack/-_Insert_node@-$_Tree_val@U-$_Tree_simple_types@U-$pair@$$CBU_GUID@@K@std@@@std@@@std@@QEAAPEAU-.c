/*
 * XREFs of ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004F5BC
 * Callers:
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180031CDC (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??$emplace@AEBU_GUID@@H@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAH@Z @ 0x18004ED60 (--$emplace@AEBU_GUID@@H@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_G.c)
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18004EE84 (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18004F2FC (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18004F478 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180050EEC (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Insert_node(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v4; // r10
  _QWORD *v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rdx
  _QWORD *v8; // r11
  _QWORD *v9; // rcx
  _QWORD *v10; // rbx
  __int64 *v11; // r9
  _QWORD *v12; // rax
  _QWORD *v13; // r9
  _QWORD *v14; // rax
  _QWORD *v16; // rax
  __int64 v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  _QWORD *v20; // r9
  _QWORD *v21; // rax
  __int64 v22; // rax
  _QWORD *v23; // rax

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
    v8 = v7 + 1;
    v9 = (_QWORD *)v7[1];
    v10 = v9 + 1;
    v11 = (__int64 *)v9[1];
    v12 = (_QWORD *)*v11;
    if ( v9 == (_QWORD *)*v11 )
    {
      v12 = (_QWORD *)v11[2];
      if ( *((_BYTE *)v12 + 24) )
      {
        v13 = (_QWORD *)v9[2];
        if ( v7 == v13 )
        {
          v7 = (_QWORD *)v7[1];
          v9[2] = *v13;
          if ( !*(_BYTE *)(*v13 + 25LL) )
            *(_QWORD *)(*v13 + 8LL) = v9;
          v13[1] = *v10;
          if ( v9 == *(_QWORD **)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v13;
          }
          else
          {
            v14 = (_QWORD *)*v10;
            if ( v9 == *(_QWORD **)*v10 )
              *v14 = v13;
            else
              v14[2] = v13;
          }
          *v13 = v9;
          v8 = v9 + 1;
          *v10 = v13;
        }
        else
        {
          v13 = (_QWORD *)v7[1];
        }
        *((_BYTE *)v13 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*v8 + 8LL) + 24LL) = 0;
        v19 = *(_QWORD **)(*v8 + 8LL);
        v20 = (_QWORD *)*v19;
        *v19 = *(_QWORD *)(*v19 + 16LL);
        v22 = v20[2];
        if ( !*(_BYTE *)(v22 + 25) )
          *(_QWORD *)(v22 + 8) = v19;
        v20[1] = v19[1];
        if ( v19 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v20;
        }
        else
        {
          v23 = (_QWORD *)v19[1];
          if ( v19 == (_QWORD *)v23[2] )
            v23[2] = v20;
          else
            *v23 = v20;
        }
        v20[2] = v19;
LABEL_8:
        v19[1] = v20;
        goto LABEL_9;
      }
    }
    else if ( *((_BYTE *)v12 + 24) )
    {
      v16 = (_QWORD *)*v9;
      if ( v7 == (_QWORD *)*v9 )
      {
        v7 = (_QWORD *)v7[1];
        v9 = (_QWORD *)*v9;
        *v7 = v16[2];
        v17 = v16[2];
        if ( !*(_BYTE *)(v17 + 25) )
          *(_QWORD *)(v17 + 8) = v7;
        v9[1] = *v10;
        if ( v7 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v9;
        }
        else
        {
          v18 = (_QWORD *)*v10;
          if ( v7 == *(_QWORD **)(*v10 + 16LL) )
            v18[2] = v9;
          else
            *v18 = v9;
        }
        v9[2] = v7;
        v8 = v10;
        *v10 = v9;
      }
      *((_BYTE *)v9 + 24) = 1;
      *(_BYTE *)(*(_QWORD *)(*v8 + 8LL) + 24LL) = 0;
      v19 = *(_QWORD **)(*v8 + 8LL);
      v20 = (_QWORD *)v19[2];
      v19[2] = *v20;
      if ( !*(_BYTE *)(*v20 + 25LL) )
        *(_QWORD *)(*v20 + 8LL) = v19;
      v20[1] = v19[1];
      if ( v19 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v20;
      }
      else
      {
        v21 = (_QWORD *)v19[1];
        if ( v19 == (_QWORD *)*v21 )
          *v21 = v20;
        else
          v21[2] = v20;
      }
      *v20 = v19;
      goto LABEL_8;
    }
    *((_BYTE *)v9 + 24) = 1;
    *((_BYTE *)v12 + 24) = 1;
    *(_BYTE *)(*(_QWORD *)(*v8 + 8LL) + 24LL) = 0;
    v7 = *(_QWORD **)(*v8 + 8LL);
LABEL_9:
    v6 = v7[1];
  }
  *(_BYTE *)(v4[1] + 24LL) = 1;
  return a3;
}
