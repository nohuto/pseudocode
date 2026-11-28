/*
 * XREFs of ?EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z @ 0x1805DAA70
 * Callers:
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x1805DA3D4 (-DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z @ 0x1805DCE00 (-_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z.c)
 */

HDDEDATA __fastcall EnumGroups(HSZ hszItem)
{
  void *v2; // rsi
  int v3; // edi
  HANDLE FirstFileW; // r12
  int v5; // ebx
  int v6; // r15d
  SIZE_T v7; // rdx
  char *v8; // rax
  unsigned int v9; // ebx
  char *v10; // rdi
  __int64 v11; // rcx
  char *v12; // rax
  __int64 v13; // rax
  char *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  signed __int64 v17; // r9
  __int16 v18; // ax
  char *v19; // rax
  HSZ StringHandleW; // rbx
  HDDEDATA DataHandleFromUnicode; // rdi
  _WIN32_FIND_DATAW FindFileData; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+298h] [rbp+190h] BYREF

  v2 = 0LL;
  v3 = 0;
  SHGetSpecialFolderPathW(0LL, pszPath, 2, 1);
  PathCchAppend(pszPath, 0x104uLL, L"*.*");
  FirstFileW = FindFirstFileW(pszPath, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
    return DdeCreateDataHandle(g_dwDDEInst, (LPBYTE)&pSrc, 1u, 0, hszItem, 1u, 0);
  while ( (FindFileData.dwFileAttributes & 0x10) == 0
       || (FindFileData.dwFileAttributes & 2) != 0
       || !StrCmpICW(FindFileData.cFileName, L"desktop.ini")
       || FindFileData.cFileName[0] == 46
       && (!FindFileData.cFileName[1] || FindFileData.cFileName[1] == 46 && !FindFileData.cFileName[2]) )
  {
LABEL_30:
    if ( !FindNextFileW(FirstFileW, &FindFileData) )
      goto LABEL_31;
  }
  v5 = lstrlenW(FindFileData.cFileName) + 2;
  v6 = v5 + v3;
  v7 = 2LL * (unsigned int)(v5 + v3 + 1);
  if ( v2 )
    v8 = (char *)LocalReAlloc(v2, v7, 0x42u);
  else
    v8 = (char *)LocalAlloc(0x40u, v7);
  if ( v8 )
  {
    v2 = v8;
    v9 = v5 + 1;
    v10 = &v8[2 * v3];
    StringCchCopyW(v10, v9, (char *)FindFileData.cFileName);
    if ( (unsigned __int64)v9 - 1 <= 0x7FFFFFFE )
    {
      v11 = v9;
      v12 = v10;
      do
      {
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        --v11;
      }
      while ( v11 );
      v13 = v11 ? v9 - v11 : 0LL;
      if ( v11 )
      {
        v14 = &v10[2 * v13];
        v15 = v9 - v13;
        if ( v9 != v13 )
        {
          v16 = 2147483646LL;
          v17 = (char *)L"\r\n" - v14;
          do
          {
            if ( !v16 )
              break;
            v18 = *(_WORD *)&v14[v17];
            if ( !v18 )
              break;
            *(_WORD *)v14 = v18;
            --v16;
            v14 += 2;
            --v15;
          }
          while ( v15 );
        }
        v19 = v14 - 2;
        if ( v15 )
          v19 = v14;
        *(_WORD *)v19 = 0;
      }
    }
    v3 = v6;
    goto LABEL_30;
  }
LABEL_31:
  FindClose(FirstFileW);
  if ( !v2 )
    return DdeCreateDataHandle(g_dwDDEInst, (LPBYTE)&pSrc, 1u, 0, hszItem, 1u, 0);
  StringHandleW = hszItem;
  if ( !hszItem )
    StringHandleW = DdeCreateStringHandleW(g_dwDDEInst, "Groups", 1004);
  DataHandleFromUnicode = _DdeCreateDataHandleFromUnicode((LPCWCH)v2, StringHandleW);
  if ( !hszItem )
    DdeFreeStringHandle(g_dwDDEInst, StringHandleW);
  LocalFree(v2);
  return DataHandleFromUnicode;
}
