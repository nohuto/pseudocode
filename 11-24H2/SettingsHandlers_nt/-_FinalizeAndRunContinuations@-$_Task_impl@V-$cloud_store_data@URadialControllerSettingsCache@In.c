/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x180252FF8
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180253188 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Window.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18005C31C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800AA8FC (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ??4?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18024E07C (--4-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        void **a2)
{
  struct _Mtx_internal_imp_t *v4; // rcx

  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::operator=(
    (__int64)this + 272,
    (__int64)a2);
  std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  v4 = (Concurrency::details::_Task_impl_base *)((char *)this + 32);
  if ( *((_DWORD *)this + 2) == 4 )
  {
    _Mtx_unlock(v4);
  }
  else
  {
    *((_DWORD *)this + 2) = 3;
    _Mtx_unlock(v4);
    std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 160));
    if ( *((int *)this + 54) < 2 )
      *((_DWORD *)this + 54) = 2;
    _Cnd_broadcast((Concurrency::details::_Task_impl_base *)((char *)this + 88));
    _Mtx_unlock((Concurrency::details::_Task_impl_base *)((char *)this + 160));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations(this);
  }
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(a2);
}
