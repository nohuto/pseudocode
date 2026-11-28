/*
 * XREFs of ??$_Construct_in_place@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@YAXAEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@0@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAPEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@Z @ 0x180263AB0
 * Callers:
 *     ?RegisterForProcessNotifications@AppIdMetadata@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVIProcessNotificationReceiver@23@@Z @ 0x18026682C (-RegisterForProcessNotifications@AppIdMetadata@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>,std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 result; // rax

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  result = *a3;
  *(_QWORD *)(a1 + 32) = *a3;
  return result;
}
