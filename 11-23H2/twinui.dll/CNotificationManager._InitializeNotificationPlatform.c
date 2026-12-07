/*
 * XREFs of ?_InitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z
 * Callers:
 *     ?_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z
 *     ?_ResetNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNotificationManager::_InitializeNotificationPlatform(RTL_SRWLOCK *this, struct IWpnPlatform **a2)
{
  RTL_SRWLOCK *v3; // rsi
  RTL_SRWLOCK *v4; // rdi
  struct IWpnPlatform *Ptr; // rbx
  __int64 *ppv; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v8; // ebx
  __int64 *v9; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IWpnPlatform *v12; // [rsp+50h] [rbp+20h] BYREF
  struct IWpnPlatform *v13; // [rsp+60h] [rbp+30h] BYREF

  v3 = this + 21;
  v12 = 0LL;
  v4 = this + 20;
  AcquireSRWLockShared(this + 20);
  Ptr = (struct IWpnPlatform *)v3->Ptr;
  if ( v12 != v3->Ptr )
  {
    v13 = (struct IWpnPlatform *)v3->Ptr;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
    v13 = v12;
    v12 = Ptr;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v13);
  }
  if ( v4 )
  {
    ReleaseSRWLockShared(v4);
  }
  if ( v12 )
  {
    goto LABEL_12;
  }
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v12,
                      &v13);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
               0LL,
               4u,
               &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
               (LPVOID *)ppv);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    AcquireSRWLockExclusive(v4);
    if ( !v3->Ptr )
    {
      v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                         (__int64)v3,
                         &v13);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v9);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
      *v9 = (__int64)v12;
    }
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
LABEL_12:
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
    *a2 = v12;
    v8 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    108LL,
    (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const char *)(unsigned int)Instance);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v12);
  return v8;
}
