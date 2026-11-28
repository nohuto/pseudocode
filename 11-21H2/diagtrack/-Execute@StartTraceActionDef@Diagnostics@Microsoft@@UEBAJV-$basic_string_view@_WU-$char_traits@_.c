/*
 * XREFs of ?Execute@StartTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E6620
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800DD238 (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ?StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1801FE084 (-StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StartTraceActionDef::Execute(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v8; // r14
  const struct _GUID *Id; // rax
  int started; // eax
  __int64 v11; // r8
  const char *v12; // r9
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v17; // [rsp+68h] [rbp+20h] BYREF

  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   a3,
                   a4);
  v8 = (__int64)TraceManager;
  LOBYTE(v17) = 0;
  try
  {
    Id = Microsoft::Diagnostics::ScenarioInst::GetId((Microsoft::Diagnostics::ScenarioInst *)a4);
    started = Microsoft::Diagnostics::TraceManager::StartSlotTrace(
                v8,
                0,
                (__int64)Id,
                (__int64)(a4 + 12),
                a1 + 128,
                (__int64)&v17);
    v13 = started;
    if ( started >= 0 )
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(
        (__int16 *)(a3 + 168),
        L"Started alternative trace\r\n",
        v11,
        v12);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
        (const char *)(unsigned int)started);
      result = v13;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x30,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                           v14);
  }
  return result;
}
