/*
 * XREFs of ??1?$com_ptr@UIPinnedList@@@winrt@@QEAA@XZ
 * Callers:
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$6
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIPinnedList@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<IPinnedList>::~com_ptr<IPinnedList>(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<IPinnedList>::unconditional_release_ref(a1);
  }
  return result;
}
