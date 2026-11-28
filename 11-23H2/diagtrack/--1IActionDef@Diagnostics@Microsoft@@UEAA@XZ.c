/*
 * XREFs of ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F1B6C
 * Callers:
 *     ??_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F1970 (--_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GToggleTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F19B0 (--_GToggleTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F19F0 (--_GStartTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStopTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F1A30 (--_GStopTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetAppxPackageActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F1A70 (--_EGetAppxPackageActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStopImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F1AB0 (--_GStopImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ESnapTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F1AF0 (--_ESnapTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F1B30 (--_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180102410 (--1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801053EC (--1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CreateSifActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180112E40 (--1CreateSifActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180113B90 (--1GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015E4B0 (--1GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180221B98 (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18030D5DC (--1StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1GetWNFStateActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18031A1B8 (--1GetWNFStateActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18031DC2C (--1SetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180324260 (--_GSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1NotifyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1803335D0 (--1NotifyActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::RunExeWithArgsActionDef::RunExeWithArgsActionDef_::_1_::dtor$2 @ 0x18034A6C9 (_Microsoft--Diagnostics--RunExeWithArgsActionDef--RunExeWithArgsActionDef_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::IActionDef::~IActionDef(Microsoft::Diagnostics::IActionDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IActionDef *)((char *)this + 88));
  std::vector<std::wstring>::_Tidy((_QWORD *)this + 8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IActionDef *)((char *)this + 24));
}
