/*
 * XREFs of ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x18004A524
 * Callers:
 *     ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x18004A4F0 (-OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18004A59C (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18004A6F0 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?CreateWindowsTipWpnRegistration@@YAJXZ @ 0x18004AA3C (-CreateWindowsTipWpnRegistration@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802474D4 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnTargetedMessage(__int64 a1, int a2)
{
  __int64 v3; // rcx
  int WindowsTipWpnRegistration; // eax
  CSoftLandingExperienceManager *v5; // rcx
  int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v6 = CSoftLandingExperienceManager::OnNewNotification((CSoftLandingExperienceManager *)a1);
      if ( v6 >= 0 )
        return 0LL;
      v8 = 357LL;
    }
    else
    {
      v6 = -2147418113;
      v8 = 361LL;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 376) = 1;
    v3 = *(_QWORD *)(a1 + 320);
    if ( v3 )
    {
      RtlUnsubscribeWnfNotificationWaitForCompletion(v3);
      *(_QWORD *)(a1 + 320) = 0LL;
    }
    WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToNewNotificationWnf((CSoftLandingExperienceManager *)a1);
    v6 = WindowsTipWpnRegistration;
    if ( WindowsTipWpnRegistration < 0 )
    {
      v9 = 400LL;
    }
    else
    {
      WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(v5);
      v6 = WindowsTipWpnRegistration;
      if ( WindowsTipWpnRegistration < 0 )
      {
        v9 = 401LL;
      }
      else
      {
        WindowsTipWpnRegistration = CreateWindowsTipWpnRegistration();
        v6 = WindowsTipWpnRegistration;
        if ( WindowsTipWpnRegistration >= 0 )
          return 0LL;
        v9 = 402LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)WindowsTipWpnRegistration,
      v10);
    v8 = 353LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v6,
    v10);
  return (unsigned int)v6;
}
