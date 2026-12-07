/*
 * XREFs of ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z
 *     ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CNotificationsSettingProvider::_Initialize(CNotificationsSettingProvider *this)
{
  HRESULT Instance; // ebx
  __int64 *ppv; // rbx
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, char *); // rbx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  Instance = 0;
  if ( !*((_BYTE *)this + 104) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    if ( !*((_BYTE *)this + 104) )
    {
      if ( *((_QWORD *)this + 7)
        || (*((_QWORD *)this + 6)
         || (ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                 (__int64)this + 48,
                                 &v7),
             Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv),
             Instance = CoCreateInstance(
                          &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
                          0LL,
                          0x15u,
                          &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
                          (LPVOID *)ppv),
             Instance >= 0))
        && (v4 = *((_QWORD *)this + 6),
            v5 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 48LL),
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7),
            Instance = v5(v4, (char *)this + 56),
            Instance >= 0) )
      {
        *((_BYTE *)this + 104) = 1;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  }
  return (unsigned int)Instance;
}
