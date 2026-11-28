/*
 * XREFs of ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1800769AC
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x18013FEA0 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180075AD8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180075C98 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180075CE8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180075D4C (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800763B0 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800793C0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800794BC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracing(
        OLECHAR *this,
        struct _GUID *Src,
        const struct Microsoft::Diagnostics::ITraceProfileDef *a3,
        char a4,
        bool *a5)
{
  struct wil::CallContextInfo *v9; // r8
  __int64 v10; // r8
  __int64 v11; // rcx
  int started; // eax
  unsigned int v13; // ebx
  int v15; // [rsp+20h] [rbp-648h]
  __int64 v16[2]; // [rsp+40h] [rbp-628h] BYREF
  __int128 v17; // [rsp+50h] [rbp-618h] BYREF
  __int128 v18; // [rsp+60h] [rbp-608h] BYREF
  int v19[4]; // [rsp+70h] [rbp-5F8h] BYREF
  int v20[4]; // [rsp+80h] [rbp-5E8h] BYREF
  int v21[2]; // [rsp+90h] [rbp-5D8h] BYREF
  int v22; // [rsp+A0h] [rbp-5C8h] BYREF
  int v23[4]; // [rsp+4F8h] [rbp-170h] BYREF
  int v24; // [rsp+510h] [rbp-158h]
  _QWORD v25[4]; // [rsp+530h] [rbp-138h] BYREF
  void **v26; // [rsp+550h] [rbp-118h] BYREF
  _BYTE v27[152]; // [rsp+558h] [rbp-110h] BYREF
  __int128 v28; // [rsp+5F0h] [rbp-78h]
  _BYTE v29[40]; // [rsp+600h] [rbp-68h] BYREF
  char v30; // [rsp+628h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+668h] [rbp+0h]

  v16[0] = (__int64)L"ErrorCode";
  v16[1] = 9LL;
  *(_QWORD *)&v17 = L"Tracer_FailedToStartTracing_0";
  *((_QWORD *)&v17 + 1) = 29LL;
  v18 = v17;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (unsigned int)v21,
    (unsigned int)&v18,
    0x1000000,
    0,
    0,
    0,
    0);
  *(_QWORD *)v21 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable';
  std::wstring::wstring(v25, (__m128i *)v16);
  v26 = &wil::ThreadFailureCache::`vftable';
  v28 = 0LL;
  memset_0(v27, 0, sizeof(v27));
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v29,
    (struct wil::details::IFailureCallback *)&v26,
    v9);
  v30 = 0;
  *(_QWORD *)&v18 = L"ScenarioId";
  *((_QWORD *)&v18 + 1) = 10LL;
  v16[0] = (__int64)L"ScenarioId";
  v16[1] = 10LL;
  *(_OWORD *)v19 = *(_OWORD *)v23;
  JsonBuilder::AddValue((int)&v22, (int)v20, 0, (int)v19, (__int64)v16, 251, 16, Src);
  LOBYTE(v10) = 0;
  LOBYTE(v11) = 8;
  v16[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v11, 0LL, v10);
  if ( v16[0] && v24 )
  {
    *(_OWORD *)v19 = v18;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)v21,
      (int)v20,
      (int)v23,
      (int)v19,
      v16);
  }
  v30 = 1;
  Microsoft::Diagnostics::Tracer::InitializeWpr((__int64)this, &v17);
  started = Microsoft::Diagnostics::Tracer::StartTracingImpl(this, a3, a4, a5);
  v13 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x133,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)started,
      v15);
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer **)&v17);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v21);
    return v13;
  }
  else
  {
    v30 = 0;
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer **)&v17);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v21);
    return 0LL;
  }
}
