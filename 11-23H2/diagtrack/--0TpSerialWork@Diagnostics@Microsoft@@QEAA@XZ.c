/*
 * XREFs of ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801467D0
 * Callers:
 *     ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AD034 (--0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198E14 (--0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x1801BA208 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DD578 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E8274 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802391A0 (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180253D24 (--$-0$$V@-$_Ref_count_obj2@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0ExporterManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18028C67C (--0ExporterManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180132AC0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::recursive_mutex *__fastcall Microsoft::Diagnostics::TpSerialWork::TpSerialWork(std::recursive_mutex *pv)
{
  _QWORD *v2; // rax
  PTP_WORK ThreadpoolWork; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  std::recursive_mutex::recursive_mutex(pv);
  *((_QWORD *)pv + 10) = 0LL;
  *((_QWORD *)pv + 11) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)pv + 10) = v2;
  *((_BYTE *)pv + 96) = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpWorkCallbackAdapter<Microsoft::Diagnostics::TpSerialWork,&private: void Microsoft::Diagnostics::TpSerialWork::SerializedCallback(void)>,
                     pv,
                     0LL);
  if ( !ThreadpoolWork )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16,
      (int)"onecore\\base\\telemetry\\utc\\include\\TpSerialWork.h",
      v4);
  *((_QWORD *)pv + 13) = ThreadpoolWork;
  *((_DWORD *)pv + 28) = 0;
  return pv;
}
