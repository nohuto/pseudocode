/*
 * XREFs of ??1SubscriptionList@details_abi@wil@@QEAA@XZ
 * Callers:
 *     ??1FeatureStateData@details_abi@wil@@QEAA@XZ
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::SubscriptionList::~SubscriptionList(LPCRITICAL_SECTION lpCriticalSection)
{
  HANDLE LockSemaphore; // rdi
  HANDLE ProcessHeap; // rax

  LockSemaphore = lpCriticalSection[1].LockSemaphore;
  lpCriticalSection[1].LockSemaphore = 0LL;
  if ( LockSemaphore )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, LockSemaphore);
  }
  DeleteCriticalSection(lpCriticalSection);
}
