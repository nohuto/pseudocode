/*
 * XREFs of ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _lambda_e0a4b2683a752db728fc121bc77c12d5_::__lambda_e0a4b2683a752db728fc121bc77c12d5_
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_e0a4b2683a752db728fc121bc77c12d5___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::Execute(__int64 a1, volatile int *a2)
{
  __int64 v2; // rbx
  signed __int64 v3; // rax
  signed __int64 v4; // rtt
  __int64 *v5; // r8
  int v6; // edi
  _DWORD v8[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v10; // [rsp+40h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+20h] BYREF

  v2 = a1 - 72;
  v11 = a1 - 72;
  if ( a1 != 72 )
  {
    v3 = *(_QWORD *)(v2 + 96);
    while ( v3 >= 0 )
    {
      if ( (_DWORD)v3 != 0x7FFFFFFF )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 96), v3 + 1, v3);
        if ( v4 != v3 )
        {
          continue;
        }
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v3 + 16), a2);
LABEL_8:
    v2 = v11;
  }
  v10 = v2;
  Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::InternalAddRef(&v10);
  v8[0] = 3;
  v8[1] = 128;
  v8[2] = 0;
  v6 = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_e0a4b2683a752db728fc121bc77c12d5___(
         (__int64)v8,
         v5,
         (__int64)v5,
         &v10);
  lambda_e0a4b2683a752db728fc121bc77c12d5_::__lambda_e0a4b2683a752db728fc121bc77c12d5_(&v10);
  if ( v6 >= 0 )
  {
    if ( v2 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::Release(v2);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2636LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::~ComPtr<CPenWorkspaceExperienceManager>(&v11);
    return (unsigned int)v6;
  }
}
