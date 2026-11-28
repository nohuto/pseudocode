/*
 * XREFs of ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x180034B40
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x180033D80 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180036330 (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180036460 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180036D88 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x18023F218 (-GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDe.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x18011C720 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18023E760 (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal(
        char *a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  struct _Mtx_internal_imp_t *v4; // r15
  __int64 *v5; // rdx
  __int64 *v6; // rax
  __int64 *v7; // rcx
  __int128 *v8; // rdi
  __int128 *v9; // r14
  std::_Ref_count_base **v10; // rbx
  const char *v11; // r9
  __int128 v13; // [rsp+30h] [rbp-69h] BYREF
  std::_Ref_count_base **v14; // [rsp+40h] [rbp-59h]
  std::_Ref_count_base *v15[2]; // [rsp+48h] [rbp-51h] BYREF
  _QWORD *v16; // [rsp+58h] [rbp-41h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-39h] BYREF
  __int128 v18; // [rsp+70h] [rbp-29h]
  void *UserData; // [rsp+80h] [rbp-19h] BYREF
  int v20; // [rsp+88h] [rbp-11h]
  int v21; // [rsp+8Ch] [rbp-Dh]
  void *v22; // [rsp+90h] [rbp-9h]
  int v23; // [rsp+98h] [rbp-1h]
  int v24; // [rsp+9Ch] [rbp+3h]
  const char *v25; // [rsp+A0h] [rbp+7h]
  __int64 v26; // [rsp+A8h] [rbp+Fh]
  const char *v27; // [rsp+B0h] [rbp+17h]
  __int64 v28; // [rsp+B8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v16 = a2;
  v13 = 0LL;
  v14 = 0LL;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404B30, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x72,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a1);
  v4 = xmmword_180404B30;
  v5 = (__int64 *)*((_QWORD *)a1 + 9);
  v6 = (__int64 *)v5[1];
  v7 = v5;
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( *((_BYTE *)v6 + 32) >= a3 )
    {
      v7 = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      v6 = (__int64 *)v6[2];
    }
  }
  if ( *((_BYTE *)v7 + 25) || a3 < *((_BYTE *)v7 + 32) || v7 == v5 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  else
  {
    v8 = (__int128 *)v7[5];
    v9 = (__int128 *)v7[6];
    v10 = (std::_Ref_count_base **)*((_QWORD *)&v13 + 1);
    if ( v8 != v9 )
    {
      while ( 1 )
      {
        v18 = *v8;
        Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::TransitionDef>(v4);
        if ( !v15[0] )
          break;
        if ( v10 == v14 )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
            &v13,
            v10,
            v15);
LABEL_20:
          v10 = (std::_Ref_count_base **)*((_QWORD *)&v13 + 1);
          goto LABEL_21;
        }
        *v10 = v15[0];
        v10[1] = v15[1];
        *(_OWORD *)v15 = 0LL;
        v10 += 2;
        *((_QWORD *)&v13 + 1) = v10;
LABEL_21:
        if ( v15[1] )
          std::_Ref_count_base::_Decref(v15[1]);
        if ( ++v8 == v9 )
          goto LABEL_24;
      }
      if ( (unsigned int)dword_1803FB270 > 2 )
      {
        v27 = "GetTransitionsByStateOrdinal";
        v28 = 29LL;
        v25 = "transition != nullptr";
        v26 = 22LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 2;
        EventDescriptor.Keyword = 0LL;
        UserData = off_1803FB278;
        v20 = *(unsigned __int16 *)off_1803FB278;
        v21 = 2;
        v22 = &unk_18039A1F0;
        v23 = 47;
        v24 = 1;
        LODWORD(v16) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      if ( !Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        goto LABEL_21;
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AF0, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x69,
          (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v11);
      Microsoft::Diagnostics::TelemetryAssert::Assert(xmmword_180404AF0);
      goto LABEL_20;
    }
LABEL_24:
    *a2 = v13;
    a2[1] = v10;
    a2[2] = v14;
  }
  return a2;
}
