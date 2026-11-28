/*
 * XREFs of ?RegisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z @ 0x1802098B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800890D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E15C4 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180167AF4 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18017F164 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801DFD70 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ?WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z @ 0x18020AFC0 (-WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::AgentUtcApiManager::RegisterTelemetryTenant(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        void *a2,
        const wchar_t *a3,
        int a4,
        ...)
{
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::Agent *Agent; // rbx
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // ebx
  const char *v19; // r9
  int v20; // eax
  unsigned int v21; // ebx
  void *lpMem; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-F0h]
  char v24; // [rsp+50h] [rbp-E8h]
  _BYTE v25[24]; // [rsp+58h] [rbp-E0h] BYREF
  void **p_lpMem; // [rsp+70h] [rbp-C8h] BYREF
  int v27; // [rsp+78h] [rbp-C0h]
  int v28[4]; // [rsp+80h] [rbp-B8h] BYREF
  int v29[4]; // [rsp+90h] [rbp-A8h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-98h] BYREF
  char *v31[2]; // [rsp+B0h] [rbp-88h] BYREF
  char *v32[2]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v33[2]; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v34[2]; // [rsp+E0h] [rbp-58h] BYREF
  __int128 v35; // [rsp+F0h] [rbp-48h] BYREF
  __int128 v36; // [rsp+100h] [rbp-38h] BYREF
  __int128 v37; // [rsp+110h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]
  __int64 v39; // [rsp+140h] [rbp+8h] BYREF
  int Src; // [rsp+158h] [rbp+20h] BYREF
  va_list va; // [rsp+160h] [rbp+28h] BYREF

  va_start(va, a4);
  Src = a4;
  v39 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v25,
    (Microsoft::Diagnostics::AgentUtcApiManager *)((char *)this + 64),
    (__int64)&v39);
  if ( !v25[8] )
  {
    v8 = -2017128405;
    v9 = 123LL;
    goto LABEL_16;
  }
  if ( !a3 || (unsigned int)(a4 - 1) > 0x63FFFFF )
  {
    v8 = -2147024809;
    v9 = 128LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)v8);
LABEL_17:
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
    return v8;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804561E0, 0LL, 0LL) )
  {
    lpMem = 0LL;
    v23 = 0LL;
    v24 = 1;
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    try
    {
      v31[0] = (char *)a3;
      v31[1] = (char *)v11;
      v32[0] = (char *)L"ikey";
      v32[1] = (char *)4;
      p_lpMem = &lpMem;
      v27 = 0;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v35,
        (int **)&lpMem,
        v7,
        (__int64)&p_lpMem,
        v32,
        v31);
      v33[0] = (__int64)L"dsib";
      v33[1] = 4LL;
      *(_QWORD *)v28 = &lpMem;
      v28[2] = 0;
      JsonBuilder::AddValue((unsigned __int64 *)&lpMem, &v36, 0, (__int64)v28, (char *)v33, 0xF6u, 4u, (char *)&Src);
      v34[0] = (__int64)L"duqib";
      v34[1] = 5LL;
      *(_QWORD *)v29 = &lpMem;
      v29[2] = 0;
      JsonBuilder::AddValue((unsigned __int64 *)&lpMem, &v37, 0, (__int64)v29, (char *)v34, 0xF6u, 4u, va);
      Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v12,
                v13,
                v14);
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v30,
        (__int64)lpMem,
        4LL * (unsigned int)v23);
      v16 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)Agent, 15, &v30);
      v18 = v16;
      if ( v16 >= 0 )
      {
        LOBYTE(v17) = 15;
        v20 = Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent(this, v17);
        v21 = v20;
        if ( v20 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x90,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
            (const char *)(unsigned int)v20);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
        result = v21;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
          (const char *)(unsigned int)v16);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
        result = v18;
      }
    }
    catch ( ... )
    {
      LODWORD(v39) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x92,
                       (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                       v19);
      v8 = v39;
      goto LABEL_17;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)0x80070015LL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
    return 2147942421LL;
  }
  return result;
}
