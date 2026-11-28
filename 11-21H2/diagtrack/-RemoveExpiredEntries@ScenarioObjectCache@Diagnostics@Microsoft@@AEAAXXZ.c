/*
 * XREFs of ?RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ @ 0x180106E50
 * Callers:
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180106C70 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180231B50 (-Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?RUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18008CE40 (--$-RUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Uhash_compare@UScenarioDbLookupPair@Diagno.c)
 *     ?IsCacheOversize@ScenarioObjectCache@Diagnostics@Microsoft@@AEBA_N_K@Z @ 0x180124618 (-IsCacheOversize@ScenarioObjectCache@Diagnostics@Microsoft@@AEBA_N_K@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::RemoveExpiredEntries(
        Microsoft::Diagnostics::ScenarioObjectCache *this)
{
  ULONGLONG v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned __int64 v5; // rax
  __int64 v6; // r9
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  const char *v9; // r9
  void *v10; // rbx
  _QWORD *v11; // rdx
  std::_Ref_count_base *v12; // rcx
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-90h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-88h] BYREF
  void *UserData; // [rsp+50h] [rbp-78h] BYREF
  int v17; // [rsp+58h] [rbp-70h]
  int v18; // [rsp+5Ch] [rbp-6Ch]
  void *v19; // [rsp+60h] [rbp-68h]
  int v20; // [rsp+68h] [rbp-60h]
  int v21; // [rsp+6Ch] [rbp-5Ch]
  const char *v22; // [rsp+70h] [rbp-58h]
  __int64 v23; // [rsp+78h] [rbp-50h]
  const char *v24; // [rsp+80h] [rbp-48h]
  __int64 v25; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v2 = UnbiasedTime / 0x2710;
  while ( Microsoft::Diagnostics::ScenarioObjectCache::IsCacheOversize(this, v2) )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 10) + 8LL);
    if ( *(_QWORD *)(v4 + 48) == -1LL )
      break;
    v5 = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()<Microsoft::Diagnostics::ScenarioDbLookupPair>(
           v3,
           (__int16 *)(v4 + 16));
    v6 = *((_QWORD *)this + 13);
    v7 = (_QWORD *)(16 * (v5 & *((_QWORD *)this + 18)) + *((_QWORD *)this + 15));
    v8 = v7[1];
    if ( v8 == v6 )
      goto LABEL_23;
    while ( *(_WORD *)(v4 + 16) != *(_WORD *)(v8 + 16) || *(_QWORD *)(v4 + 24) != *(_QWORD *)(v8 + 24) )
    {
      if ( v8 == *v7 )
        goto LABEL_11;
      v8 = *(_QWORD *)(v8 + 8);
    }
    if ( !v8 || v8 == v6 )
    {
LABEL_23:
    {
LABEL_11:
      if ( (unsigned int)dword_1803FB270 > 2 )
      {
        *(_DWORD *)&EventDescriptor.Level = 2;
        UserData = off_1803FB278;
        v24 = "RemoveExpiredEntries";
        v25 = 21LL;
        v22 = "false";
        v23 = 6LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0LL;
        v17 = *(unsigned __int16 *)off_1803FB278;
        v18 = 2;
        v19 = &unk_18039A1F0;
        v20 = 47;
        v21 = 1;
        v14 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AF0, 0LL, 0LL) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x69,
            (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
            v9);
        Microsoft::Diagnostics::TelemetryAssert::Assert(xmmword_180404AF0);
      }
    }
    else
    {
      *(_QWORD *)(v8 + 48) = *((_QWORD *)this + 10);
    }
    v10 = *(void **)(*((_QWORD *)this + 10) + 8LL);
    v11 = *(_QWORD **)v10;
    --*((_QWORD *)this + 11);
    **((_QWORD **)v10 + 1) = v11;
    v11[1] = *((_QWORD *)v10 + 1);
    v12 = (std::_Ref_count_base *)*((_QWORD *)v10 + 5);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    operator delete(v10, 0x38uLL);
  }
}
