/*
 * XREFs of ?FinalizeScenarioParse@StartTraceActionDef@Diagnostics@Microsoft@@UEBAXAEBU_GUID@@@Z @ 0x1800B6790
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800B69B8 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 */

void __fastcall Microsoft::Diagnostics::StartTraceActionDef::FinalizeScenarioParse(
        Microsoft::Diagnostics::StartTraceActionDef *this,
        const struct _GUID *a2)
{
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  char v5; // cl
  __int64 v6; // rdx
  char v7; // [rsp+28h] [rbp-40h]
  _BYTE v8[4]; // [rsp+40h] [rbp-28h] BYREF
  __int16 v9; // [rsp+44h] [rbp-24h]
  int v10; // [rsp+48h] [rbp-20h]
  __int16 v11; // [rsp+50h] [rbp-18h] BYREF
  __int64 v12; // [rsp+58h] [rbp-10h]

  v8[2] = 0;
  v9 = 0;
  v8[0] = *((_BYTE *)this + 146);
  v8[1] = *((_BYTE *)this + 145);
  v10 = *((_DWORD *)this + 37);
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v5 = *((_BYTE *)this + 144);
  v11 = 43;
  LOBYTE(v6) = 0;
  v12 = *((_QWORD *)this + 16);
  v7 = v5;
  Microsoft::Diagnostics::TraceManager::AddTrace(TraceManager, v6, a2, &v11, *((_QWORD *)this + 17), v7, v8);
}
