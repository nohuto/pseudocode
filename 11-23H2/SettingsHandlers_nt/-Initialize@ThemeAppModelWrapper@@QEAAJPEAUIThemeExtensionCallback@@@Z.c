/*
 * XREFs of ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180255B84
 * Callers:
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x1800FD910 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1800FEBD0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     CallInstallNewAppxThemes @ 0x1801023F0 (CallInstallNewAppxThemes.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000CE9C (--_V@YAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800232DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800258F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800577F4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18010F46C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180253D40 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x180256840 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180258734 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1802587BC (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180258BEC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180259070 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x180259340 (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ThemeAppModelWrapper::Initialize(ThemeAppModelWrapper *this, struct IThemeExtensionCallback *a2)
{
  __int64 v4; // rbx
  HRESULT ActivationFactory; // ebx
  __int64 v6; // rdx
  HRESULT v7; // eax
  __int64 v8; // rdx
  int UserSidFromToken; // eax
  void *v10; // rbx
  int v11; // eax
  const struct Common::StateSeparationRedirectionMapping *v12; // rcx
  HRESULT v13; // edi
  int PersistedRegKeyPath; // eax
  HSTRING v15; // rdi
  int appended; // esi
  __int64 v17; // rdx
  unsigned int v18; // r8d
  int v19; // eax
  HSTRING Reserved1; // [rsp+28h] [rbp-59h] BYREF
  void *Block; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v23[3]; // [rsp+38h] [rbp-49h] BYREF
  LPOLESTR lpsz; // [rsp+50h] [rbp-31h] BYREF
  __int64 v25; // [rsp+58h] [rbp-29h]
  __int64 v26; // [rsp+60h] [rbp-21h]
  HSTRING v27; // [rsp+68h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-11h] BYREF
  __int64 v29; // [rsp+88h] [rbp+7h]
  GUID pguid; // [rsp+90h] [rbp+Fh] BYREF
  HSTRING_HEADER v31; // [rsp+A0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  *((_QWORD *)this + 11) = a2;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.AppExtension",
    0x2Eu,
    0x2Du);
  v4 = v29;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_21374459_f51f_462a_a7c1_53b8c35dd20b, this);
  if ( ActivationFactory >= 0 )
  {
    pguid = 0LL;
    ActivationFactory = CoCreateGuid(&pguid);
    if ( ActivationFactory < 0 )
    {
      v6 = 88LL;
      goto LABEL_3;
    }
    lpsz = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    v25 = -1LL;
    v26 = -1LL;
    v7 = StringFromCLSID(&pguid, &lpsz);
    ActivationFactory = v7;
    if ( v7 >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&hstringHeader, lpsz);
      Reserved1 = (HSTRING)hstringHeader.Reserved.Reserved1;
      v7 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 2, &Reserved1);
      ActivationFactory = v7;
      if ( v7 >= 0 )
      {
        Block = 0LL;
        UserSidFromToken = Common::SidHelper::GetUserSidFromToken((HANDLE)0xFFFFFFFFFFFFFFFALL, &Block);
        ActivationFactory = UserSidFromToken;
        if ( UserSidFromToken < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5F,
            (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
            (const char *)(unsigned int)UserSidFromToken);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5F,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)(unsigned int)ActivationFactory);
          operator delete(Block);
          goto LABEL_45;
        }
        memset(&hstringHeader, 0, 20);
        v10 = Block;
        v11 = Common::SidHelper::ConvertSidToString(Block, (struct Common::StringBuffer *)&hstringHeader);
        v13 = v11;
        if ( v11 >= 0 )
        {
          Reserved1 = 0LL;
          PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(v12, (unsigned __int16 **)&Reserved1);
          v13 = PersistedRegKeyPath;
          if ( PersistedRegKeyPath >= 0 )
          {
            v23[1] = (char *)this + 64;
            v23[0] = &Common::StringBufferBuilder::`vftable';
            v23[2] = (char *)this + 64;
            v15 = Reserved1;
            appended = Common::StringBuilder::AppendString(
                         (Common::StringBuilder *)v23,
                         (const unsigned __int16 *)Reserved1);
            if ( appended >= 0 )
            {
              appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v23, L"\\");
              if ( appended >= 0 )
              {
                appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v23, L"AppExtension");
                if ( appended >= 0 )
                {
                  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v23, L"\\");
                  if ( appended >= 0 )
                  {
                    appended = Common::StringBuilder::AppendString(
                                 (Common::StringBuilder *)v23,
                                 L"com.microsoft.windows.deskthemepack");
                    if ( appended >= 0 )
                    {
                      appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v23, L"\\");
                      if ( appended >= 0 )
                      {
                        appended = Common::StringBuilder::AppendString(
                                     (Common::StringBuilder *)v23,
                                     *(const unsigned __int16 **)&hstringHeader.Reserved.Reserved2[8]);
                        if ( appended >= 0 )
                        {
                          appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v23, L"\\");
                          if ( appended >= 0 )
                          {
                            appended = Common::StringBuilder::AppendString(
                                         (Common::StringBuilder *)v23,
                                         (const unsigned __int16 *)lpsz);
                            if ( appended >= 0 )
                            {
                              appended = Common::AutoResetEvent::Initialize((ThemeAppModelWrapper *)((char *)this + 48));
                              if ( appended >= 0 )
                              {
                                v27 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                 &v31,
                                                 (const WCHAR **)&ThemeAppModelWrapper::c_themeCatalogId,
                                                 v18)[1].Reserved.Reserved1;
                                appended = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 1, &v27);
                                if ( appended >= 0 )
                                {
                                  if ( a2 )
                                  {
                                    v19 = ThemeAppModelWrapper::RegisterForNotifications(this);
                                    if ( v19 < 0 )
                                      wil::details::in1diag3::_Log_Hr(
                                        retaddr,
                                        (void *)0x7B,
                                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themea"
                                                 "ppx\\lib\\themeappmodelwrapper.cpp",
                                        (const char *)(unsigned int)v19);
                                  }
                                  operator delete[](v15);
                                  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&hstringHeader);
                                  operator delete(v10);
                                  ActivationFactory = 0;
                                  goto LABEL_45;
                                }
                                v17 = 118LL;
                              }
                              else
                              {
                                v17 = 115LL;
                              }
                            }
                            else
                            {
                              v17 = 112LL;
                            }
                          }
                          else
                          {
                            v17 = 111LL;
                          }
                        }
                        else
                        {
                          v17 = 110LL;
                        }
                      }
                      else
                      {
                        v17 = 109LL;
                      }
                    }
                    else
                    {
                      v17 = 108LL;
                    }
                  }
                  else
                  {
                    v17 = 107LL;
                  }
                }
                else
                {
                  v17 = 106LL;
                }
              }
              else
              {
                v17 = 105LL;
              }
            }
            else
            {
              v17 = 104LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v17,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)appended);
            operator delete[](v15);
            Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&hstringHeader);
            operator delete(v10);
            ActivationFactory = appended;
LABEL_45:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
            return (unsigned int)ActivationFactory;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x65,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)(unsigned int)PersistedRegKeyPath);
          operator delete[](Reserved1);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x61,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)(unsigned int)v11);
        }
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&hstringHeader);
        operator delete(v10);
        ActivationFactory = v13;
        goto LABEL_45;
      }
      v8 = 91LL;
    }
    else
    {
      v8 = 90LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_45;
  }
  v6 = 84LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)ActivationFactory);
  return (unsigned int)ActivationFactory;
}
