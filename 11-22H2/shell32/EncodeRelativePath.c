/*
 * XREFs of EncodeRelativePath @ 0x1801E06A0
 * Callers:
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x18061CAC0 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18061CFC8 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW_0 @ 0x1800F1F27 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1800F20FD (PathCommonPrefixW_0.c)
 */

void __fastcall EncodeRelativePath(unsigned __int16 *a1, __int64 a2, __int64 a3, unsigned int a4, WCHAR *pszFile2)
{
  int v5; // r15d
  unsigned int i; // ebx
  const KNOWNFOLDERID *v10; // r13
  int v11; // eax
  __int64 v12; // rsi
  PWSTR ppszPath; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h]

  v14 = a3;
  v5 = 0;
  for ( i = 0; i < a4; ++i )
  {
    ppszPath = 0LL;
    v10 = (const KNOWNFOLDERID *)(a3 + 16LL * i);
    if ( SHGetKnownFolderPath(v10, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v11 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
      v12 = v11;
      if ( v11 )
      {
        if ( v11 == lstrlenW_0(ppszPath) )
        {
          StringFromGUID2(v10, a1, a2);
          StringCchCatW(a1, a2, (char *)&pszFile2[v12]);
          v5 = 1;
        }
      }
      CoTaskMemFree(ppszPath);
    }
    a3 = v14;
    if ( v5 )
      return;
  }
  StringCchCopyW((char *)a1, a2, (char *)pszFile2);
}
