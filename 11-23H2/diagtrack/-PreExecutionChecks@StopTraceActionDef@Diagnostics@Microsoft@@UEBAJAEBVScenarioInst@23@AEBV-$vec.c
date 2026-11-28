/*
 * XREFs of ?PreExecutionChecks@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180322210
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800BA288 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013C318 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18015964C (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopTraceActionDef::PreExecutionChecks(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  struct _GUID *OwnerScenarioId; // rax
  __int64 v11; // rcx
  _WORD *i; // rax
  int v13[2]; // [rsp+20h] [rbp-38h] BYREF
  char *v14; // [rsp+28h] [rbp-30h]
  struct _GUID v15; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   (__int64)a3,
                   a4);
  *(_QWORD *)v13 = *((_QWORD *)TraceManager + 2);
  v14 = (char *)TraceManager + 272;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(
         (Microsoft::Diagnostics::TraceSlot **)v13,
         (const unsigned __int64 *)(a1 + 144)) )
  {
    v7 = -2017124349;
    v8 = 34LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
      (const char *)v7);
    return v7;
  }
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                      (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v13,
                      &v15);
  v11 = *(_QWORD *)(a1 + 128) - *(_QWORD *)&OwnerScenarioId->Data1;
  if ( !v11 )
    v11 = *(_QWORD *)(a1 + 136) - *(_QWORD *)OwnerScenarioId->Data4;
  if ( v11 )
  {
    for ( i = (_WORD *)*a3; i != (_WORD *)a3[1]; ++i )
    {
      if ( *i == 24 || *i == 30 )
        return 0LL;
    }
    v7 = -2017128435;
    v8 = 54LL;
    goto LABEL_3;
  }
  return 0LL;
}
