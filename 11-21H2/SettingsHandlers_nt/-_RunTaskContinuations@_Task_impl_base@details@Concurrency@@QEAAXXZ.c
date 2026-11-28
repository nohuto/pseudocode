/*
 * XREFs of ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x180063E30
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_720409db1bd15d8afa62ef77b02aba48_@@X$$V@std@@EEAAXXZ @ 0x180062CC0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_720409db1bd15d8afa62ef77b02aba48_@@X$$V@std@@EEAAXXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180063274 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1800633A8 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180063628 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x1800E0B54 (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_e8cfff92e5fbfa878eab5f28832efc9e__Concurrency::details::_TypeSelectorNoAsync_::_Perform @ 0x18015A010 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_e8cfff92e5fbfa878eab5f2883_ea_18015A010.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801C9194 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@w.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801C9424 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Window.c)
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x180064100 (-_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandle.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl_base::_RunTaskContinuations(
        Concurrency::details::_Task_impl_base *this)
{
  _BYTE *v2; // rbx
  _BYTE *v3; // rsi
  __int64 v4; // r8
  char *v5; // rdx
  __int64 v6; // rax
  char *v7; // rdx
  Concurrency::details::_Task_impl_base *v8[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = (_BYTE *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v2 )
  {
    do
    {
      v3 = (_BYTE *)*((_QWORD *)v2 + 1);
      (*(void (__fastcall **)(_BYTE *, Concurrency::details::_Task_impl_base **))(*(_QWORD *)v2 + 16LL))(v2, v8);
      if ( *((_DWORD *)this + 2) != 4 || v2[32] )
      {
        Concurrency::details::_Task_impl_base::_ScheduleContinuationTask(
          v8[0],
          (struct Concurrency::details::_ContinuationTaskHandleBase *)v2);
      }
      else
      {
        v5 = (char *)this + 16;
        v6 = *(_QWORD *)v8[0];
        if ( *((_QWORD *)this + 2) )
        {
          LOBYTE(v4) = 1;
          LOBYTE(v5) = 1;
          (*(void (__fastcall **)(Concurrency::details::_Task_impl_base *, char *, __int64))(v6 + 8))(v8[0], v5, v4);
        }
        else
        {
          v7 = (char *)v8[0] + 16;
          LOBYTE(v7) = 1;
          (*(void (__fastcall **)(Concurrency::details::_Task_impl_base *, char *, _QWORD, _QWORD, char *))(v6 + 8))(
            v8[0],
            v7,
            0LL,
            0LL,
            (char *)v8[0] + 16);
        }
        (**(void (__fastcall ***)(_BYTE *, __int64))v2)(v2, 1LL);
      }
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v8);
      v2 = v3;
    }
    while ( v3 );
  }
}
