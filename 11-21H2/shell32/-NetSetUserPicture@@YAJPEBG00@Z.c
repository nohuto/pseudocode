/*
 * XREFs of ?NetSetUserPicture@@YAJPEBG00@Z @ 0x18031BB98
 * Callers:
 *     SHSetUserPicturePath @ 0x18031C9D0 (SHSetUserPicturePath.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     SHCreateUserPictureFromPictureBytes @ 0x18058FDD0 (SHCreateUserPictureFromPictureBytes.c)
 *     SHSetPictureIntoDataFileForUser @ 0x180590518 (SHSetPictureIntoDataFileForUser.c)
 *     SHSetUserPictureBytes @ 0x180590634 (SHSetUserPictureBytes.c)
 *     SHTranslateNameToSID @ 0x1805DD4E8 (SHTranslateNameToSID.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall NetSetUserPicture(unsigned __int16 *a1, LPCWSTR pszPath, const unsigned __int16 *a3)
{
  HANDLE FileW; // rax
  void *v7; // r15
  DWORD FileSize; // eax
  DWORD v9; // esi
  LPWSTR ExtensionW; // rax
  void *v11; // rcx
  LPWSTR v12; // rdi
  int v13; // ebx
  DWORD v14; // r8d
  void *v15; // rsi
  LPVOID lpBuffer; // [rsp+40h] [rbp-C0h] BYREF
  DWORD NumberOfBytesRead; // [rsp+48h] [rbp-B8h] BYREF
  LPWSTR StringSid; // [rsp+50h] [rbp-B0h] BYREF
  DWORD FileSizeHigh; // [rsp+58h] [rbp-A8h] BYREF
  PSID Sid; // [rsp+60h] [rbp-A0h]
  __int16 dwItem1; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+6Ah] [rbp-96h]
  __int16 v25; // [rsp+72h] [rbp-8Eh]
  char Buffer[528]; // [rsp+80h] [rbp-80h] BYREF

  if ( !pszPath )
    return (unsigned int)SHSetUserPictureBytes(a1, 0LL);
  FileW = CreateFileW(pszPath, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
  v7 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return (unsigned int)ResultFromKnownLastError();
  FileSizeHigh = 0;
  FileSize = GetFileSize(FileW, &FileSizeHigh);
  v9 = FileSize;
  if ( FileSizeHigh || !FileSize )
  {
    v13 = -2147023890;
  }
  else
  {
    ExtensionW = PathFindExtensionW(pszPath);
    v12 = ExtensionW;
    if ( ExtensionW && ExtensionW[1] )
    {
      NumberOfBytesRead = 0;
      v13 = CTLocalAllocPolicy::Alloc(v11, 64, v9, &lpBuffer);
      if ( v13 >= 0 )
      {
        v14 = v9;
        v15 = lpBuffer;
        if ( ReadFile(v7, lpBuffer, v14, &NumberOfBytesRead, 0LL) )
        {
          v13 = SHSetUserPictureBytes(a1, (__int64)a3);
          if ( v13 < 0 )
          {
            lpBuffer = 0LL;
            LODWORD(StringSid) = 0;
            v13 = SHCreateUserPictureFromPictureBytes(v12 + 1, v15, NumberOfBytesRead, a3, &lpBuffer, &StringSid);
            if ( v13 >= 0 )
            {
              v13 = SHSetPictureIntoDataFileForUser(a1, lpBuffer, (unsigned int)StringSid);
              if ( v13 >= 0 )
              {
                Sid = 0LL;
                if ( (int)SHTranslateNameToSID(a1) >= 0 )
                {
                  StringSid = 0LL;
                  if ( ConvertSidToStringSidW(Sid, &StringSid) || ResultFromKnownLastError() >= 0 )
                  {
                    memset_0(Buffer, 0, 0x208uLL);
                    if ( (int)StringCchCopyW(Buffer, 260LL, (char *)StringSid) >= 0 )
                      RtlPublishWnfStateData(WNF_UMGR_USER_TILE_CHANGED, 0LL, Buffer, 0x208u, 0LL);
                  }
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&StringSid);
                }
                dwItem1 = 10;
                v24 = 11LL;
                v25 = 0;
                SHChangeNotify(0x4000000, 0x1000u, &dwItem1, 0LL);
                CoTaskMemFree(Sid);
              }
              LocalFree(lpBuffer);
            }
          }
        }
        LocalFree(v15);
      }
    }
    else
    {
      v13 = -2147467259;
    }
  }
  CloseHandle(v7);
  return (unsigned int)v13;
}
