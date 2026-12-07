/*
 * XREFs of ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ
 * Callers:
 *     _CCaptureNotifier::AcquireReference_::_1_::dtor$2
 *     _CPlaybackNotifier::AcquireReference_::_1_::dtor$2
 *     _CSerialWorkQueue::RecurringWaitCallback_::_1_::dtor$0
 *     _CSerialWorkQueue::WorkCallback_::_1_::dtor$0
 *     _CWorkFifo::ScheduleWorkItem_::_1_::dtor$1
 *     _CXvmPowerReferenceManager::AcquirePowerReference_::_1_::dtor$2
 * Callees:
 *     <none>
 */

int __fastcall std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(_Mtx_t *a1)
{
  return _Mtx_unlock(*a1);
}
