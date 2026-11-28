/*
 * XREFs of ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x18009B474
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180077794 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18009B0E8 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1801248D8 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_t_ea_1801248D8.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180124BC0 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trait_ea_180124BC0.c)
 */

char __fastcall Microsoft::Diagnostics::KillSwitchManager::IsKilled(__int64 **a1, __m128i *a2, char a3)
{
  __int64 *v3; // rdi
  __int64 *v7; // rsi
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rbp
  __int64 v10; // r8
  int v11; // eax
  int v12; // ebp
  char result; // al
  _QWORD *v14; // rdx
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // xmm0_8
  unsigned __int64 v17; // r8
  int v18; // eax
  int v19; // esi
  __int64 v20; // rax
  __int64 v21; // rcx
  __m128i v22; // [rsp+20h] [rbp-28h]

  v3 = *a1;
  v7 = (__int64 *)(*a1)[1];
  if ( !*((_BYTE *)v7 + 25) )
  {
    v22 = *a2;
    do
    {
      v8 = v7 + 4;
      v9 = v7[6];
      if ( (unsigned __int64)v7[7] >= 8 )
        v8 = (_QWORD *)*v8;
      v10 = v7[6];
      if ( v22.m128i_i64[1] < v9 )
        v10 = v22.m128i_i64[1];
      v11 = _o__wcsnicmp(v8, v22.m128i_i64[0], v10);
      if ( v11 )
        v12 = v11;
      else
        v12 = v9 - v22.m128i_i32[2];
      if ( v12 < 0 )
      {
        v7 = (__int64 *)v7[2];
      }
      else
      {
        v3 = v7;
        v7 = (__int64 *)*v7;
      }
    }
    while ( !*((_BYTE *)v7 + 25) );
  }
  if ( *((_BYTE *)v3 + 25) )
    return 0;
  v14 = v3 + 4;
  v15 = v3[6];
  if ( (unsigned __int64)v3[7] >= 8 )
    v14 = (_QWORD *)*v14;
  v16 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v17 = v16;
  if ( v15 < v16 )
    v17 = v3[6];
  v18 = _o__wcsnicmp(a2->m128i_i64[0], v14, v17);
  v19 = v18 ? v18 : v16 - v15;
  if ( v19 < 0 || v3 == *a1 )
    return 0;
  if ( GetTickCount64() >= v3[9] )
  {
    v20 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::KillSwitchManager::KillState>>>::_Extract(
            a1,
            v3);
    std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::KillSwitchManager::KillState>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::KillSwitchManager::KillState>,void *>>>(
      v21,
      v20);
    return 0;
  }
  result = 1;
  if ( a3 == 1 && !*((_BYTE *)v3 + 64) )
    return 0;
  return result;
}
