/*
 * XREFs of ?ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800D5F2C
 * Callers:
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18012BE90 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B0358 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180189FBC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ResolvePreliminaryStorageBufferType(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        char a2)
{
  char v2; // bl
  __int64 v4; // rax
  __int16 v5; // [rsp+38h] [rbp+10h]

  v2 = 0;
  if ( a2
    || (((_WORD)qword_18045626A - 2) & 0xFFFD) == 0
    && (v4 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 128LL))(this),
        *(_QWORD *)v4 == 0x5807CC3C541DAE91LL)
    && *(_DWORD *)(v4 + 8) == 1455580336
    && *(_DWORD *)(v4 + 12) == -388557284 )
  {
    v2 = 2;
  }
  else if ( !Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(this) )
  {
    v2 = 1;
  }
  HIBYTE(v5) = v2;
  LOBYTE(v5) = 1;
  *(_WORD *)((char *)this + 289) = v5;
}
