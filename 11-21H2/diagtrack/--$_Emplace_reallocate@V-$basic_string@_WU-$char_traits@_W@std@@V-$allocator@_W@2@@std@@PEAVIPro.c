/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@1@QEAU21@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAPEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@Z @ 0x1802101E0
 * Callers:
 *     ?RegisterForProcessNotifications@AppIdMetadata@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVIProcessNotificationReceiver@23@@Z @ 0x1802116D8 (-RegisterForProcessNotifications@AppIdMetadata@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800740C8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Destroy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@2@0@Z @ 0x180137E24 (-_Destroy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEAV.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180210484 (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloc_ea_180210484.c)
 */

char *__fastcall std::vector<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>>::_Emplace_reallocate<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties **a1,
        char *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  size_t size_of; // rax
  char *v13; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v14; // rsi
  char *v15; // r14
  char *v16; // rdx
  char *v17; // r8
  char *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  char *result; // rax
  char *v22; // [rsp+30h] [rbp-48h]
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v23; // [rsp+80h] [rbp+8h]

  v6 = (a2 - (char *)*a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  v8 = 0x666666666666666LL;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) / 40;
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<40>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13;
  v22 = v13;
  v15 = &v13[40 * v6];
  try
  {
    *((_QWORD *)v15 + 2) = 0LL;
    *((_QWORD *)v15 + 3) = 0LL;
    *(_OWORD *)v15 = *(_OWORD *)a3;
    *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_WORD *)a3 = 0;
    *((_QWORD *)v15 + 4) = *a4;
    v23 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15;
    v16 = (char *)a1[1];
    v17 = v13;
    v18 = (char *)*a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *> *,std::allocator<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>>>(
        v18,
        a2,
        v13);
      v23 = v14;
      v17 = v15 + 40;
      v16 = (char *)a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *> *,std::allocator<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>>>(
      v18,
      v16,
      v17);
    if ( *a1 )
    {
      std::vector<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>>::_Destroy(
        v19,
        *a1,
        a1[1]);
      std::_Deallocate<16,0>((char *)*a1, 40 * ((a1[2] - *a1) / 40));
    }
    *a1 = v14;
    a1[1] = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v14 + 40 * v9);
    v20 = 5 * v8;
    a1[2] = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v14 + 40 * v8);
    result = v15;
  }
  catch ( ... )
  {
    std::vector<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>>::_Destroy(
      v20,
      v23,
      (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v15 + 40));
    std::_Deallocate<16,0>(v22, 40 * v8);
    throw;
  }
  return result;
}
