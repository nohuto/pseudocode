/*
 * XREFs of ?get_or_create_local@?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z @ 0x1800E0B90
 * Callers:
 *     ?subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z0PEBUWilFailureSubscriptionInfo@@@Z @ 0x1800E0A84 (-subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWi.c)
 *     ?resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x180131C98 (-resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180065FF8 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?get_local@?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z @ 0x1800E0C20 (-get_local@-$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z.c)
 */

_DWORD *__fastcall wil::details::thread_storage<wil::details::thread_data>::get_or_create_local(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 v2; // rdi
  _DWORD *result; // rax
  signed __int64 v5; // rcx
  unsigned __int64 v6; // r8
  signed __int64 v7; // rax

  v2 = a2;
  result = (_DWORD *)wil::details::thread_storage<wil::details::thread_data>::get_local();
  if ( !result )
  {
    result = wil::details::ProcessHeapAlloc(0, 0x38uLL);
    v5 = (signed __int64)result;
    if ( result )
    {
      *result = v2;
      result[1] = 0;
      *((_QWORD *)result + 1) = 0LL;
      *((_OWORD *)result + 1) = 0LL;
      *((_OWORD *)result + 2) = 0LL;
      *((_QWORD *)result + 6) = 0LL;
      v6 = (unsigned int)v2 - 10 * (v2 / 0xA);
      _m_prefetchw((const void *)(a1 + 8 * v6));
      do
      {
        v7 = *(_QWORD *)(a1 + 8 * v6);
        *(_QWORD *)(v5 + 8) = v7;
      }
      while ( v7 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v6), v5, v7) );
      return (_DWORD *)(v5 + 16);
    }
  }
  return result;
}
