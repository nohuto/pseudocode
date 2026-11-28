/*
 * XREFs of ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180070F28
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003EE0C (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 *     ?PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UEAAXW4ThumbnailDeviceManagerFlags@@@Z @ 0x180070F10 (-PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UEAAXW4ThumbnailDeviceManagerFlags@.c)
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801E8780 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_IN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18005E51C (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUIAnimationTimerEventHandler@@@Z @ 0x18007146C (--$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Deta.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180071A88 (-IsBiDiLocale@@YAHK@Z.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x180071DB4 (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 *     ?_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x180071E10 (-_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180186774 (--$GetActivationFactory@V-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJP.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CSwitchThumbnailDeviceManager::_EnsureDevice(CSwitchThumbnailDeviceManager *this)
{
  HRESULT Device; // esi
  __int64 *v3; // r15
  void *v4; // rbx
  __int64 (__fastcall *v5)(void *, __int64, char *); // rdi
  _QWORD *v6; // r12
  _QWORD *v7; // r15
  __int64 (__fastcall ***v8)(_QWORD, GUID *, void **); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, void **); // rbx
  LANGID ThreadUILanguage; // ax
  _QWORD *v12; // rcx
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, DWORD *); // rdi
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, GUID *, void **); // rdi
  int v19; // eax
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v21)(_QWORD, GUID *, __int64 *); // rbx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, GUID *, __int64 *); // rdi
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, _QWORD, _QWORD, GUID *, char *); // rdi
  char *v28; // r13
  __int64 (__fastcall ***v29)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v30)(_QWORD, GUID *, __int64 *); // rbx
  void *ppIFactory; // [rsp+58h] [rbp-19h] BYREF
  __int64 v32; // [rsp+60h] [rbp-11h] BYREF
  DWORD pcbData[2]; // [rsp+68h] [rbp-9h] BYREF
  D3D_FEATURE_LEVEL pFeatureLevel[2]; // [rsp+70h] [rbp-1h] BYREF
  __int64 pvParam; // [rsp+78h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v37; // [rsp+98h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  Device = 0;
  v3 = (__int64 *)((char *)this + 104);
  if ( !*((_QWORD *)this + 13) )
    goto LABEL_2;
  v12 = (_QWORD *)((char *)this + 112);
  if ( !*v12 )
    goto LABEL_2;
  *(_QWORD *)pFeatureLevel = 0LL;
  v13 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(v12, pFeatureLevel);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29B,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v13);
LABEL_45:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pFeatureLevel);
LABEL_2:
    CSwitchThumbnailDeviceManager::_DestroyDevice(this);
    goto LABEL_3;
  }
  *(_QWORD *)pcbData = 0LL;
  v14 = *(_QWORD *)pFeatureLevel;
  v15 = *(__int64 (__fastcall **)(__int64, DWORD *))(**(_QWORD **)pFeatureLevel + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
  v16 = v15(v14, pcbData);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29E,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v16);
LABEL_44:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    goto LABEL_45;
  }
  ppIFactory = 0LL;
  v17 = *(_QWORD *)pcbData;
  v18 = *(__int64 (__fastcall **)(__int64, GUID *, void **))(**(_QWORD **)pcbData + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
  v19 = v18(v17, &GUID_770aae78_f26f_4dba_a829_253c83d1b387, &ppIFactory);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A1,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v19);
LABEL_43:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
    goto LABEL_44;
  }
  if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppIFactory + 104LL))(ppIFactory) )
    goto LABEL_43;
  v32 = 0LL;
  v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))*v3;
  v21 = **(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v22 = v21(v20, &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3, &v32);
  if ( v22 < 0 )
  {
    v23 = 682LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v22);
LABEL_42:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    goto LABEL_43;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 208LL))(v32, &pvParam);
  if ( v22 < 0 )
  {
    v23 = 685LL;
    goto LABEL_41;
  }
  if ( !(_DWORD)pvParam )
    goto LABEL_42;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pFeatureLevel);
LABEL_3:
  if ( !*((_DWORD *)this + 56) )
  {
    LODWORD(pvParam) = 0;
    SystemParametersInfoW(0x1042u, 0, &pvParam, 0);
    *((_BYTE *)this + 256) = (_DWORD)pvParam != 0;
  }
  if ( !*v3 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 14);
    Device = D3D11CreateDevice(
               0LL,
               D3D_DRIVER_TYPE_HARDWARE,
               0LL,
               0x20u,
               0LL,
               0,
               7u,
               (ID3D11Device **)this + 14,
               pFeatureLevel,
               0LL);
    if ( Device == -2005270523 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 14);
      Device = D3D11CreateDevice(
                 0LL,
                 D3D_DRIVER_TYPE_WARP,
                 0LL,
                 0x20u,
                 0LL,
                 0,
                 7u,
                 (ID3D11Device **)this + 14,
                 pFeatureLevel,
                 0LL);
    }
    if ( Device >= 0 )
    {
      pvParam = 0LL;
      Device = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>((char *)this + 112, &pvParam);
      if ( Device >= 0 )
      {
        ppIFactory = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
        Device = D2D1CreateFactory(
                   D2D1_FACTORY_TYPE_SINGLE_THREADED,
                   &GUID_94f81a73_9212_4376_9c58_b16a3a0d3992,
                   0LL,
                   &ppIFactory);
        if ( Device >= 0 )
        {
          v4 = ppIFactory;
          v5 = *(__int64 (__fastcall **)(void *, __int64, char *))(*(_QWORD *)ppIFactory + 136LL);
          v6 = (_QWORD *)((char *)this + 120);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 15);
          Device = v5(v4, pvParam, (char *)this + 120);
          if ( Device >= 0 )
          {
            if ( (*((_BYTE *)this + 260) & 2) != 0 )
            {
              *(_QWORD *)pcbData = 0LL;
              v37 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"Windows.UI.Composition.Compositor",
                0x22u,
                0x21u);
              Device = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
                         v37,
                         pcbData);
              if ( Device >= 0 )
              {
                v32 = 0LL;
                v24 = *(_QWORD *)pcbData;
                v25 = ***(__int64 (__fastcall ****)(__int64, GUID *, __int64 *))pcbData;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
                Device = v25(v24, &GUID_22118adf_23f1_4801_bcfa_66cbf48cc51b, &v32);
                if ( Device >= 0 )
                {
                  v26 = v32;
                  v27 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, char *))(*(_QWORD *)v32 + 48LL);
                  v28 = (char *)this + 128;
                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 16);
                  Device = v27(v26, *v6, 0LL, &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8, (char *)this + 128);
                  if ( Device >= 0 )
                  {
                    v29 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))v28;
                    v30 = ***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v28;
                    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v3);
                    Device = v30(v29, &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0, v3);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
              }
              v37 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)pcbData);
            }
            else
            {
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v3);
              Device = DCompositionCreateDevice2(*v6, &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0, v3);
            }
            if ( Device >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 17);
              Device = CoCreateInstance(
                         &CLSID_UIAnimationManager2,
                         0LL,
                         1u,
                         &GUID_d8b6f7d4_4109_4d3f_acee_879926968cb1,
                         (LPVOID *)this + 17);
              if ( Device >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 19);
                Device = CoCreateInstance(
                           &CLSID_UIAnimationTransitionLibrary2,
                           0LL,
                           1u,
                           &GUID_03cfae53_9580_4ee3_b363_2ece51b4af6a,
                           (LPVOID *)this + 19);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pvParam);
      if ( Device >= 0 )
      {
        v7 = (_QWORD *)((char *)this + 144);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 18);
        Device = CoCreateInstance(
                   &CLSID_UIAnimationTimer,
                   0LL,
                   1u,
                   &GUID_6b0efad1_a053_41d6_9085_33a689144665,
                   (LPVOID *)this + 18);
        if ( Device >= 0 )
        {
          ppIFactory = 0LL;
          v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 17);
          v9 = **v8;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
          Device = v9(v8, &GUID_195509b7_5d5e_4e3e_b278_ee3759b367ad, &ppIFactory);
          if ( Device >= 0 )
          {
            Device = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(*(_QWORD *)*v7 + 24LL))(*v7, ppIFactory, 1LL);
            if ( Device >= 0 )
            {
              v32 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
              Device = Microsoft::WRL::Details::MakeAndInitialize<CDCompThumbnailTimerEventHandler,IUIAnimationTimerEventHandler,>(&v32);
              if ( Device >= 0 )
                Device = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v7 + 32LL))(*v7, v32);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
        }
      }
    }
    ThreadUILanguage = GetThreadUILanguage();
    *((_BYTE *)this + 258) = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
    if ( Device >= 0 )
    {
      Device = CSwitchThumbnailDeviceManager::_LoadPVLInfo(this);
      if ( Device >= 0 )
      {
        LODWORD(pvParam) = 0;
        pcbData[0] = 4;
        RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
          L"AllowSlowAnimations",
          0x10u,
          0LL,
          &pvParam,
          pcbData);
        *((_BYTE *)this + 257) = (_DWORD)pvParam != 0;
      }
    }
  }
  return (unsigned int)Device;
}
