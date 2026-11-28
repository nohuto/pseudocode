/*
 * XREFs of ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x18043147C
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180431890 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B4B8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18040FED0 (-GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     GetVersionDataFromVersionResource @ 0x180430ED0 (GetVersionDataFromVersionResource.c)
 *     GetVersionStringFromAppContainerProcess @ 0x180431004 (GetVersionStringFromAppContainerProcess.c)
 */

__int64 __fastcall AppInfo::_InitFromHWND(AppInfo *this)
{
  DWORD v2; // r8d
  int Error; // edi
  char *v4; // rbx
  CallerIdentity *v5; // rcx
  unsigned __int16 **v6; // r8
  char *v7; // rcx
  int TokenInformation; // [rsp+60h] [rbp+8h] BYREF
  DWORD ReturnLength; // [rsp+68h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp+18h] BYREF

  GetWindowThreadProcessId(*((HWND *)this + 3), (LPDWORD)this + 10);
  v2 = *((_DWORD *)this + 10);
  if ( !v2 )
    return (unsigned int)-2147467259;
  v4 = (char *)OpenProcess(0x1000u, 0, v2);
  if ( v4 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    TokenHandle = 0LL;
    if ( !OpenProcessToken(v4, 8u, &TokenHandle) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_16:
        v7 = (char *)TokenHandle;
        TokenHandle = 0LL;
        if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v7);
        if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v4);
        return (unsigned int)Error;
      }
    }
    if ( GetTokenInformation(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_11;
    }
    *((_DWORD *)this + 56) = TokenInformation != 0;
LABEL_11:
    if ( *((_DWORD *)this + 56) )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 200);
      v5 = (CallerIdentity *)TokenHandle;
      *((_QWORD *)this + 26) = -1LL;
      *((_QWORD *)this + 27) = -1LL;
      Error = CallerIdentity::GetPackageSidStringFromProcessToken(v5, (LPWSTR *)this + 25, v6);
      if ( Error >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
        *((_QWORD *)this + 7) = -1LL;
        *((_QWORD *)this + 8) = -1LL;
        Error = GetVersionStringFromAppContainerProcess(v4, (BYTE **)this + 6);
      }
    }
    if ( !*((_QWORD *)this + 6) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
      *((_QWORD *)this + 17) = -1LL;
      *((_QWORD *)this + 18) = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
      *((_QWORD *)this + 7) = -1LL;
      *((_QWORD *)this + 8) = -1LL;
      Error = GetVersionDataFromVersionResource(v4, (_QWORD *)this + 6, (_QWORD *)this + 16);
    }
    goto LABEL_16;
  }
  return (unsigned int)Error;
}
