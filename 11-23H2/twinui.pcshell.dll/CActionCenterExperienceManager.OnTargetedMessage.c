/*
 * XREFs of ?OnTargetedMessage@CActionCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 * Callers:
 *     ?OnMessage@CActionCenterExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ??$ActionCenterDidntLaunchInSpecifiedTime@AEBK@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAXAEBK@Z
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?OnDpiOrHighContrastChanged@CActionCenterExperienceManager@@AEAAJXZ
 *     ?OnShellReady@CActionCenterExperienceManager@@AEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CActionCenterExperienceManager::OnTargetedMessage(_TP_TIMER **a1, int a2)
{
  int v3; // ebx
  int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        v3 = CActionCenterExperienceManager::OnDpiOrHighContrastChanged((CActionCenterExperienceManager *)a1);
        if ( v3 >= 0 )
        {
          return 0LL;
        }
        v6 = 605LL;
      }
      else
      {
        v3 = -2147418113;
        v6 = 609LL;
      }
    }
    else
    {
      NotificationCenterUITelemetry::NotificationCenterTelemetry::ActionCenterDidntLaunchInSpecifiedTime<unsigned long const &>((__int64)a1);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        a1 + 85,
        0LL);
      v10 = CActionCenterExperienceManager::Hide((CActionCenterExperienceManager *)a1, v7, v8, v9);
      v3 = v10;
      if ( v10 >= 0 )
      {
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        635LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      v6 = 601LL;
    }
  }
  else
  {
    v3 = CActionCenterExperienceManager::OnShellReady((CActionCenterExperienceManager *)a1);
    if ( v3 >= 0 )
    {
      return 0LL;
    }
    v6 = 597LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
