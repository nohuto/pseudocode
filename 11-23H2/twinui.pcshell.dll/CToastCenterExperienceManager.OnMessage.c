/*
 * XREFs of ?OnMessage@CToastCenterExperienceManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ToastDidntLaunchInSpecifiedTime@AEBK@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAXAEBK@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Hide@CToastCenterExperienceManager@@AEAAJXZ
 *     ?OnCriticalNotification@CToastCenterExperienceManager@@AEAAJXZ
 *     ?OnDisplayContextChanged@CToastCenterExperienceManager@@AEAAJXZ
 *     ?OnNewNotification@CToastCenterExperienceManager@@AEAAJXZ
 *     ?OnShellReady@CToastCenterExperienceManager@@AEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CToastCenterExperienceManager::OnMessage(
        CToastCenterExperienceManager *this,
        enum Windows::Internal::Shell::Holographic::UserDisplayContext *a2,
        CToastCenterExperienceManager *a3,
        unsigned __int16 a4)
{
  _TP_TIMER **v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  char v9; // dl
  int v10; // eax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)a2 )
  {
    return 0LL;
  }
  v5 = (_TP_TIMER **)((char *)this - 32);
  if ( a3 != (CToastCenterExperienceManager *)((char *)this - 32) )
  {
    return 0LL;
  }
  switch ( a4 )
  {
    case 0u:
      v6 = CToastCenterExperienceManager::OnShellReady((CToastCenterExperienceManager *)v5);
      v7 = v6;
      if ( v6 < 0 )
      {
        v11 = 591LL;
LABEL_21:
        v8 = (unsigned int)v6;
        goto LABEL_22;
      }
      return 0LL;
    case 1u:
      goto LABEL_19;
    case 2u:
      v6 = CToastCenterExperienceManager::OnCriticalNotification(v5, 0);
      v7 = v6;
      if ( v6 < 0 )
      {
        v11 = 600LL;
        goto LABEL_21;
      }
      return 0LL;
    case 3u:
      NotificationCenterUITelemetry::NotificationCenterTelemetry::ToastDidntLaunchInSpecifiedTime<unsigned long const &>((unsigned int)a4 - 3);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        v5 + 88,
        0LL);
      v10 = CToastCenterExperienceManager::Hide((CToastCenterExperienceManager *)v5, v9);
      v7 = v10;
      if ( v10 >= 0 )
      {
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        758LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      v8 = v7;
      v11 = 604LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)v8);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        577LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)v7);
      return 0LL;
  }
  if ( a4 != 4 )
  {
    if ( a4 != 5 )
    {
      v7 = -2147418113;
      v11 = 612LL;
      v8 = 2147549183LL;
      goto LABEL_22;
    }
LABEL_19:
    v6 = CToastCenterExperienceManager::OnNewNotification(v5, 0);
    v7 = v6;
    if ( v6 < 0 )
    {
      v11 = 596LL;
      goto LABEL_21;
    }
    return 0LL;
  }
  v6 = CToastCenterExperienceManager::OnDisplayContextChanged((CToastCenterExperienceManager *)v5, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = 608LL;
    goto LABEL_21;
  }
  return 0LL;
}
