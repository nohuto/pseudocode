/*
 * XREFs of ?StartSessionPersistanceTimer@CPerStreamVolumeAudioSession@@AEAAJXZ
 * Callers:
 *     ?SetAllVolumes@CPerStreamVolumeAudioSession@@EEAAJIPEBMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolume@CPerStreamVolumeAudioSession@@EEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetMute@CPerStreamVolumeAudioSession@@EEAAJHPEBU_GUID@@HPEAH@Z
 *     ?SetVolume@CPerStreamVolumeAudioSession@@EEAAJMPEBU_GUID@@PEAH@Z
 * Callees:
 *     ?QueueRecurringItem@CSerialWorkQueue@@QEAAJKKV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPerStreamVolumeAudioSession::StartSessionPersistanceTimer(CPerStreamVolumeAudioSession *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // edi
  _QWORD v8[8]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*((_BYTE *)this + 920) || !*((_QWORD *)this + 116) )
  {
    return 0LL;
  }
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 936);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 936));
  if ( *((_QWORD *)this + 123)
    || (v3 = (*(__int64 (__fastcall **)(struct IAudioService *))(*(_QWORD *)g_AudioService + 128LL))(g_AudioService),
        v8[0] = off_1801700A0,
        v8[1] = this,
        v8[7] = v8,
        v5 = CSerialWorkQueue::QueueRecurringItem(v3, 5000LL, v4, (__int64)v8, (PTP_TIMER **)this + 123),
        v6 = v5,
        v5 >= 0) )
  {
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4290LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
    (const char *)(unsigned int)v5);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v6;
}
