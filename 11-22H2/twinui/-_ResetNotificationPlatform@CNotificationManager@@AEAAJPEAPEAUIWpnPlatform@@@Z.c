/*
 * XREFs of ?_ResetNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x1802E3D30
 * Callers:
 *     ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802E3F20 (-v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x1801127FA (-_InitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNotificationManager::_ResetNotificationPlatform(
        CNotificationManager *this,
        struct IWpnPlatform **a2)
{
  RTL_SRWLOCK *v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this + 160);
  AcquireSRWLockExclusive((PSRWLOCK)this + 20);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 21);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v5 = CNotificationManager::_InitializeNotificationPlatform((RTL_SRWLOCK *)this, a2);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x53,
    (int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
