/*
 * XREFs of ?PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18001BFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x18001A478 (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18001C0C8 (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18001CE80 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001CEF0 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::PreExecutionChecks(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rdi
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  unsigned int v6; // ebx
  std::_Ref_count_base *v7; // rcx
  bool IsSlotOwned; // bl
  bool IsSlotThrottled; // al
  __int64 v11; // rcx
  int v12[2]; // [rsp+20h] [rbp-28h] BYREF
  char *v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v15; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *(volatile signed __int32 **)(a2 + 64);
  if ( v4 )
  {
    _InterlockedIncrement(v4 + 2);
    v4 = *(volatile signed __int32 **)(a2 + 64);
  }
  v14 = *(_QWORD *)(a2 + 56);
  v15 = (std::_Ref_count_base *)v4;
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  *(_QWORD *)v12 = *((_QWORD *)TraceManager + 3);
  v13 = (char *)TraceManager + 272;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(
         (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v12,
         (const unsigned __int64 *)(a1 + 128)) )
  {
    v6 = -2017124349;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)0x87C52003LL,
      v12[0]);
    if ( !v4 )
      return v6;
    v7 = (std::_Ref_count_base *)v4;
LABEL_6:
    std::_Ref_count_base::_Decref(v7);
    return v6;
  }
  IsSlotOwned = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
                  (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v12,
                  (const unsigned __int64 *)(a1 + 128));
  IsSlotThrottled = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v12);
  if ( !IsSlotOwned || IsSlotThrottled )
  {
    Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::EmitNotRunningTelemetry(
      v11,
      &v14,
      a2,
      (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v12);
    v6 = -2017128445;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)0x87C51003LL,
      v12[0]);
    v7 = v15;
    if ( !v15 )
      return v6;
    goto LABEL_6;
  }
  if ( v4 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
  return 0LL;
}
