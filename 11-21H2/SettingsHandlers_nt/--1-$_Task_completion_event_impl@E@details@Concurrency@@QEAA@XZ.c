/*
 * XREFs of ??1?$_Task_completion_event_impl@E@details@Concurrency@@QEAA@XZ @ 0x1800EF984
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ @ 0x1800F0DE0 (-_Destroy@-$_Ref_count_obj2@U-$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Concurrency::details::_Task_completion_event_impl<unsigned char>::~_Task_completion_event_impl<unsigned char>(
        __int64 a1)
{
  _QWORD *i; // rbx
  __int64 v3; // rdx

  for ( i = *(_QWORD **)a1; i != *(_QWORD **)(a1 + 8); i += 2 )
  {
    v3 = *i + 16LL;
    LOBYTE(v3) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*i + 8LL))(
      *i,
      v3,
      0LL,
      0LL,
      *i + 16LL);
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(a1 + 112);
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 24));
  return std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>(a1);
}
