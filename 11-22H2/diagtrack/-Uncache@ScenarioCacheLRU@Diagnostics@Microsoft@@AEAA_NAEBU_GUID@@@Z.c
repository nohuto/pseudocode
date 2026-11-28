/*
 * XREFs of ?Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z @ 0x1800F0BEC
 * Callers:
 *     ?SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@AEBV45@@Z @ 0x18023E530 (-SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV-$unordered_map@U_GUID@@.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18006F310 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1800C20C0 (--$_Freenode@V-$allocator@U-$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::Uncache(
        Microsoft::Diagnostics::ScenarioCacheLRU *this,
        struct _GUID *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  SpookyHash::Hash128((char *)a2, 0x10uLL, &v11, &v12);
  v4 = *((_QWORD *)this + 16);
  v5 = *(_QWORD **)(v4 + 16 * (v11 & *((_QWORD *)this + 19)) + 8);
  if ( v5 == *((_QWORD **)this + 14) )
  {
LABEL_7:
    v5 = 0LL;
  }
  else
  {
    v6 = *(_QWORD **)(v4 + 16 * (v11 & *((_QWORD *)this + 19)));
    while ( 1 )
    {
      v7 = *(_QWORD *)&a2->Data1 - v5[2];
      if ( *(_QWORD *)&a2->Data1 == v5[2] )
        v7 = *(_QWORD *)a2->Data4 - v5[3];
      if ( !v7 )
        break;
      if ( v5 == v6 )
        goto LABEL_7;
      v5 = (_QWORD *)v5[1];
    }
  }
  if ( !v5 || v5 == *((_QWORD **)this + 14) )
    return 0;
  v9 = v5[6];
  if ( v9 != *((_QWORD *)this + 11) )
  {
    **(_QWORD **)(v9 + 8) = *(_QWORD *)v9;
    v10 = *(_QWORD *)v9;
    *(_QWORD *)(v10 + 8) = *(_QWORD *)(v9 + 8);
    --*((_QWORD *)this + 12);
    std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>>>(
      v10,
      v9);
    v5[6] = *((_QWORD *)this + 11);
  }
  return 1;
}
