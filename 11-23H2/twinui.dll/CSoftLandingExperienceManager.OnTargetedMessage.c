/*
 * XREFs of ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 * Callers:
 *     ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ?CreateWindowsTipWpnRegistration@@YAJXZ
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ
 */

__int64 __fastcall CSoftLandingExperienceManager::OnTargetedMessage(__int64 a1, int a2)
{
  int WindowsTipWpnRegistration; // eax
  __int64 v4; // rdx
  CSoftLandingExperienceManager *v5; // rcx
  __int64 v6; // r8
  int *v7; // r9
  int v8; // ebx
  __int64 v10; // rdx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v8 = CSoftLandingExperienceManager::OnNewNotification((CSoftLandingExperienceManager *)a1, 1);
      if ( v8 >= 0 )
      {
        return 0LL;
      }
      v10 = 357LL;
    }
    else
    {
      v8 = -2147418113;
      v10 = 361LL;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 376) = 1;
    if ( *(_QWORD *)(a1 + 320) )
    {
      RtlUnsubscribeWnfNotificationWaitForCompletion();
      *(_QWORD *)(a1 + 320) = 0LL;
    }
    WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToNewNotificationWnf((CSoftLandingExperienceManager *)a1);
    v8 = WindowsTipWpnRegistration;
    if ( WindowsTipWpnRegistration < 0 )
    {
      v11 = 400LL;
    }
    else
    {
      WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(v5, v4, v6, v7);
      v8 = WindowsTipWpnRegistration;
      if ( WindowsTipWpnRegistration < 0 )
      {
        v11 = 401LL;
      }
      else
      {
        WindowsTipWpnRegistration = CreateWindowsTipWpnRegistration();
        v8 = WindowsTipWpnRegistration;
        if ( WindowsTipWpnRegistration >= 0 )
        {
          return 0LL;
        }
        v11 = 402LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)WindowsTipWpnRegistration);
    v10 = 353LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
