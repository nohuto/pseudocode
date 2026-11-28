/*
 * XREFs of ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180063C6C
 * Callers:
 *     ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x180055D78 (--$-0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@-$task@V-$cloud_store_data@UBlueLightReduction.c)
 *     ??$?0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@Z @ 0x180056164 (--$-0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@-$task@V-$cloud_store_data@USettings@BlueLight.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800621CC (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800E0750 (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 *     Concurrency::task_long_::task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e___ @ 0x18014D814 (Concurrency--task_long_--task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e___.c)
 *     ??$?0V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@Z @ 0x1801B649C (--$-0V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@-$task@V-$cloud_store_data@URadialControllerSe.c)
 *     ??$?0V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@Z @ 0x1801B6CA8 (--$-0V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@-$task@V-$cloud_store_data@URadialControllerSe.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180063BA0 (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_Task_impl_base::_RegisterCancellation(__int64 a1, __int128 *a2)
{
  __int64 v4; // r8
  char *v5; // rdi
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-28h]

  v8 = 0LL;
  v4 = *((_QWORD *)a2 + 1);
  if ( v4 )
  {
    v8 = *a2;
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 12));
  }
  v5 = (char *)operator new(0xD0uLL);
  *(_QWORD *)v5 = &Concurrency::details::_RefCounter::`vftable';
  *((_DWORD *)v5 + 2) = 1;
  *(_QWORD *)v5 = &Concurrency::details::_CancellationTokenRegistration::`vftable';
  *((_DWORD *)v5 + 4) = 3;
  _Cnd_init_in_situ((_Cnd_t)(v5 + 24));
  _Mtx_init_in_situ((_Mtx_t)(v5 + 96), 2);
  v5[176] = 0;
  *((_QWORD *)v5 + 23) = 0LL;
  *(_QWORD *)v5 = &Concurrency::details::_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>::`vftable';
  *((_QWORD *)v5 + 24) = 0LL;
  *((_QWORD *)v5 + 25) = 0LL;
  v6 = *((_QWORD *)&v8 + 1);
  if ( *((_QWORD *)&v8 + 1) )
  {
    *((_OWORD *)v5 + 12) = v8;
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v8 + 1) + 12LL));
    v6 = *((_QWORD *)&v8 + 1);
  }
  *(_QWORD *)(a1 + 128) = v5;
  Concurrency::details::_CancellationTokenState::_RegisterCallback(
    *(Concurrency::details::_CancellationTokenState **)(a1 + 120),
    (struct Concurrency::details::_CancellationTokenRegistration *)v5);
  if ( v6 && !_InterlockedDecrement((volatile signed __int32 *)(v6 + 12)) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v8 + 1) + 8LL))(*((_QWORD *)&v8 + 1));
  v7 = (volatile signed __int32 *)*((_QWORD *)a2 + 1);
  if ( v7 )
  {
    if ( !_InterlockedDecrement(v7 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
}
