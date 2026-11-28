/*
 * XREFs of ?_Destroy@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAXPEAV?$task@X@Concurrency@@0@Z @ 0x1800F0E28
 * Callers:
 *     _std::vector_Concurrency::task_void__std::allocator_Concurrency::task_void_____::_Emplace_reallocate_Concurrency::task_void____::_1_::catch$8 @ 0x1802414E3 (_std--vector_Concurrency--task_void__std--allocator_Concurrency--task_void_____--_Emplace_reallo.c)
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 */

__int64 __fastcall std::vector<Concurrency::task<void>>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(v4);
      v4 += 16LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
