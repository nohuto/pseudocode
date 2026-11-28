/*
 * XREFs of ?get_or_create_local@?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z @ 0x180132E94
 * Callers:
 *     ?resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x180133254 (-resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 *     ?subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z0PEBUWilFailureSubscriptionInfo@@@Z @ 0x180133434 (-subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWi.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180043580 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?get_local@?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z @ 0x180132E50 (-get_local@-$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z.c)
 */

__int64 __fastcall wil::details::thread_storage<wil::details::thread_data>::get_or_create_local(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 v2; // rdi
  __int64 result; // rax
  signed __int64 v5; // rcx
  unsigned __int64 v6; // r8
  signed __int64 v7; // rax

  v2 = a2;
  result = wil::details::thread_storage<wil::details::thread_data>::get_local(a1, a2);
  if ( !result )
  {
    result = (__int64)wil::details::ProcessHeapAlloc(0, 0x38uLL);
    v5 = result;
    if ( result )
    {
      *(_QWORD *)(result + 8) = 0LL;
      *(_DWORD *)result = v2;
      *(_OWORD *)(result + 16) = 0LL;
      *(_OWORD *)(result + 32) = 0LL;
      *(_QWORD *)(result + 48) = 0LL;
      v6 = (unsigned int)v2 - 10 * (v2 / 0xA);
      _m_prefetchw((const void *)(a1 + 8 * v6));
      do
      {
        v7 = *(_QWORD *)(a1 + 8 * v6);
        *(_QWORD *)(v5 + 8) = v7;
      }
      while ( v7 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v6), v5, v7) );
      return v5 + 16;
    }
  }
  return result;
}
