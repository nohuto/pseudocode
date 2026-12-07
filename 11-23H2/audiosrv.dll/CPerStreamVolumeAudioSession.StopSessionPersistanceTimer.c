/*
 * XREFs of ?StopSessionPersistanceTimer@CPerStreamVolumeAudioSession@@AEAAJXZ
 * Callers:
 *     ?Disconnect@CPerStreamVolumeAudioSession@@EEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?NewState@CPerStreamVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 *     ?SetVolume@CPerStreamVolumeAudioSession@@EEAAJMPEBU_GUID@@PEAH@Z
 * Callees:
 *     ??1_RecurringTask@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CPerStreamVolumeAudioSession::StopSessionPersistanceTimer(CPerStreamVolumeAudioSession *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  PTP_TIMER *v3; // rsi

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 936);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 936));
  v3 = (PTP_TIMER *)*((_QWORD *)this + 123);
  *((_QWORD *)this + 123) = 0LL;
  if ( v3 )
  {
    _RecurringTask::~_RecurringTask(v3);
    operator delete(v3);
  }
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return 0LL;
}
