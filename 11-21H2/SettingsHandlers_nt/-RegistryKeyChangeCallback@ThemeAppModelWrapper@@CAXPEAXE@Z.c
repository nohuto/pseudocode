/*
 * XREFs of ?RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z @ 0x18022BF90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x180226A00 (--$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Micro.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x18022FA70 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     _alloca_probe @ 0x180235070 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ThemeAppModelWrapper::RegistryKeyChangeCallback(char *a1)
{
  HKEY *v2; // r14
  PCWSTR StringRawBuffer; // r15
  int *v4; // rsi
  int v5; // ebx
  wchar_t *v6; // rax
  unsigned int v7; // r8d
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  unsigned int v12; // r8d
  int v13; // eax
  unsigned int v14; // r8d
  int v15; // eax
  unsigned int v16; // r8d
  int v17; // eax
  unsigned int v18; // r8d
  int v19; // eax
  ThemeExtensionPackageEventArgs *v20; // rcx
  unsigned int v21; // r8d
  int v22; // eax
  ThemeExtensionPackageEventArgs *v23; // [rsp+30h] [rbp-D0h] BYREF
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
  v2 = (HKEY *)(a1 + 56);
  if ( Common::RegistryKey::GetUInt64Value((Common::RegistryKey *)(a1 + 56), L"Version", &v28) < 0
    || v28 <= *((_QWORD *)a1 + 3) )
  {
    goto LABEL_40;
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
    goto LABEL_39;
  do
  {
    if ( !(_DWORD)v25 )
      break;
    v4 = v31;
    do
    {
      v5 = *(unsigned __int16 *)v4 - 65;
      if ( v5 > 11 )
        v5 = 11;
      v24 = (const WCHAR *)v4 + 1;
      v6 = wcschr((const wchar_t *)v4 + 1, 0x7Cu);
      if ( !v6 )
        break;
      *v6 = 0;
      v4 = (int *)(v6 + 1);
      v8 = v5 - 3;
      if ( !v8 )
      {
        v23 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v24, v7)[1].Reserved.Reserved1;
        v24 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v27, v21)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v23,
                    (HSTRING *)&v24,
                    (HSTRING *)&Reserved1) >= 0 )
        {
          v22 = (***((__int64 (__fastcall ****)(_QWORD, ThemeExtensionPackageEventArgs **))a1 + 11))(
                  *((_QWORD *)a1 + 11),
                  &v23);
          if ( v22 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2D1,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v22);
        }
        v20 = v23;
        if ( !v23 )
          continue;
LABEL_35:
        v23 = 0LL;
        (*(void (__fastcall **)(ThemeExtensionPackageEventArgs *))(*(_QWORD *)v20 + 16LL))(v20);
        continue;
      }
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            if ( v11 != 2 )
              continue;
            v23 = 0LL;
            v24 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v24, v7)[1].Reserved.Reserved1;
            Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v27, v12)[1].Reserved.Reserved1;
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                        &v23,
                        (HSTRING *)&Reserved1,
                        (HSTRING *)&v24) >= 0 )
            {
              v13 = (*(__int64 (__fastcall **)(_QWORD, ThemeExtensionPackageEventArgs **))(**((_QWORD **)a1 + 11) + 16LL))(
                      *((_QWORD *)a1 + 11),
                      &v23);
              if ( v13 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x2F9,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)(unsigned int)v13);
            }
          }
          else
          {
            v23 = 0LL;
            Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v24, v7)[1].Reserved.Reserved1;
            v24 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v27, v14)[1].Reserved.Reserved1;
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                        &v23,
                        (HSTRING *)&v24,
                        (HSTRING *)&Reserved1) >= 0 )
            {
              v15 = (*(__int64 (__fastcall **)(_QWORD, ThemeExtensionPackageEventArgs **))(**((_QWORD **)a1 + 11) + 8LL))(
                      *((_QWORD *)a1 + 11),
                      &v23);
              if ( v15 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x2EF,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)(unsigned int)v15);
            }
          }
        }
        else
        {
          v23 = 0LL;
          Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v24, v7)[1].Reserved.Reserved1;
          v24 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v27, v16)[1].Reserved.Reserved1;
          if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                      &v23,
                      (HSTRING *)&v24,
                      (HSTRING *)&Reserved1) >= 0 )
          {
            v17 = (*(__int64 (__fastcall **)(_QWORD, ThemeExtensionPackageEventArgs **))(**((_QWORD **)a1 + 11) + 32LL))(
                    *((_QWORD *)a1 + 11),
                    &v23);
            if ( v17 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x2E5,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)(unsigned int)v17);
          }
        }
      }
      else
      {
        v23 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v24, v7)[1].Reserved.Reserved1;
        v24 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v27, v18)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v23,
                    (HSTRING *)&v24,
                    (HSTRING *)&Reserved1) >= 0 )
        {
          v19 = (*(__int64 (__fastcall **)(_QWORD, ThemeExtensionPackageEventArgs **))(**((_QWORD **)a1 + 11) + 24LL))(
                  *((_QWORD *)a1 + 11),
                  &v23);
          if ( v19 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2DB,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v19);
        }
      }
      v20 = v23;
      if ( v23 )
        goto LABEL_35;
    }
    while ( (unsigned int)(((char *)v4 - (char *)v31) >> 1) < (unsigned int)v25 );
    LODWORD(v25) = 0;
  }
  while ( (int)GetNotificationPayload(
                 L"AppExtension",
                 StringRawBuffer,
                 L"com.microsoft.windows.deskthemepack",
                 4096LL,
                 v31,
                 &v25) >= 0 );
  v2 = (HKEY *)(a1 + 56);
LABEL_39:
  *((_QWORD *)a1 + 3) = v28;
LABEL_40:
  RegNotifyChangeKeyValue(*v2, 0, 4u, *((HANDLE *)a1 + 6), 1);
}
