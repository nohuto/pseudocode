/*
 * XREFs of ?NetSetUserPicture@@YAJPEBG00@Z
 * Callers:
 *     SHSetUserPicturePath
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 *     SHCreateUserPictureFromPictureBytes
 *     SHSetPictureIntoDataFileForUser
 *     SHSetUserPictureBytes
 *     SHTranslateNameToSID
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NetSetUserPicture(unsigned __int16 *a1, LPCWSTR pszPath, char *a3)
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
  PSID Sid; // [rsp+60h] [rbp-A0h] BYREF
  __int16 dwItem1; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+6Ah] [rbp-96h]
  __int16 v25; // [rsp+72h] [rbp-8Eh]
  char Buffer[528]; // [rsp+80h] [rbp-80h] BYREF

  if ( !pszPath )
  {
    return (unsigned int)SHSetUserPictureBytes(a1, 0LL, 0LL, 0, 0LL);
  }
  FileW = CreateFileW(pszPath, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
  v7 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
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
          v13 = SHSetUserPictureBytes(a1, (char *)v12 + 2, v15, NumberOfBytesRead, a3);
          if ( v13 < 0 )
          {
            lpBuffer = 0LL;
            LODWORD(StringSid) = 0;
            v13 = SHCreateUserPictureFromPictureBytes(
                    (char *)v12 + 2,
                    v15,
                    NumberOfBytesRead,
                    a3,
                    &lpBuffer,
                    &StringSid);
            if ( v13 >= 0 )
            {
              v13 = SHSetPictureIntoDataFileForUser(a1, lpBuffer, (DWORD)StringSid);
              if ( v13 >= 0 )
              {
                Sid = 0LL;
                if ( (int)SHTranslateNameToSID(a1, &Sid) >= 0 )
                {
                  StringSid = 0LL;
                  if ( ConvertSidToStringSidW(Sid, &StringSid) || ResultFromKnownLastError() >= 0 )
                  {
                    memset_0(Buffer, 0, 0x208uLL);
                    if ( (int)StringCchCopyW(Buffer, 260LL, (char *)StringSid) >= 0 )
                    {
                      RtlPublishWnfStateData(WNF_UMGR_USER_TILE_CHANGED, 0LL, Buffer, 0x208u, 0LL);
                    }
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
