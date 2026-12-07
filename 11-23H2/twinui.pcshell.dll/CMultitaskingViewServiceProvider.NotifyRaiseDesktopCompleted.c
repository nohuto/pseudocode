/*
 * XREFs of ?NotifyRaiseDesktopCompleted@CMultitaskingViewServiceProvider@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMultitaskingViewServiceProvider::NotifyRaiseDesktopCompleted(
        CMultitaskingViewServiceProvider *this)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  int v3; // ebx

  v2 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 24) & -(__int64)(this != (CMultitaskingViewServiceProvider *)88));
  v3 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2, 1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 80LL))(*((_QWORD *)this + 11));
  if ( v3 >= 0 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
