/*
 * XREFs of ??1_ExceptionHolder@details@Concurrency@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@U_ExceptionHolder@details@Concurrency@@@std@@EEAAXXZ
 * Callees:
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ
 */

void __fastcall Concurrency::details::_ExceptionHolder::~_ExceptionHolder(Concurrency::details::_ExceptionHolder *this)
{
  if ( !*(_DWORD *)this )
  {
    __debugbreak();
    Concurrency::details::_ReportUnobservedException(this);
  }
  std::vector<void *>::_Tidy((__int64)this + 32);
  __ExceptionPtrDestroy((__int64)this + 8);
}
