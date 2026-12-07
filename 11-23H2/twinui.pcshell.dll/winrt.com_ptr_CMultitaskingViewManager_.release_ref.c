/*
 * XREFs of ?release_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEAAXXZ
 * Callers:
 *     CMultitaskingViewManager::DismissRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<CMultitaskingViewManager>::release_ref(__int64 *a1, volatile int *a2)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<CMultitaskingViewManager>::unconditional_release_ref(a1, a2);
  }
  return result;
}
