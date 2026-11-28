/*
 * XREFs of ??0_TaskCollectionBaseImpl@details@Concurrency@@QEAA@Uscheduler_ptr@2@@Z @ 0x1800537C8
 * Callers:
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x1800536E4 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall Concurrency::details::_TaskCollectionBaseImpl::_TaskCollectionBaseImpl(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 (__fastcall ***v5)(); // rcx

  _Cnd_init_in_situ((_Cnd_t)a1);
  _Mtx_init_in_situ((_Mtx_t)(a1 + 72), 2);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 152),
    a2);
  *(_QWORD *)(v4 + 16) = a2[2];
  *(_DWORD *)(a1 + 176) = 0;
  v5 = (__int64 (__fastcall ***)())a2[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
