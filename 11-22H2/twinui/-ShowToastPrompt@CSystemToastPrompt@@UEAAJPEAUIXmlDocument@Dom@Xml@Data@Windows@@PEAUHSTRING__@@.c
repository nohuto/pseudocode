/*
 * XREFs of ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x1802E2E30
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x1802E2D20 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074454 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x180101500 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x180179734 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x1802E1D24 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802E1E30 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802E1E74 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ @ 0x1802E32C4 (-_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ.c)
 *     ?_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1802E3670 (-_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSystemToastPrompt::ShowToastPrompt(
        CSystemToastPrompt *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        HSTRING a3,
        enum SystemToastPromptResult *a4)
{
  int Error; // edi
  HANDLE EventW; // rbx
  char *v10; // rcx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING, IUnknown **); // rdi
  IUnknown *v13; // r14
  __int64 *v14; // rbx
  __int64 v15; // rcx
  CSystemToastPrompt *v16; // rcx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, IUnknown **); // rdi
  IUnknown *v19; // r14
  __int64 *v20; // rbx
  __int64 v21; // rcx
  HWND v22; // rcx
  __int64 v24; // [rsp+20h] [rbp-69h] BYREF
  IUnknown *v25; // [rsp+28h] [rbp-61h] BYREF
  __int64 v26; // [rsp+30h] [rbp-59h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-51h] BYREF
  __int64 v28; // [rsp+40h] [rbp-49h] BYREF
  _RTL_CRITICAL_SECTION *v29; // [rsp+48h] [rbp-41h] BYREF
  __int64 v30; // [rsp+50h] [rbp-39h] BYREF
  _RTL_CRITICAL_SECTION *v31; // [rsp+58h] [rbp-31h] BYREF
  __int64 v32; // [rsp+60h] [rbp-29h] BYREF
  HSTRING v33; // [rsp+68h] [rbp-21h] BYREF
  HSTRING string; // [rsp+88h] [rbp-1h] BYREF

  v31 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 128) & -(__int64)TryEnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128)));
  if ( v31 )
  {
    v28 = 0LL;
    Windows::Internal::StringReference::StringReference(&v33, L"Windows.UI.Notifications.ToastNotificationManager");
    Error = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
              (__int64)v33,
              &v28);
    if ( Error >= 0 )
    {
      pUnk = 0LL;
      v25 = 0LL;
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v10 = (char *)*((_QWORD *)this + 5);
      *((_QWORD *)this + 5) = 0LL;
      if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v10);
      *((_QWORD *)this + 5) = EventW;
      if ( EventW )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
      v29 = (_RTL_CRITICAL_SECTION *)((char *)this + 88);
      if ( Error >= 0 )
      {
        if ( *((_BYTE *)this + 80) )
        {
          Error = -2147467260;
        }
        else
        {
          v11 = v28;
          v12 = *(__int64 (__fastcall **)(__int64, HSTRING, IUnknown **))(*(_QWORD *)v28 + 56LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
          Error = v12(v11, a3, &pUnk);
          if ( Error >= 0 )
          {
            v13 = pUnk;
            v24 = 0LL;
            Error = 0;
            if ( pUnk )
            {
              v14 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                  (__int64)&v24,
                                  &v30);
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v14);
              Error = RoGetAgileReference(
                        AGILEREFERENCE_DEFAULT,
                        &GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7,
                        v13,
                        (IAgileReference **)v14);
            }
            v15 = v24;
            v24 = 0LL;
            v26 = *((_QWORD *)this + 22);
            *((_QWORD *)this + 22) = v15;
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v26);
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v24);
            if ( Error >= 0 )
            {
              v26 = 0LL;
              Windows::Internal::StringReference::StringReference(
                &string,
                L"Windows.UI.Notifications.ToastNotification");
              Error = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                        (__int64)string,
                        &v26);
              if ( Error >= 0 )
              {
                Error = CSystemToastPrompt::_SetBannerOnly(v16, a2);
                if ( Error >= 0 )
                {
                  v17 = v26;
                  v18 = *(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, IUnknown **))(*(_QWORD *)v26 + 48LL);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
                  Error = v18(v17, a2, &v25);
                  if ( Error >= 0 )
                  {
                    v19 = v25;
                    v24 = 0LL;
                    Error = 0;
                    if ( v25 )
                    {
                      v20 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                          (__int64)&v24,
                                          &v32);
                      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v20);
                      Error = RoGetAgileReference(
                                AGILEREFERENCE_DEFAULT,
                                &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
                                v19,
                                (IAgileReference **)v20);
                    }
                    v21 = v24;
                    v24 = 0LL;
                    v30 = *((_QWORD *)this + 21);
                    *((_QWORD *)this + 21) = v21;
                    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v30);
                    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v24);
                  }
                }
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
              if ( Error >= 0 )
              {
                Error = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, __int64 *))v25->__vftable[3].Release)(
                          v25,
                          ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                          &v26);
                if ( Error >= 0 )
                {
                  Error = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, __int64 *))v25->__vftable[3].QueryInterface)(
                            v25,
                            ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                            &v26);
                  if ( Error >= 0 )
                  {
                    Error = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, __int64 *))v25->__vftable[4].AddRef)(
                              v25,
                              ((unsigned __int64)this + 24) & -(__int64)(this != 0LL),
                              &v26);
                    if ( Error >= 0 )
                    {
                      Error = CSystemToastPrompt::_CreateWindowToTakeForeground(this);
                      if ( Error >= 0 )
                      {
                        Error = ((__int64 (__fastcall *)(IUnknown *, IUnknown *))pUnk->__vftable[2].QueryInterface)(
                                  pUnk,
                                  v25);
                        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v29);
                        if ( Error >= 0 )
                        {
                          if ( (unsigned int)SHProcessMessagesUntilEvent(v22, *((void **)this + 5), 0xFFFFFFFF) )
                            Error = ResultFromKnownLastError();
                          else
                            Error = *((_DWORD *)this + 12);
                          if ( Error >= 0 )
                            *(_DWORD *)a4 = *((_DWORD *)this + 17);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v29);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  }
  else
  {
    Error = -2147418113;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v31);
  return (unsigned int)Error;
}
