/*
 * XREFs of EncodeRelativePath @ 0x180077A60
 * Callers:
 *     EncodeCommonRelativePath @ 0x180077990 (EncodeCommonRelativePath.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x18056DFE0 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18056E514 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW_0 @ 0x18010C677 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x18010C84D (PathCommonPrefixW_0.c)
 */

void __fastcall EncodeRelativePath(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4,
        LPCWSTR pszFile2)
{
  int v5; // edi
  unsigned int i; // ebp
  const KNOWNFOLDERID *v10; // r14
  int v11; // eax
  __int64 v12; // r15
  unsigned __int64 v13; // rdx
  unsigned __int16 *v14; // rax
  __int64 v15; // r8
  unsigned __int16 *v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // r9
  char *v19; // r8
  unsigned __int16 v20; // ax
  unsigned __int16 *v21; // rax
  PWSTR ppszPath; // [rsp+20h] [rbp-38h] BYREF
  __int64 v23; // [rsp+70h] [rbp+18h]

  v23 = a3;
  v5 = 0;
  for ( i = 0; i < a4; ++i )
  {
    v10 = (const KNOWNFOLDERID *)(a3 + 16LL * i);
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath(v10, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v11 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
      v12 = v11;
      if ( v11 && v11 == lstrlenW_0(ppszPath) )
      {
        StringFromGUID2(v10, a1, a2);
        if ( a2 - 1 <= 0x7FFFFFFE )
        {
          v13 = a2;
          v14 = a1;
          do
          {
            if ( !*v14 )
              break;
            ++v14;
            --v13;
          }
          while ( v13 );
          v15 = (a2 - v13) & -(__int64)(v13 != 0);
          if ( v13 )
          {
            v16 = &a1[v15];
            v17 = a2 - v15;
            if ( a2 != v15 )
            {
              v18 = 2147483646LL;
              v19 = (char *)pszFile2 + 2 * v12 - (_QWORD)v16;
              do
              {
                if ( !v18 )
                  break;
                v20 = *(unsigned __int16 *)((char *)v16 + (_QWORD)v19);
                if ( !v20 )
                  break;
                *v16 = v20;
                --v18;
                ++v16;
                --v17;
              }
              while ( v17 );
            }
            v21 = v16 - 1;
            if ( v17 )
              v21 = v16;
            *v21 = 0;
          }
        }
        v5 = 1;
      }
      CoTaskMemFree(ppszPath);
    }
    a3 = v23;
    if ( v5 )
      return;
  }
  StringCchCopyW(a1, a2, pszFile2);
}
