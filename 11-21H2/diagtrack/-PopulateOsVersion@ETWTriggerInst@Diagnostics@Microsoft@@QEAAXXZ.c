/*
 * XREFs of ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003D8D8
 * Callers:
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x180028C34 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801E1F34 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003D860 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _OWORD *v4; // rdi
  __int64 v5; // rbx
  _BYTE *v6; // rcx
  unsigned __int64 v7; // rdx
  void *v8; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A70, 0LL, 0LL) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A70, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x58,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    v4 = (_OWORD *)((char *)this + 384);
    v5 = (*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)(xmmword_180404A70 + 80) + 8LL))(
           *(_QWORD *)(xmmword_180404A70 + 80),
           &v8);
    if ( v4 != (_OWORD *)v5 )
    {
      std::wstring::_Tidy_deallocate((__int64)v4);
      *v4 = *(_OWORD *)v5;
      v4[1] = *(_OWORD *)(v5 + 16);
      *(_QWORD *)(v5 + 16) = 0LL;
      *(_QWORD *)(v5 + 24) = 7LL;
      *(_WORD *)v5 = 0;
    }
    if ( v9 >= 8 )
    {
      v6 = v8;
      v7 = 2 * v9 + 2;
      if ( v7 >= 0x1000 )
      {
        v6 = (_BYTE *)*((_QWORD *)v8 - 1);
        v7 = 2 * v9 + 41;
        if ( (unsigned __int64)((_BYTE *)v8 - v6 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v6, v7);
          __debugbreak();
          JUMPOUT(0x18003D9F6LL);
        }
      }
      operator delete(v6, v7);
    }
  }
}
