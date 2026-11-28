/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18021A558
 * Callers:
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@1@QEAU21@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAPEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@Z @ 0x18021A2C0 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEAVIPro.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@0@@Z @ 0x1800F9AB0 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

_OWORD *__fastcall std::_Uninitialized_move<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *> *,std::allocator<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>>>(
        _QWORD *a1,
        _QWORD *a2,
        _OWORD *a3)
{
  _OWORD *v3; // rbx
  char *v4; // r8
  _QWORD *v5; // rax

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = (char *)((char *)a3 - (char *)a1);
    v5 = a1 + 3;
    do
    {
      *(_QWORD *)v3 = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v4 - 8) = 0LL;
      *(_QWORD *)&v4[(_QWORD)v5] = 0LL;
      *v3 = *(_OWORD *)(v5 - 3);
      v3[1] = *(_OWORD *)(v5 - 1);
      *(v5 - 1) = 0LL;
      v3 = (_OWORD *)((char *)v3 + 40);
      *v5 = 7LL;
      *((_WORD *)v5 - 12) = 0;
      *(_QWORD *)((char *)v5 + (_QWORD)v4 + 8) = v5[1];
      v5 += 5;
    }
    while ( v5 - 3 != a2 );
  }
  std::_Destroy_range<std::allocator<std::pair<std::wstring,long>>>(
    (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v3,
    (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v3);
  return v3;
}
