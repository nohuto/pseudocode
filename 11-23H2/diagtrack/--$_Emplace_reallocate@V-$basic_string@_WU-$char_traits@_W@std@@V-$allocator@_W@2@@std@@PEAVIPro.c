/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@1@QEAU21@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAPEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@Z @ 0x18021A2C0
 * Callers:
 *     ?RegisterForProcessNotifications@AppIdMetadata@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVIProcessNotificationReceiver@23@@Z @ 0x18021BAF4 (-RegisterForProcessNotifications@AppIdMetadata@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800C0D14 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@0@@Z @ 0x1800F9AB0 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18021A558 (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloc_ea_18021A558.c)
 */

char *__fastcall std::vector<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>>::_Emplace_reallocate<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties **a1,
        char *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // r14
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  size_t size_of; // rax
  char *v14; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v15; // rsi
  char *v16; // r14
  char *v17; // rdx
  char *v18; // r8
  char *v19; // rcx
  char *result; // rax
  char *v21; // [rsp+28h] [rbp-40h]
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v22; // [rsp+70h] [rbp+8h]

  v7 = (a2 - (char *)*a1) / 40;
  v8 = (a1[1] - *a1) / 40;
  v9 = 0x666666666666666LL;
  if ( v8 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v10 = v8 + 1;
  v11 = (a1[2] - *a1) / 40;
  v12 = v11 >> 1;
  if ( v11 <= 0x666666666666666LL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
      v9 = v10;
  }
  size_of = std::_Get_size_of_n<40>(v9);
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v15 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14;
  v21 = v14;
  v16 = &v14[40 * v7];
  try
  {
    *(_QWORD *)v16 = 0LL;
    *((_QWORD *)v16 + 2) = 0LL;
    *((_QWORD *)v16 + 3) = 0LL;
    *(_OWORD *)v16 = *(_OWORD *)a3;
    *((_OWORD *)v16 + 1) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_WORD *)a3 = 0;
    *((_QWORD *)v16 + 4) = *a4;
    v22 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16;
    v17 = (char *)a1[1];
    v18 = v14;
    v19 = (char *)*a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *> *,std::allocator<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>>>(
        v19,
        a2,
        v14);
      v22 = v15;
      v18 = v16 + 40;
      v17 = (char *)a1[1];
      v19 = a2;
    }
    std::_Uninitialized_move<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *> *,std::allocator<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>>>(
      v19,
      v17,
      v18);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<std::pair<std::wstring,long>>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, 40 * ((a1[2] - *a1) / 40));
    }
    *a1 = v15;
    a1[1] = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v15 + 40 * v10);
    a1[2] = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v15 + 40 * v9);
    result = v16;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,long>>>(
      v22,
      (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v16 + 40));
    std::_Deallocate<16,0>(v21, 40 * v9);
    throw;
  }
  return result;
}
