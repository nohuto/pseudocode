/*
 * XREFs of ??1_RecurringTask@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@std@@QEAA@XZ
 *     ??1CAudioSession@@MEAA@XZ
 *     ??1CBtAudioResourceManagerBase@@QEAA@XZ
 *     ??1CBtLeAudioResourceManager@@UEAA@XZ
 *     ??1CEndpointStore@@UEAA@XZ
 *     ??1CMuteSoftware@@EEAA@XZ
 *     ??1CPerStreamVolumeAudioSession@@EEAA@XZ
 *     ??1CVolumeSoftware@@EEAA@XZ
 *     ?FinalRelease@CAudioSession@@MEAAXXZ
 *     ?NewState@CAudioSession@@MEAAXW4_AudioSessionState@@@Z
 *     ?QueueRecurringItem@CSerialWorkQueue@@QEAAJKKV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@3@@Z
 *     ?StopSessionPersistanceTimer@CPerStreamVolumeAudioSession@@AEAAJXZ
 *     std::_Func_impl_no_alloc__lambda_61c5e62474d0286cbc3b24e8797afd30__void_::_Do_call
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?reset@?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAXXZ
 */

void __fastcall _RecurringTask::~_RecurringTask(PTP_TIMER *this)
{
  _TP_TIMER *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *this;
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*this, 1);
    CloseThreadpoolTimer(*this);
  }
  std::shared_ptr<std::function<void (void)>>::reset(this + 1);
  v3 = this[2];
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
