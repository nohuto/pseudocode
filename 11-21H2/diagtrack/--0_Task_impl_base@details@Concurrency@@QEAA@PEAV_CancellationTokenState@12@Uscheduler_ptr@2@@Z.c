/*
 * XREFs of ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x1800FADC4
 * Callers:
 *     ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj2@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z @ 0x1800FAD18 (--$-0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@-$_Ref_count_obj2@.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0_TaskCollectionBaseImpl@details@Concurrency@@QEAA@Uscheduler_ptr@2@@Z @ 0x1800FAEA8 (--0_TaskCollectionBaseImpl@details@Concurrency@@QEAA@Uscheduler_ptr@2@@Z.c)
 */

__int64 __fastcall Concurrency::details::_Task_impl_base::_Task_impl_base(__int64 a1, __int64 a2, _QWORD *a3)
{
  std::_Ref_count_base *v6; // rcx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a1 = &Concurrency::details::_Task_impl_base::`vftable';
  *(_DWORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  _Mtx_init_in_situ((_Mtx_t)(a1 + 32), 2);
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v8,
    a3);
  v8[2] = a3[2];
  Concurrency::details::_TaskCollectionBaseImpl::_TaskCollectionBaseImpl(a1 + 136, v8);
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 352) = a1;
  *(_WORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 120) = a2;
  if ( a2 != 2 )
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
  v6 = (std::_Ref_count_base *)a3[1];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return a1;
}
