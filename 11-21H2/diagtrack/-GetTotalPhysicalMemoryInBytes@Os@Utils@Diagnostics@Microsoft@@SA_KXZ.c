/*
 * XREFs of ?GetTotalPhysicalMemoryInBytes@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1801555A8
 * Callers:
 *     ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180155304 (-CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802F0930 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

DWORDLONG Microsoft::Diagnostics::Utils::Os::GetTotalPhysicalMemoryInBytes(void)
{
  BOOL v0; // eax
  _MEMORYSTATUSEX Buffer; // [rsp+20h] [rbp-58h] BYREF

  memset_0(&Buffer, 0, sizeof(Buffer));
  Buffer.dwLength = 64;
  v0 = GlobalMemoryStatusEx(&Buffer);
  return Buffer.ullTotalPhys & -(__int64)v0;
}
