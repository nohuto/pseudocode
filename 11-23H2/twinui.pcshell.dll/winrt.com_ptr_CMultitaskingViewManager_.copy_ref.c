/*
 * XREFs of ?copy_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEAAXPEAVCMultitaskingViewManager@@@Z
 * Callers:
 *     CMultitaskingViewManager::DismissRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?unconditional_release_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<CMultitaskingViewManager>::copy_ref(__int64 *a1, volatile int *a2)
{
  __int64 result; // rax

  if ( (volatile int *)*a1 != a2 )
  {
    if ( *a1 )
    {
      result = winrt::com_ptr<CMultitaskingViewManager>::unconditional_release_ref(a1, a2);
    }
    *a1 = (__int64)a2;
    if ( a2 )
    {
      return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a2 + 9), a2);
    }
  }
  return result;
}
