/*
 * XREFs of ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18007D0F4
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800BE14C (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 * Callees:
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007C1AC (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C2C0 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18007C310 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18007C374 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x18007C9D8 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracing(
        OLECHAR *this,
        struct _GUID *a2,
        const struct Microsoft::Diagnostics::ITraceProfileDef *a3,
        char a4,
        bool *a5)
{
  struct wil::CallContextInfo *v9; // r8
  int started; // eax
  unsigned int v11; // ebx
  int v13; // [rsp+20h] [rbp-5E8h]
  __m128i v14; // [rsp+40h] [rbp-5C8h] BYREF
  __m128i v15; // [rsp+50h] [rbp-5B8h] BYREF
  __m128i v16; // [rsp+60h] [rbp-5A8h] BYREF
  _QWORD v17[132]; // [rsp+70h] [rbp-598h] BYREF
  _OWORD v18[3]; // [rsp+490h] [rbp-178h] BYREF
  _BYTE v19[32]; // [rsp+4C8h] [rbp-140h] BYREF
  void **v20; // [rsp+4E8h] [rbp-120h] BYREF
  _BYTE v21[152]; // [rsp+4F0h] [rbp-118h] BYREF
  __int64 v22; // [rsp+588h] [rbp-80h]
  __int64 v23; // [rsp+590h] [rbp-78h]
  _BYTE v24[40]; // [rsp+598h] [rbp-70h] BYREF
  char v25; // [rsp+5C0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+608h] [rbp+0h]

  v14.m128i_i64[0] = (__int64)L"ErrorCode";
  v14.m128i_i64[1] = 9LL;
  v15.m128i_i64[0] = (__int64)L"Tracer_FailedToStartTracing_0";
  v15.m128i_i64[1] = 29LL;
  v16 = v14;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (unsigned int)v17,
    (unsigned int)&v15,
    0x1000000,
    0,
    0,
    0,
    0);
  v17[0] = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  v17[81] = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  std::wstring::wstring(v19, &v16);
  v20 = &wil::ThreadFailureCache::`vftable';
  v22 = 0LL;
  v23 = 0LL;
  memset_0(v21, 0, sizeof(v21));
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v24,
    (struct wil::details::IFailureCallback *)&v20,
    v9);
  v25 = 0;
  v15.m128i_i64[0] = (__int64)L"ScenarioId";
  v15.m128i_i64[1] = 10LL;
  v16 = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v17, v18, &v16, (char *)a2);
  v25 = 1;
  Microsoft::Diagnostics::Tracer::InitializeWpr((__int64)this, &v14);
  started = Microsoft::Diagnostics::Tracer::StartTracingImpl(this, a3, a4, a5);
  v11 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x133,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)started,
      v13);
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer **)&v14);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v17);
    return v11;
  }
  else
  {
    v25 = 0;
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer **)&v14);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v17);
    return 0LL;
  }
}
