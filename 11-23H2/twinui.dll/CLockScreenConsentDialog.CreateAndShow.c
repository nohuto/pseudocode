/*
 * XREFs of ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ
 * Callers:
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CLockScreenConsentDialog::CreateAndShow(CLockScreenConsentDialog *this)
{
  CMessageDialogHelper **v1; // rsi
  __int64 *v3; // rbx
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // r8
  enum tagCOWAIT_FLAGS v7; // edx
  __int64 v8; // r8
  __int64 v9; // r8
  int v11; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+38h] [rbp-20h] BYREF

  v1 = (CMessageDialogHelper **)((char *)this + 24);
  v11 = 1;
  v3 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)this + 24,
                     &v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         v3,
         (__int64 *)this,
         &v11);
  if ( v5 >= 0 )
  {
    v5 = CLockScreenConsentDialog::_SetDialogTitle(this, v4, v6);
    if ( v5 >= 0 )
    {
      v5 = CLockScreenConsentDialog::_SetDialogContent(this);
      if ( v5 >= 0 )
      {
        v5 = CLockScreenConsentDialog::_AddDialogButtons(this);
        if ( v5 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &LockScreen_AddDialogDisplayed_Start,
              v8,
              1u,
              &v12);
          }
          v5 = CMessageDialogHelper::ShowMessageDialogAndWait(*v1, v7);
          if ( v5 >= 0 )
          {
            *((_BYTE *)this + 32) = *((_DWORD *)*v1 + 20) == 0;
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &LockScreen_AddDialogDisplayed_Stop,
              v9,
              1u,
              &v12);
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
