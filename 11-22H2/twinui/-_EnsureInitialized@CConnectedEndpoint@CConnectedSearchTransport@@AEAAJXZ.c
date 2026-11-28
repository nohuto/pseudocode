/*
 * XREFs of ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801CED04
 * Callers:
 *     ?GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z @ 0x1801CE444 (-GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x1801CE6DC (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006E3DC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801533D0 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     McTemplateU0qzzz_EventWriteTransfer @ 0x1801C2844 (McTemplateU0qzzz_EventWriteTransfer.c)
 *     ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z @ 0x1801CFB58 (-_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z @ 0x1801CFDB8 (-s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801CFF64 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized(
        CConnectedSearchTransport::CConnectedEndpoint *this)
{
  RTL_SRWLOCK *v1; // rbx
  int UrlParts; // esi
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // rdx
  const WCHAR *v8; // r15
  int v9; // eax
  INTERNET_PORT v10; // bx
  void *v11; // r14
  LPCWSTR v12; // r13
  HINTERNET v13; // r12
  void *v14; // rcx
  unsigned __int16 *v15; // rbx
  void *v16; // rcx
  void *v17; // rcx
  unsigned int v18; // eax
  LPCWSTR lpszAgent; // [rsp+40h] [rbp-69h] BYREF
  __int64 v21; // [rsp+48h] [rbp-61h]
  __int64 v22; // [rsp+50h] [rbp-59h]
  LPCWSTR pwzURI; // [rsp+58h] [rbp-51h] BYREF
  __int64 v24; // [rsp+60h] [rbp-49h]
  __int64 v25; // [rsp+68h] [rbp-41h]
  unsigned __int16 *v26; // [rsp+70h] [rbp-39h] BYREF
  __int64 v27; // [rsp+78h] [rbp-31h]
  __int64 v28; // [rsp+80h] [rbp-29h]
  LPCWSTR lpszServerName; // [rsp+88h] [rbp-21h] BYREF
  __int64 v30; // [rsp+90h] [rbp-19h]
  __int64 v31; // [rsp+98h] [rbp-11h]
  _QWORD v32[12]; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int v33; // [rsp+110h] [rbp+67h] BYREF
  int Buffer; // [rsp+118h] [rbp+6Fh] BYREF
  RTL_SRWLOCK *v35; // [rsp+120h] [rbp+77h] BYREF
  RTL_SRWLOCK *v36; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 16);
  UrlParts = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  v36 = v1;
  if ( !*((_BYTE *)this + 24) )
  {
    v4 = 200LL * *(unsigned int *)this;
    memset(v32, 0, 24);
    pwzURI = 0LL;
    v5 = *(__int64 *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v4 + 32);
    v24 = 0LL;
    v25 = 0LL;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)v32,
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                v5) < 0 )
      v7 = (__int64)*(&CConnectedSearchTransport::s_rgEndpointRegMap + 25 * *(unsigned int *)this);
    else
      v7 = v32[0];
    UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&pwzURI,
                 v7,
                 0xFFFFFFFFFFFFFFFFuLL,
                 v6);
    if ( UrlParts < 0 )
      goto LABEL_34;
    lpszAgent = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszAgent);
    v8 = pwzURI;
    v21 = -1LL;
    v22 = -1LL;
    if ( CConnectedSearchTransport::CConnectedEndpoint::_UpdateDomain(
           this,
           (const unsigned __int16 *)pwzURI,
           (unsigned __int16 **)&lpszAgent) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwzURI);
      v24 = -1LL;
      v25 = -1LL;
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             &lpszAgent,
             &pwzURI);
      v8 = pwzURI;
      UrlParts = v9;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszAgent);
    if ( UrlParts < 0 )
      goto LABEL_34;
    lpszServerName = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszServerName);
    v30 = -1LL;
    v31 = -1LL;
    UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(
                 v8,
                 &v33,
                 (unsigned __int16 **)&lpszServerName,
                 &v26);
    if ( UrlParts < 0 )
    {
LABEL_33:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszServerName);
LABEL_34:
      *((_BYTE *)this + 24) = UrlParts >= 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwzURI);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
      goto LABEL_35;
    }
    v10 = 443;
    if ( v33 != 11 )
      v10 = 80;
    lpszAgent = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszAgent);
    v21 = -1LL;
    v22 = -1LL;
    UrlParts = CConnectedSearchTransport::s_GetUserAgentString((unsigned __int16 **)&lpszAgent);
    if ( UrlParts < 0
      || (v11 = InternetOpenW(lpszAgent, 0, 0LL, 0LL, 0)) == 0LL
      && (UrlParts = ResultFromKnownLastError(), UrlParts < 0) )
    {
LABEL_32:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszAgent);
      goto LABEL_33;
    }
    Buffer = 1;
    if ( InternetSetOptionW(v11, 0x41u, &Buffer, 4u) || (UrlParts = ResultFromKnownLastError(), UrlParts >= 0) )
    {
      v12 = lpszServerName;
      v13 = InternetConnectW(v11, lpszServerName, v10, 0LL, 0LL, 3u, 0, 0LL);
      if ( v13 )
      {
        UrlParts = 0;
      }
      else
      {
        UrlParts = ResultFromKnownLastError();
        if ( UrlParts < 0 )
          goto LABEL_19;
      }
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      *((_QWORD *)this + 1) = v11;
      *((_QWORD *)this + 5) = v13;
      v14 = (void *)*((_QWORD *)this + 7);
      v35 = (RTL_SRWLOCK *)((char *)this + 32);
      pwzURI = 0LL;
      v25 = 0LL;
      v24 = 0LL;
      if ( v14 )
        CoTaskMemFree(v14);
      v15 = v26;
      *((_QWORD *)this + 7) = v8;
      *((_QWORD *)this + 9) = -1LL;
      *((_QWORD *)this + 8) = -1LL;
      v16 = (void *)*((_QWORD *)this + 10);
      v26 = 0LL;
      v28 = 0LL;
      v27 = 0LL;
      if ( v16 )
        CoTaskMemFree(v16);
      *((_QWORD *)this + 10) = v15;
      *((_QWORD *)this + 12) = -1LL;
      *((_QWORD *)this + 11) = -1LL;
      v17 = (void *)*((_QWORD *)this + 13);
      lpszServerName = 0LL;
      v31 = 0LL;
      v30 = 0LL;
      if ( v17 )
        CoTaskMemFree(v17);
      v18 = v33;
      *((_QWORD *)this + 13) = v12;
      *((_QWORD *)this + 15) = -1LL;
      *((_QWORD *)this + 14) = -1LL;
      *((_DWORD *)this + 32) = v18;
      if ( v18 == 11 )
        *((_DWORD *)this + 12) |= 0x800000u;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0qzzz_EventWriteTransfer(
          (__int64)v17,
          &ConnectedSearch_ConnectionEstablished,
          *(_DWORD *)this,
          0LL,
          *((const wchar_t **)this + 10),
          (const wchar_t *)lpszAgent);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v35);
      goto LABEL_32;
    }
LABEL_19:
    InternetCloseHandle(v11);
    goto LABEL_32;
  }
LABEL_35:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v36);
  return (unsigned int)UrlParts;
}
