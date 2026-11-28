/*
 * XREFs of ??1_ExceptionHolder@details@Concurrency@@QEAA@XZ @ 0x1802E4470
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@U_ExceptionHolder@details@Concurrency@@@std@@EEAAXXZ @ 0x1802E4BC0 (-_Destroy@-$_Ref_count_obj2@U_ExceptionHolder@details@Concurrency@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180143910 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 */

void __fastcall Concurrency::details::_ExceptionHolder::~_ExceptionHolder(Concurrency::details::_ExceptionHolder *this)
{
  if ( !*(_DWORD *)this )
  {
    __debugbreak();
    Concurrency::details::_ReportUnobservedException(this);
  }
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 32);
  __ExceptionPtrDestroy((char *)this + 8);
}
