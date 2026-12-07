/*
 * XREFs of ?ActivationDeferralComplete@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54322664@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartDeferredSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UnboostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall UndockedSearchAppExperienceManager::ActivationDeferralComplete(
        _TP_TIMER **this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 *v5; // rcx
  __int64 v6; // rax
  std::_Ref_count_base *v7; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_54322664>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_54322664>::GetImpl'::`2'::impl,
          a2,
          a3,
          a4)
    && !(*(unsigned __int8 (__fastcall **)(_TP_TIMER *, _TP_TIMER *))(*(_QWORD *)this[12] + 32LL))(this[12], this[8]) )
  {
    UndockedSearchAppExperienceManager::StartDeferredSuspensionTimer(this);
  }
  UndockedSearchAppExperienceManager::UnboostPriority(this);
  v5 = (__int64 *)this[99];
  if ( v5 )
  {
    v6 = *v5;
    *v5 = 0LL;
    v9 = 0LL;
    v8 = v6;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v9);
    v7 = this[100];
    this[100] = 0LL;
    this[99] = 0LL;
    if ( v7 )
    {
      std::_Ref_count_base::_Decref(v7);
    }
  }
}
