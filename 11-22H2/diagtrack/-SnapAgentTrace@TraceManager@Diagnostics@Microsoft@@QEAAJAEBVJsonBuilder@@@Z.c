/*
 * XREFs of ?SnapAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802688F4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_288a7ee6a5a086331a6ece7e595676dc__void_::_Do_call @ 0x1801E25F0 (std--_Func_impl_no_alloc__lambda_288a7ee6a5a086331a6ece7e595676dc__void_--_Do_call.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18017F9A4 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801E0E60 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ?SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z @ 0x1802689E4 (-SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TraceManager::SnapAgentTrace(
        Microsoft::Diagnostics::TraceManager *this,
        const struct JsonBuilder *a2)
{
  __int64 v2; // rdx
  int v3; // ebx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rax
  struct Microsoft::Diagnostics::Agent *Agent; // rax
  int v8; // eax
  struct _GUID v10; // [rsp+30h] [rbp-38h] BYREF
  struct _GUID v11; // [rsp+40h] [rbp-28h] BYREF
  int v12; // [rsp+50h] [rbp-18h]
  int v13; // [rsp+54h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = GUID_NULL;
  v3 = Microsoft::Diagnostics::TraceManager::SnapAgentTraceImpl(this, a2, &v10);
  if ( v3 < 0 )
  {
    v6 = *(_QWORD *)&v10.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v10.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v6 = *(_QWORD *)v10.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v6 )
    {
      v11 = v10;
      v12 = v3;
      v13 = 0;
      Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v2,
                v4,
                v5);
      *(_QWORD *)&v10.Data1 = 24LL;
      *(_QWORD *)v10.Data4 = &v11;
      v8 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)Agent, 8, (__int128 *)&v10);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5CA,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
          (const char *)(unsigned int)v8);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5CD,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  return (unsigned int)v3;
}
