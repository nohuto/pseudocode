/*
 * XREFs of ??1CMuteSoftware@@EEAA@XZ
 * Callers:
 *     ??_ECMuteSoftware@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1_RecurringTask@@QEAA@XZ
 *     ??1CMuteControlBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CMuteSoftware::~CMuteSoftware(CMuteSoftware *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &CMuteSoftware::`vftable';
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    _RecurringTask::~_RecurringTask(*((PTP_TIMER **)this + 13));
    operator delete(v2);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this + 6);
  CMuteControlBase::~CMuteControlBase(this);
}
