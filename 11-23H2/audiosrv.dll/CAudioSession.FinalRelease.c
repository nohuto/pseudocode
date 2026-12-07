/*
 * XREFs of ?FinalRelease@CAudioSession@@MEAAXXZ
 * Callers:
 *     ??1CPerEndpointVolumeAudioSession@@EEAA@XZ
 *     ??1CPerStreamVolumeAudioSession@@EEAA@XZ
 * Callees:
 *     ??1_RecurringTask@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

void __fastcall CAudioSession::FinalRelease(CAudioSession *this)
{
  PTP_TIMER *v2; // rdi
  _QWORD *v3; // rdi
  _QWORD *v4; // rsi

  if ( *((_BYTE *)this + 904) )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"AudioSrv.dll", 0, 0, 1);
  }
  v2 = (PTP_TIMER *)*((_QWORD *)this + 67);
  *((_QWORD *)this + 67) = 0LL;
  if ( v2 )
  {
    _RecurringTask::~_RecurringTask(v2);
    operator delete(v2);
  }
  v3 = (_QWORD *)*((_QWORD *)this + 88);
  v4 = (_QWORD *)*((_QWORD *)this + 89);
  while ( v3 != v4 )
  {
    (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v3 + 32LL))(*v3, (char *)this + 8);
    ++v3;
  }
}
