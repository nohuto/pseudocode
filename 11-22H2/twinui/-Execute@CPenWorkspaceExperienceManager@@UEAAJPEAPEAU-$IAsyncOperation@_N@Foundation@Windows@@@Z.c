/*
 * XREFs of ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x180234460
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059D10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_e0a4b2683a752db728fc121bc77c12d5___ @ 0x1800A69B4 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__bool_Wind.c)
 *     _lambda_e0a4b2683a752db728fc121bc77c12d5_::__lambda_e0a4b2683a752db728fc121bc77c12d5_ @ 0x1800A76CC (_lambda_e0a4b2683a752db728fc121bc77c12d5_--__lambda_e0a4b2683a752db728fc121bc77c12d5_.c)
 *     ??1?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180232024 (--1-$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1802358CC (-InternalAddRef@-$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::Execute(__int64 a1, volatile int *a2)
{
  volatile int *v2; // r8
  __int64 v3; // rbx
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  __int64 v6; // r8
  int v7; // edi
  _DWORD v9[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v11; // [rsp+40h] [rbp+10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF

  v2 = a2;
  v3 = a1 - 72;
  v12 = a1 - 72;
  if ( a1 != 72 )
  {
    v4 = *(_QWORD *)(v3 + 96);
    while ( v4 >= 0 )
    {
      if ( (_DWORD)v4 != 0x7FFFFFFF )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 96), v4 + 1, v4);
        if ( v5 != v4 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v4 + 16), a2);
LABEL_8:
    v3 = v12;
  }
  v11 = v3;
  Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::InternalAddRef(&v11, a2, v2);
  v9[0] = 3;
  v9[1] = 128;
  v9[2] = 0;
  v7 = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_e0a4b2683a752db728fc121bc77c12d5___(
         (__int64)v9,
         v6,
         v6,
         &v11);
  lambda_e0a4b2683a752db728fc121bc77c12d5_::__lambda_e0a4b2683a752db728fc121bc77c12d5_(&v11);
  if ( v7 >= 0 )
  {
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::Release(v3);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4C,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::~ComPtr<CPenWorkspaceExperienceManager>(&v12);
    return (unsigned int)v7;
  }
}
