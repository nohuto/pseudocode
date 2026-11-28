/*
 * XREFs of ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801CFF64
 * Callers:
 *     ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801BA0A0 (-GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801CED04 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E040 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003E184 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006E3DC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C6A4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18016648C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180170200 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801B86F0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     UrlEncode @ 0x1803F5BAC (UrlEncode.c)
 */

__int64 __fastcall CConnectedSearchTransport::s_GetUserAgentString(unsigned __int16 **a1)
{
  int Error; // edi
  int v3; // eax
  char *v4; // rbx
  char *v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  char *i; // rdx
  __int16 v9; // r8
  int v10; // eax
  __int16 v11; // r8
  int v12; // eax
  __int16 v13; // r8
  int v14; // eax
  size_t v15; // rax
  POINTER_DEVICE_INFO *v16; // rax
  POINTER_DEVICE_INFO *v17; // rbx
  int v18; // edx
  __int64 v20; // [rsp+28h] [rbp-E0h]
  UINT32 deviceCount[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h]
  __int64 v24; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v25; // [rsp+78h] [rbp-90h] BYREF
  __int64 v26; // [rsp+80h] [rbp-88h]
  __int64 v27; // [rsp+88h] [rbp-80h]
  char *v28; // [rsp+90h] [rbp-78h] BYREF
  __int64 v29; // [rsp+98h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v31; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v32[3]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v33[3]; // [rsp+C8h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+E0h] [rbp-28h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v36; // [rsp+22Ch] [rbp+124h]
  unsigned __int16 v37; // [rsp+22Eh] [rbp+126h]

  VersionInformation.dwOSVersionInfoSize = 284;
  *a1 = 0LL;
  if ( GetVersionExW(&VersionInformation) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    GetSystemInfo(&SystemInfo);
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    if ( SystemInfo.wProcessorArchitecture )
    {
      if ( SystemInfo.wProcessorArchitecture == 5 )
      {
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (__int64)&v28,
                3uLL);
        v4 = v28;
        Error = v10;
        if ( v10 < 0 )
          goto LABEL_26;
        v7 = 4LL;
        for ( i = v28; v7 != 1; i += 2 )
        {
          v11 = *(_WORD *)&i[(char *)L"arm" - v4];
          if ( !v11 )
            break;
          *(_WORD *)i = v11;
          --v7;
        }
      }
      else
      {
        if ( SystemInfo.wProcessorArchitecture != 9 )
        {
          v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                 (__int64)&v28,
                 0LL);
          v4 = v28;
          Error = v3;
          if ( v3 < 0 )
            goto LABEL_26;
          v29 = 0LL;
          v5 = v28;
          goto LABEL_25;
        }
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               (__int64)&v28,
               3uLL);
        v4 = v28;
        Error = v6;
        if ( v6 < 0 )
          goto LABEL_26;
        v7 = 4LL;
        for ( i = v28; v7 != 1; i += 2 )
        {
          v9 = *(_WORD *)&i[(char *)L"x64" - v4];
          if ( !v9 )
            break;
          *(_WORD *)i = v9;
          --v7;
        }
      }
    }
    else
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&v28,
              3uLL);
      v4 = v28;
      Error = v12;
      if ( v12 < 0 )
        goto LABEL_26;
      v7 = 4LL;
      for ( i = v28; v7 != 1; i += 2 )
      {
        v13 = *(_WORD *)&i[(char *)L"x86" - v4];
        if ( !v13 )
          break;
        *(_WORD *)i = v13;
        --v7;
      }
    }
    v29 = 3LL;
    v5 = i - 2;
    if ( v7 )
      v5 = i;
LABEL_25:
    *(_WORD *)v5 = 0;
LABEL_26:
    if ( Error < 0 )
    {
LABEL_66:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      return (unsigned int)Error;
    }
    InitOnceExecuteOnce(&g_InitOnce, InitClientRevisionNumber, 0LL, 0LL);
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v25,
              L"WindowsConnectedSearch/1.0 (Windows NT %d.%d.%d.%d.%d.%d;%s;",
              VersionInformation.dwMajorVersion,
              VersionInformation.dwMinorVersion,
              v36,
              v37,
              VersionInformation.dwBuildNumber,
              g_clientRevisionNumber,
              v4);
    if ( Error < 0 )
    {
LABEL_65:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      goto LABEL_66;
    }
    memset(v33, 0, sizeof(v33));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)v33,
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                (__int64)L"SystemManufacturer") < 0 )
      goto LABEL_32;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    Error = UrlEncode(v33[0], &v22);
    if ( Error >= 0 )
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                (__int64)&v25,
                v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    if ( Error >= 0 )
LABEL_32:
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                &v25,
                (char *)L";",
                1uLL);
    memset(v32, 0, sizeof(v32));
    if ( Error < 0 )
      goto LABEL_64;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)v32,
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                (__int64)L"SystemProductName") >= 0 )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      v23 = -1LL;
      v24 = -1LL;
      Error = UrlEncode(v32[0], &v22);
      if ( Error >= 0 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  (__int64)&v25,
                  v22);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      if ( Error < 0 )
        goto LABEL_64;
    }
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &v25,
              (char *)L";",
              1uLL);
    if ( Error < 0 )
      goto LABEL_64;
    v14 = PowerDeterminePlatformRoleEx(2LL);
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              (__int64)&v25,
              (__int64)off_1804812A0[v14]);
    if ( Error < 0 )
      goto LABEL_64;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &v25,
              (char *)L";",
              1uLL);
    if ( Error < 0 )
      goto LABEL_64;
    if ( (int)GetAppModelVersion(&v31) >= 0 )
    {
      v22 = 0LL;
      LODWORD(v20) = WORD1(v31);
      v23 = 0LL;
      v24 = 0LL;
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v22,
                L"%hu.%hu.%hu",
                HIWORD(v31),
                WORD2(v31),
                v20);
      if ( Error >= 0 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  (__int64)&v25,
                  v22);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      if ( Error < 0 )
        goto LABEL_64;
    }
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &v25,
              (char *)L";",
              1uLL);
    if ( Error < 0 )
      goto LABEL_64;
    deviceCount[0] = 0;
    if ( !GetPointerDevices(deviceCount, 0LL) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_64;
    }
    if ( !deviceCount[0] )
      goto LABEL_62;
    v15 = 1080LL * deviceCount[0];
    if ( !is_mul_ok(deviceCount[0], 0x438uLL) )
      v15 = -1LL;
    v16 = (POINTER_DEVICE_INFO *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
    v17 = v16;
    if ( v16 )
    {
      if ( GetPointerDevices(deviceCount, v16) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_61;
      }
      v18 = 0;
      if ( deviceCount[0] )
      {
        while ( v17[v18].pointerDeviceType != POINTER_DEVICE_TYPE_TOUCH )
        {
          if ( ++v18 >= deviceCount[0] )
            goto LABEL_61;
        }
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                  &v25,
                  L"%s;",
                  L"Touch");
      }
    }
    else
    {
      Error = -2147024882;
    }
LABEL_61:
    operator delete(v17);
    if ( Error >= 0 )
    {
LABEL_62:
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                &v25,
                (char *)L")",
                1uLL);
      if ( Error >= 0 )
      {
        *a1 = v25;
        v25 = 0LL;
        v27 = 0LL;
        v26 = 0LL;
      }
    }
LABEL_64:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
    goto LABEL_65;
  }
  return (unsigned int)Error;
}
