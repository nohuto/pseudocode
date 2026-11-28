/*
 * XREFs of ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18022A2AC
 * Callers:
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x180155CF0 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801573A0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000F81C (--_V@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x18022BE20 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18022EAF0 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18022EB78 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18022EF4C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18022F478 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x18022F6DC (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ThemeAppModelWrapper::Initialize(ThemeAppModelWrapper *this, struct IThemeExtensionCallback *a2)
{
  HRESULT v4; // eax
  HSTRING v5; // rbx
  __int64 v6; // rcx
  HRESULT ActivationFactory; // ebx
  __int64 v8; // rdx
  __int64 v10; // rdx
  HSTRING *v11; // rbx
  HSTRING Reserved1; // rdi
  int CurrentUserSid; // eax
  void *v14; // rbx
  int v15; // eax
  const struct Common::StateSeparationRedirectionMapping *v16; // rcx
  unsigned int v17; // edi
  int PersistedRegKeyPath; // eax
  unsigned __int16 *v19; // rdi
  int appended; // esi
  __int64 v21; // rdx
  void *v22; // rsi
  HRESULT v23; // r15d
  __int64 v24; // rdx
  unsigned int v25; // r8d
  HSTRING *v26; // r15
  HSTRING v27; // r12
  int v28; // eax
  unsigned int v29; // r14d
  LPOLESTR lpsz[3]; // [rsp+28h] [rbp-69h] BYREF
  void *Block; // [rsp+40h] [rbp-51h] BYREF
  unsigned __int16 *v32; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v33[3]; // [rsp+50h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-29h] BYREF
  HSTRING string; // [rsp+80h] [rbp-11h] BYREF
  GUID pguid; // [rsp+88h] [rbp-9h] BYREF
  HSTRING_HEADER v37; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  *((_QWORD *)this + 11) = a2;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.AppExtension", 0x2Du, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    JUMPOUT(0x18022A852LL);
  }
  v5 = string;
  v6 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  ActivationFactory = RoGetActivationFactory(v5, &GUID_21374459_f51f_462a_a7c1_53b8c35dd20b, this);
  if ( ActivationFactory < 0 )
  {
    v8 = 83LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ActivationFactory);
    return (unsigned int)ActivationFactory;
  }
  pguid = 0LL;
  ActivationFactory = CoCreateGuid(&pguid);
  if ( ActivationFactory < 0 )
  {
    v8 = 87LL;
    goto LABEL_6;
  }
  lpsz[0] = 0LL;
  lpsz[1] = (LPOLESTR)-1LL;
  lpsz[2] = (LPOLESTR)-1LL;
  ActivationFactory = StringFromCLSID(&pguid, lpsz);
  if ( ActivationFactory < 0 )
  {
    v10 = 89LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_13;
  }
  v11 = (HSTRING *)((char *)this + 16);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&hstringHeader, lpsz[0]);
  Reserved1 = (HSTRING)hstringHeader.Reserved.Reserved1;
  if ( !hstringHeader.Reserved.Reserved1 || hstringHeader.Reserved.Reserved1 != *v11 )
  {
    WindowsDeleteString(*v11);
    *v11 = 0LL;
    ActivationFactory = WindowsDuplicateString(Reserved1, (HSTRING *)this + 2);
    if ( ActivationFactory < 0 )
    {
      v10 = 90LL;
      goto LABEL_12;
    }
  }
  Block = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Block);
  ActivationFactory = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)CurrentUserSid);
    operator delete(Block);
LABEL_13:
    if ( lpsz[0] )
      CoTaskMemFree(lpsz[0]);
    return (unsigned int)ActivationFactory;
  }
  memset(&hstringHeader, 0, 20);
  v14 = Block;
  v15 = Common::SidHelper::ConvertSidToString(Block, (struct Common::StringBuffer *)&hstringHeader);
  v17 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v15);
LABEL_23:
    if ( *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
      operator delete[](*(void **)&hstringHeader.Reserved.Reserved2[8]);
    operator delete(v14);
    if ( lpsz[0] )
      CoTaskMemFree(lpsz[0]);
    return v17;
  }
  v32 = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(v16, &v32);
  v17 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
    operator delete[](v32);
    goto LABEL_23;
  }
  v33[1] = (char *)this + 64;
  v33[0] = &Common::StringBufferBuilder::`vftable';
  v33[2] = (char *)this + 64;
  v19 = v32;
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v33, v32);
  if ( appended < 0 )
  {
    v21 = 103LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)appended);
    operator delete[](v19);
    if ( *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
      operator delete[](*(void **)&hstringHeader.Reserved.Reserved2[8]);
    operator delete(v14);
    if ( lpsz[0] )
      CoTaskMemFree(lpsz[0]);
    return (unsigned int)appended;
  }
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v33, L"\\");
  if ( appended < 0 )
  {
    v21 = 104LL;
    goto LABEL_32;
  }
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v33, L"AppExtension");
  if ( appended < 0 )
  {
    v21 = 105LL;
    goto LABEL_32;
  }
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v33, L"\\");
  if ( appended < 0 )
  {
    v21 = 106LL;
    goto LABEL_32;
  }
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v33, L"com.microsoft.windows.deskthemepack");
  if ( appended < 0 )
  {
    v21 = 107LL;
    goto LABEL_32;
  }
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v33, L"\\");
  if ( appended < 0 )
  {
    v21 = 108LL;
    goto LABEL_32;
  }
  v22 = *(void **)&hstringHeader.Reserved.Reserved2[8];
  v23 = Common::StringBuilder::AppendString(
          (Common::StringBuilder *)v33,
          *(const unsigned __int16 **)&hstringHeader.Reserved.Reserved2[8]);
  if ( v23 < 0 )
  {
    v24 = 109LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v23);
    operator delete[](v19);
    if ( v22 )
      operator delete[](v22);
    operator delete(v14);
    if ( lpsz[0] )
      CoTaskMemFree(lpsz[0]);
    return (unsigned int)v23;
  }
  v23 = Common::StringBuilder::AppendString((Common::StringBuilder *)v33, L"\\");
  if ( v23 < 0 )
  {
    v24 = 110LL;
    goto LABEL_49;
  }
  v23 = Common::StringBuilder::AppendString((Common::StringBuilder *)v33, (const unsigned __int16 *)lpsz[0]);
  if ( v23 < 0 )
  {
    v24 = 111LL;
    goto LABEL_49;
  }
  v23 = Common::AutoResetEvent::Initialize((ThemeAppModelWrapper *)((char *)this + 48));
  if ( v23 < 0 )
  {
    v24 = 114LL;
    goto LABEL_49;
  }
  v26 = (HSTRING *)((char *)this + 8);
  v27 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                   &v37,
                   (const WCHAR **)&ThemeAppModelWrapper::c_themeCatalogId,
                   v25)[1].Reserved.Reserved1;
  if ( !v27 || v27 != *v26 )
  {
    WindowsDeleteString(*v26);
    *v26 = 0LL;
    v23 = WindowsDuplicateString(v27, (HSTRING *)this + 1);
    if ( v23 < 0 )
    {
      v24 = 117LL;
      goto LABEL_49;
    }
  }
  if ( a2 && (v28 = ThemeAppModelWrapper::RegisterForNotifications(this), v29 = v28, v28 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x79,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v28);
    operator delete[](v19);
    if ( v22 )
      operator delete[](v22);
    operator delete(v14);
    if ( lpsz[0] )
      CoTaskMemFree(lpsz[0]);
    return v29;
  }
  else
  {
    operator delete[](v19);
    if ( v22 )
      operator delete[](v22);
    operator delete(v14);
    if ( lpsz[0] )
      CoTaskMemFree(lpsz[0]);
    return 0LL;
  }
}
