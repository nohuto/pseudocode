/*
 * XREFs of ?s_PromptForCreds@CRunAsNewUser@@CAJJPEBGPEAPEAXPEAK@Z @ 0x1801F1DE8
 * Callers:
 *     ?s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z @ 0x1801F1FB0 (-s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18003B61C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801F15AC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRunAsNewUser::s_PromptForCreds(int a1, const unsigned __int16 *a2, void **a3, unsigned int *a4)
{
  int v8; // ebx
  WCHAR *v9; // rsi
  DWORD v10; // edx
  signed int v11; // eax
  __int64 v13[3]; // [rsp+50h] [rbp-B0h] BYREF
  _CREDUI_INFOW pUiInfo; // [rsp+68h] [rbp-98h] BYREF
  ULONG pulAuthPackage[4]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Buffer[256]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v17[512]; // [rsp+2A0h] [rbp+1A0h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  if ( LoadStringW(g_hinst, 0xC701u, Buffer, 256) && LoadStringW(g_hinst, 0xC702u, v17, 512) )
  {
    memset(v13, 0, sizeof(v13));
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           (__int64)v13,
           (__int64)v17,
           a2);
    if ( v8 >= 0 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
             v13,
             pulAuthPackage);
      if ( v8 >= 0 )
      {
        pUiInfo.cbSize = 40;
        pUiInfo.hbmBanner = 0LL;
        pUiInfo.hwndParent = 0LL;
        v9 = *(WCHAR **)pulAuthPackage;
        pUiInfo.pszMessageText = *(PCWSTR *)pulAuthPackage;
        pUiInfo.pszCaptionText = Buffer;
        pulAuthPackage[0] = 0;
        if ( a1 < 0 )
        {
          v10 = (unsigned __int16)a1;
          if ( (a1 & 0x1FFF0000) != 0x70000 )
            v10 = 5;
        }
        else
        {
          v10 = 0;
        }
        v11 = CredUIPromptForWindowsCredentialsW(&pUiInfo, v10, pulAuthPackage, 0LL, 0, a3, a4, 0LL, 0x80000u);
        v8 = v11;
        if ( v11 > 0 )
          v8 = (unsigned __int16)v11 | 0x80070000;
        CoTaskMemFree(v9);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v8;
}
