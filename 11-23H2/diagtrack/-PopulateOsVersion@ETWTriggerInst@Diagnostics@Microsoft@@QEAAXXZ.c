/*
 * XREFs of ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D2790
 * Callers:
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x18008DFD4 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801ED6C4 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v4; // rcx
  unsigned __int64 v5; // rdx
  char *v6; // rbx
  __int64 v7; // rdi
  unsigned __int64 v8; // rdx
  char *v9; // rcx
  char *v10; // r8
  void *v11; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456150 + 1, 0LL, 0LL) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456150 + 1, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x5F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    v6 = (char *)this + 400;
    v7 = (*(__int64 (__fastcall **)(_QWORD, void **))(**((_QWORD **)*(&xmmword_180456150 + 1) + 10) + 8LL))(
           *((_QWORD *)*(&xmmword_180456150 + 1) + 10),
           &v11);
    if ( v6 == (char *)v7 )
      goto LABEL_12;
    v8 = *((_QWORD *)v6 + 3);
    if ( v8 < 8 )
      goto LABEL_11;
    v9 = *(char **)v6;
    v5 = 2 * v8 + 2;
    if ( v5 >= 0x1000 )
      goto LABEL_16;
    while ( 1 )
    {
      operator delete(v9, v5);
LABEL_11:
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 3) = 7LL;
      *(_WORD *)v6 = 0;
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *((_OWORD *)v6 + 1) = *(_OWORD *)(v7 + 16);
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_QWORD *)(v7 + 24) = 7LL;
      *(_WORD *)v7 = 0;
LABEL_12:
      if ( v12 < 8 )
        break;
      v4 = (char *)v11;
      v5 = 2 * v12 + 2;
      if ( v5 < 0x1000
        || (v4 = (char *)*((_QWORD *)v11 - 1), v5 = 2 * v12 + 41, (unsigned __int64)((_BYTE *)v11 - v4 - 8) <= 0x1F) )
      {
        operator delete(v4, v5);
        return;
      }
      do
      {
        _o__invalid_parameter_noinfo_noreturn(v4, v5);
        __debugbreak();
LABEL_16:
        v10 = (char *)*((_QWORD *)v9 - 1);
        v5 += 39LL;
        v4 = (char *)(v9 - v10);
      }
      while ( (unsigned __int64)(v4 - 8) > 0x1F );
      v9 = v10;
    }
  }
}
