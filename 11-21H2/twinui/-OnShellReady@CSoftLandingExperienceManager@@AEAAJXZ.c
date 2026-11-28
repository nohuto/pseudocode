/*
 * XREFs of ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800809B4
 * Callers:
 *     ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x180080970 (-OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180036788 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?CreateWindowsTipWpnRegistration@@YAJXZ @ 0x180080D38 (-CreateWindowsTipWpnRegistration@@YAJXZ.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18008104C (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18008107C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@details@wil@@QEAA_NXZ @ 0x180232B84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@details@w.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::OnShellReady(CSoftLandingExperienceManager *this, __int64 a2)
{
  __int64 v3; // rcx
  int WindowsTipWpnRegistration; // ebx
  __int64 v6; // rdx
  struct wil::details::IFunctorHost *v7; // r8
  _QWORD v8[2]; // [rsp+20h] [rbp-60h] BYREF
  struct DiagnosticsInfo v9; // [rsp+30h] [rbp-50h] BYREF
  const char *v10; // [rsp+38h] [rbp-48h]
  __int64 v11; // [rsp+40h] [rbp-40h]
  __int16 v12; // [rsp+48h] [rbp-38h]
  _BYTE v13[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h]
  int v15; // [rsp+64h] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  char v17; // [rsp+90h] [rbp+10h] BYREF

  *((_BYTE *)this + 376) = 1;
  v3 = *((_QWORD *)this + 40);
  if ( v3 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v3, a2);
    *((_QWORD *)this + 40) = 0LL;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToNewNotificationWnf(this);
  if ( WindowsTipWpnRegistration < 0 )
  {
    v6 = 400LL;
  }
  else
  {
    v17 = 0;
    v9 = (struct DiagnosticsInfo)retaddr;
    v10 = "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp";
    v11 = 0LL;
    v12 = 514;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MinuteZeroExperiences>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MinuteZeroExperiences>::GetImpl'::`2'::impl) )
    {
      v8[0] = &off_180466628;
      v8[1] = &v17;
      wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v13, 0x81AA4Au, &v9);
      wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v13, v7);
      if ( v14 )
        *(_DWORD *)(v14 + 16) = v15;
    }
    WindowsTipWpnRegistration = CreateWindowsTipWpnRegistration();
    if ( WindowsTipWpnRegistration >= 0 )
      return 0LL;
    v6 = 402LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)WindowsTipWpnRegistration);
  return (unsigned int)WindowsTipWpnRegistration;
}
