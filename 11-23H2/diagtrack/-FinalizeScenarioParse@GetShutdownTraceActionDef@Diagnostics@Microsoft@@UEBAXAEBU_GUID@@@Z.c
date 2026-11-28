/*
 * XREFs of ?FinalizeScenarioParse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAXAEBU_GUID@@@Z @ 0x18032A0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800BA288 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800BA2C8 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 */

void __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::FinalizeScenarioParse(
        Microsoft::Diagnostics::GetShutdownTraceActionDef *this,
        const struct _GUID *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int16 v7; // [rsp+40h] [rbp-28h] BYREF
  char v8; // [rsp+42h] [rbp-26h]
  __int16 v9; // [rsp+44h] [rbp-24h]
  int v10; // [rsp+48h] [rbp-20h]
  __int128 v11; // [rsp+50h] [rbp-18h] BYREF

  v8 = 1;
  v7 = 0;
  v9 = 0;
  v10 = 0;
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   (__int64)a2,
                   a3,
                   a4);
  LOWORD(v11) = 43;
  *((_QWORD *)&v11 + 1) = *((_QWORD *)this + 16);
  Microsoft::Diagnostics::TraceManager::AddTrace((__int64)TraceManager, 0, (__int64)a2, &v11, 0LL, 0, (__int64)&v7);
}
