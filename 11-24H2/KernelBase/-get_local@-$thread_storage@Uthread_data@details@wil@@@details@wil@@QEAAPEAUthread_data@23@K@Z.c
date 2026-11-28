/*
 * XREFs of ?get_local@?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z @ 0x1800E0C20
 * Callers:
 *     ?get_or_create_local@?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z @ 0x1800E0B90 (-get_or_create_local@-$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_dat.c)
 *     ?suspend@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x180131E60 (-suspend@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::thread_storage<wil::details::thread_data>::get_local(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  for ( result = *(_QWORD *)(a1 + 8 * (a2 % 0xAuLL)); result; result = *(_QWORD *)(result + 8) )
  {
    if ( *(_DWORD *)result == a2 )
    {
      result += 16LL;
      return result;
    }
  }
  return result;
}
