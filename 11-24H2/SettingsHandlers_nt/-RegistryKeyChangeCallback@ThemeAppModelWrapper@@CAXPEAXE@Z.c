/*
 * XREFs of ?RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z @ 0x1802A9DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180036450 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x1802A6EC0 (--$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Deta_ea_1802A6EC0.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x1802AACE4 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     _alloca_probe @ 0x1802AE630 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ThemeAppModelWrapper::RegistryKeyChangeCallback(char *a1, const unsigned __int16 *a2)
{
  HKEY *v3; // r14
  PCWSTR StringRawBuffer; // r15
  int *v5; // rsi
  int v6; // ebx
  wchar_t *v7; // rax
  unsigned int v8; // r8d
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  unsigned int v13; // r8d
  int v14; // eax
  unsigned int v15; // r8d
  int v16; // eax
  unsigned int v17; // r8d
  int v18; // eax
  unsigned int v19; // r8d
  int v20; // eax
  unsigned int v21; // r8d
  int v22; // eax
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  PVOID Reserved1; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v27; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER v29; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING_HEADER v30; // [rsp+80h] [rbp-80h] BYREF
  int v31[2048]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+20D8h] [rbp+1FD8h]

  v28 = 0LL;
  v3 = (HKEY *)(a1 + 56);
  if ( (int)Common::RegistryKey::GetUInt64Value((Common::RegistryKey *)(a1 + 56), a2, &v28) < 0
    || v28 <= *((_QWORD *)a1 + 3) )
  {
    goto LABEL_38;
  }
  LODWORD(v25) = 0;
  memset_0(v31, 0, sizeof(v31));
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 2), 0LL);
  v27 = (const WCHAR *)L"com.microsoft.windows.deskthemepack";
  if ( (int)GetNotificationPayload(
              L"AppExtension",
              StringRawBuffer,
              L"com.microsoft.windows.deskthemepack",
              4096LL,
              v31,
              &v25) < 0 )
    goto LABEL_37;
  do
  {
    if ( !(_DWORD)v25 )
      break;
    v5 = v31;
    do
    {
      v6 = *(unsigned __int16 *)v5 - 65;
      if ( v6 > 11 )
        v6 = 11;
      v24 = (const WCHAR *)v5 + 1;
      v7 = wcschr((const wchar_t *)v5 + 1, 0x7Cu);
      if ( !v7 )
        break;
      *v7 = 0;
      v5 = (int *)(v7 + 1);
      v9 = v6 - 3;
      if ( !v9 )
      {
        v23 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v24, v8)[1].Reserved.Reserved1;
        v24 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v27, v21)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v23,
                    (HSTRING *)&v24,
                    (HSTRING *)&Reserved1) >= 0 )
        {
          v22 = (***((__int64 (__fastcall ****)(_QWORD, __int64 *))a1 + 11))(*((_QWORD *)a1 + 11), &v23);
          if ( v22 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              728LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v22);
        }
        goto LABEL_33;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        v23 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v24, v8)[1].Reserved.Reserved1;
        v24 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v27, v19)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v23,
                    (HSTRING *)&v24,
                    (HSTRING *)&Reserved1) >= 0 )
        {
          v20 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 24LL))(
                  *((_QWORD *)a1 + 11),
                  &v23);
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              738LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v20);
        }
        goto LABEL_33;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        v23 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v24, v8)[1].Reserved.Reserved1;
        v24 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v27, v17)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v23,
                    (HSTRING *)&v24,
                    (HSTRING *)&Reserved1) >= 0 )
        {
          v18 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 32LL))(
                  *((_QWORD *)a1 + 11),
                  &v23);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              748LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v18);
        }
        goto LABEL_33;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        v23 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v24, v8)[1].Reserved.Reserved1;
        v24 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v27, v15)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v23,
                    (HSTRING *)&v24,
                    (HSTRING *)&Reserved1) >= 0 )
        {
          v16 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 8LL))(
                  *((_QWORD *)a1 + 11),
                  &v23);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              758LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v16);
        }
        goto LABEL_33;
      }
      if ( v12 == 2 )
      {
        v23 = 0LL;
        v24 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v24, v8)[1].Reserved.Reserved1;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v27, v13)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v23,
                    (HSTRING *)&Reserved1,
                    (HSTRING *)&v24) >= 0 )
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 16LL))(
                  *((_QWORD *)a1 + 11),
                  &v23);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              768LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v14);
        }
LABEL_33:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      }
    }
    while ( (unsigned int)(((char *)v5 - (char *)v31) >> 1) < (unsigned int)v25 );
    LODWORD(v25) = 0;
  }
  while ( (int)GetNotificationPayload(
                 L"AppExtension",
                 StringRawBuffer,
                 L"com.microsoft.windows.deskthemepack",
                 4096LL,
                 v31,
                 &v25) >= 0 );
  v3 = (HKEY *)(a1 + 56);
LABEL_37:
  *((_QWORD *)a1 + 3) = v28;
LABEL_38:
  RegNotifyChangeKeyValue(*v3, 0, 4u, *((HANDLE *)a1 + 6), 1);
}
