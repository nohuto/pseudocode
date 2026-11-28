/*
 * XREFs of ?CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025615C
 * Callers:
 *     ?OnSettingsChange@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180252E44 (-OnSettingsChange@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18018E044 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801D45CC (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 */

void __fastcall Microsoft::Diagnostics::TraceSlot::CheckIfRunningTraceIsActiveOnHost(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  struct Microsoft::Diagnostics::Agent *Agent; // rax
  int v8; // eax
  const char *v9; // r9
  int v10[6]; // [rsp+20h] [rbp-58h] BYREF
  char v11; // [rsp+38h] [rbp-40h] BYREF
  __int128 v12; // [rsp+3Ch] [rbp-3Ch]
  GUID v13; // [rsp+4Ch] [rbp-2Ch]
  __int64 v14; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5
    && !*((_BYTE *)this + 905)
    && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AF0 + 1, 0LL, 0LL) )
  {
    v6 = *((_QWORD *)this + 3);
    v11 = *((_BYTE *)this + 360);
    v12 = *(_OWORD *)((char *)this + 8);
    v13 = GUID_NULL;
    v14 = v6;
    Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              (__int64)this,
              a3,
              a4);
    try
    {
      *(_QWORD *)v10 = 48LL;
      *(_QWORD *)&v10[2] = &v11;
      v8 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)Agent, 10, (__int128 *)v10);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x699,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v8);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x69C,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        v9);
    }
  }
}
