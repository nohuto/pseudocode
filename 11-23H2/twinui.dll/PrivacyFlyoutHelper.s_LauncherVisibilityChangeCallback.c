/*
 * XREFs of ?s_LauncherVisibilityChangeCallback@PrivacyFlyoutHelper@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ea243d23dfd2dcc646152707aba9fcf_____lambda_8ea243d23dfd2dcc646152707aba9fcf___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivacyFlyoutHelper::s_LauncherVisibilityChangeCallback(
        WNF_STATE_NAME StateName,
        volatile int *ChangeStamp,
        PWNF_TYPE_ID TypeId,
        volatile signed __int32 *CallbackContext,
        volatile signed __int32 *Buffer,
        ULONG Length)
{
  Microsoft::WRL::Details *v7; // rcx
  bool v8; // r8
  unsigned int v9; // esi
  volatile signed __int32 **v10; // rax
  __int64 v11; // rbx
  volatile signed __int32 *v12; // rcx
  volatile signed __int32 *v14; // [rsp+30h] [rbp-18h] BYREF
  bool v15; // [rsp+38h] [rbp-10h]

  v7 = (Microsoft::WRL::Details *)(CallbackContext + 15);
  if ( CallbackContext )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v7, ChangeStamp);
  }
  if ( Buffer && Length == 4 )
  {
    v8 = *Buffer != 0;
    v14 = CallbackContext;
    if ( CallbackContext )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v7, ChangeStamp);
    }
    v15 = v8;
    v9 = *((_DWORD *)CallbackContext + 47);
    v10 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ea243d23dfd2dcc646152707aba9fcf_____lambda_8ea243d23dfd2dcc646152707aba9fcf___(
            &Buffer,
            &v14);
    v11 = (__int64)*v10;
    *v10 = 0LL;
    v12 = Buffer;
    if ( Buffer )
    {
      Buffer = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v12);
    }
    SHTaskPoolQueueTask(0LL, 2LL, v9, 0LL, v11, 0LL, v14);
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v14);
  }
  if ( CallbackContext )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::Release(CallbackContext);
  }
  return 0LL;
}
