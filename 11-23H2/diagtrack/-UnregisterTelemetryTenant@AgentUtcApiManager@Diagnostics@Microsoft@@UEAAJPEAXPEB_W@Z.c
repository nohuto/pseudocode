/*
 * XREFs of ?UnregisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z @ 0x18020AD70
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800890D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E15C4 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180167AF4 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18017F164 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801DFD70 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ?WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z @ 0x18020AFC0 (-WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::UnregisterTelemetryTenant(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        void *a2,
        const wchar_t *a3)
{
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  struct Microsoft::Diagnostics::Agent *Agent; // rbx
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // ebx
  const char *v17; // r9
  int v18; // eax
  unsigned int v19; // ebx
  _BYTE v20[16]; // [rsp+30h] [rbp-88h] BYREF
  void **p_lpMem; // [rsp+40h] [rbp-78h] BYREF
  int v22; // [rsp+48h] [rbp-70h]
  char *v23[2]; // [rsp+50h] [rbp-68h] BYREF
  int v24[2]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v25; // [rsp+68h] [rbp-50h]
  __int128 v26; // [rsp+70h] [rbp-48h] BYREF
  __int128 v27; // [rsp+80h] [rbp-38h] BYREF
  void *lpMem; // [rsp+90h] [rbp-28h] BYREF
  __int64 v29; // [rsp+98h] [rbp-20h]
  char v30; // [rsp+A0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v32; // [rsp+C0h] [rbp+8h] BYREF

  v32 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v20,
    (Microsoft::Diagnostics::AgentUtcApiManager *)((char *)this + 64),
    (__int64)&v32);
  if ( !v20[8] )
  {
    v6 = -2017128405;
    v7 = 166LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)v6);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
    return v6;
  }
  if ( !a3 )
  {
    v6 = -2147024809;
    v7 = 171LL;
    goto LABEL_5;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804561E0, 0LL, 0LL) )
  {
    lpMem = 0LL;
    v29 = 0LL;
    v30 = 1;
    v9 = -1LL;
    do
      ++v9;
    while ( a3[v9] );
    try
    {
      v23[0] = (char *)a3;
      v23[1] = (char *)v9;
      *(_QWORD *)v24 = L"ikey";
      v25 = 4LL;
      p_lpMem = &lpMem;
      v22 = 0;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v27,
        (int **)&lpMem,
        v5,
        (__int64)&p_lpMem,
        (char **)v24,
        v23);
      Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v10,
                v11,
                v12);
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v26,
        (__int64)lpMem,
        4LL * (unsigned int)v29);
      v14 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)Agent, 16, &v26);
      v16 = v14;
      if ( v14 >= 0 )
      {
        LOBYTE(v15) = 16;
        v18 = Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent(this, v15);
        v19 = v18;
        if ( v18 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBA,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
            (const char *)(unsigned int)v18);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
        result = v19;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB8,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
          (const char *)(unsigned int)v14);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
        result = v16;
      }
    }
    catch ( ... )
    {
      LODWORD(v32) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0xBC,
                       (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                       v17);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
      return (unsigned int)v32;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB0,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)0x80070015LL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
    return 2147942421LL;
  }
  return result;
}
