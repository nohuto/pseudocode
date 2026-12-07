/*
 * XREFs of ?StartInactiveTimer@CAudioSession@@QEAAXXZ
 * Callers:
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 *     ?FinishConstruction@CAudioSession@@UEAAJPEAVCAudioSessionManager@@PEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKU_GUID@@@Z
 *     ?NewState@CAudioSession@@MEAAXW4_AudioSessionState@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?QueueRecurringItem@CSerialWorkQueue@@QEAAJKKV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@3@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAudioSession::StartInactiveTimer(PTP_TIMER **this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r8
  int v5; // eax
  _QWORD v6[9]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)(this + 62);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 62));
  v3 = (*(__int64 (__fastcall **)(struct IAudioService *))(*(_QWORD *)g_AudioService + 128LL))(g_AudioService);
  v6[0] = off_18017AD60;
  v6[1] = this;
  v6[7] = v6;
  v5 = CSerialWorkQueue::QueueRecurringItem(v3, *((unsigned int *)this + 60), v4, (__int64)v6, this + 67);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3539LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
