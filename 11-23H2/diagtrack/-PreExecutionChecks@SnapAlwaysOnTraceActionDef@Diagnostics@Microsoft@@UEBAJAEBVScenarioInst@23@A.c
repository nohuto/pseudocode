/*
 * XREFs of ?PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800BA160
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800BA288 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800BAF58 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800BAFC8 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x18013BF28 (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18015964C (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::PreExecutionChecks(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 (__fastcall ***v5)(); // rdi
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(); // rcx
  bool IsSlotOwned; // bl
  bool IsSlotThrottled; // al
  __int64 v12; // rcx
  int v13[2]; // [rsp+20h] [rbp-28h] BYREF
  char *v14; // [rsp+28h] [rbp-20h]
  __int64 v15; // [rsp+30h] [rbp-18h] BYREF
  __int64 (__fastcall ***v16)(); // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *(_QWORD *)(a2 + 64);
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v15 = *(_QWORD *)(a2 + 56);
  v5 = *(__int64 (__fastcall ****)())(a2 + 64);
  v16 = v5;
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  *(_QWORD *)v13 = *((_QWORD *)TraceManager + 3);
  v14 = (char *)TraceManager + 272;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(
         (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v13,
         (const unsigned __int64 *)(a1 + 128)) )
  {
    v7 = -2017124349;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)0x87C52003LL);
    if ( !v5 )
      return v7;
    v8 = v5;
LABEL_6:
    std::_Ref_count_base::_Decref(v8);
    return v7;
  }
  IsSlotOwned = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
                  (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v13,
                  (const unsigned __int64 *)(a1 + 128));
  IsSlotThrottled = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v13);
  if ( !IsSlotOwned || IsSlotThrottled )
  {
    Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::EmitNotRunningTelemetry(v12, &v15, a2, v13);
    v7 = -2017128445;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)0x87C51003LL);
    v8 = v16;
    if ( !v16 )
      return v7;
    goto LABEL_6;
  }
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return 0LL;
}
