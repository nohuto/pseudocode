/*
 * XREFs of ?SetManagerReference@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewManager@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewManager@@@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

__int64 __fastcall CMultitaskingViewServiceProvider::SetManagerReference(
        CMultitaskingViewServiceProvider *this,
        struct IMultitaskingViewManager *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbp
  int v5; // ebx

  v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 24) & -(__int64)(this != (CMultitaskingViewServiceProvider *)88));
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4, 1);
  Microsoft::WRL::ComPtr<IMultitaskingViewManager>::operator=((__int64 *)this + 9, (__int64)a2);
  if ( v5 >= 0 )
  {
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
