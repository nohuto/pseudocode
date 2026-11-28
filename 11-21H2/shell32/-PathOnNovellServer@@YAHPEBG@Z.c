/*
 * XREFs of ?PathOnNovellServer@@YAHPEBG@Z @ 0x180324CEC
 * Callers:
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x180073F20 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x180324A9C (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall PathOnNovellServer(char *a1)
{
  unsigned int v1; // ebx
  int v3; // edi
  _NETRESOURCEW NetResource; // [rsp+30h] [rbp-D0h] BYREF
  DWORD BufferSize[4]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ProviderName[264]; // [rsp+280h] [rbp+180h] BYREF

  v1 = 0;
  if ( a1 && PathIsUNCW((LPCWSTR)a1) )
  {
    StringCchCopyW((char *)pszPath, 260LL, a1);
    PathStripToRootW(pszPath);
    AcquireSRWLockShared(&stru_18075BDD8);
    if ( lstrcmpiW(pszPath, word_18075BBD0) )
    {
      v3 = 0;
    }
    else
    {
      v3 = 1;
      v1 = dword_18075C840;
    }
    ReleaseSRWLockShared(&stru_18075BDD8);
    if ( !v3 )
    {
      BufferSize[0] = 260;
      if ( !WNetGetProviderNameW(0x30000u, ProviderName, BufferSize) )
      {
        NetResource.dwScope = 0;
        *(_QWORD *)&NetResource.dwDisplayType = 0LL;
        NetResource.lpComment = 0LL;
        NetResource.lpLocalName = 0LL;
        NetResource.lpRemoteName = pszPath;
        NetResource.lpProvider = ProviderName;
        NetResource.dwType = 1;
        if ( !WNetAddConnection3W(0LL, &NetResource, 0LL, 0LL, 0) )
        {
          v1 = 1;
          WNetCancelConnection2W(pszPath, 0, 0);
        }
      }
      AcquireSRWLockExclusive(&stru_18075BDD8);
      StringCchCopyW((char *)word_18075BBD0, 260LL, (char *)pszPath);
      dword_18075C840 = v1;
      ReleaseSRWLockExclusive(&stru_18075BDD8);
    }
  }
  return v1;
}
