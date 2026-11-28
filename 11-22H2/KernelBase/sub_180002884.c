/*
 * XREFs of sub_180002884 @ 0x180002884
 * Callers:
 *     sub_18000234C @ 0x18000234C (sub_18000234C.c)
 * Callees:
 *     sub_180002064 @ 0x180002064 (sub_180002064.c)
 *     GetPackageFamilyNameFromFilePath @ 0x180002A90 (GetPackageFamilyNameFromFilePath.c)
 *     sub_180002AB8 @ 0x180002AB8 (sub_180002AB8.c)
 *     sub_180002DE0 @ 0x180002DE0 (sub_180002DE0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180013F34 @ 0x180013F34 (sub_180013F34.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180027FE4 @ 0x180027FE4 (sub_180027FE4.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     PathCchFindExtension @ 0x180070000 (PathCchFindExtension.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 */

__int64 __fastcall sub_180002884(const WCHAR *a1, void *a2, char a3, _BYTE *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  WCHAR *v9; // rbx
  WCHAR *FileW; // rsi
  int v11; // eax
  unsigned int v12; // edi
  WCHAR *v13; // rdi
  int Extension; // r14d
  __int64 v15; // rdx
  bool v17; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR lpFileName; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR ppszExt; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszPath; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t String1[72]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  if ( !a4 )
  {
    v8 = -2147024809;
    sub_180013598(
      retaddr,
      276LL,
      "onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      2147942487LL);
    return v8;
  }
  *a4 = 0;
  if ( !a1 )
    return 0LL;
  ppszExt = a1;
  *(_QWORD *)&String1[4] = off_1801B6000;
  lpFileName = 0LL;
  *(_QWORD *)&String1[8] = &ppszExt;
  *(_QWORD *)&String1[56] = &String1[4];
  v7 = sub_180002DE0(&lpFileName, String1);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_180013598(
      retaddr,
      283LL,
      "onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (unsigned int)v7);
    if ( lpFileName )
      LocalFree((HLOCAL)lpFileName);
    return v8;
  }
  v9 = (WCHAR *)lpFileName;
  pszPath = 0LL;
  FileW = (WCHAR *)CreateFileW(lpFileName, 0, 7u, 0LL, 3u, 0x80u, 0LL);
  lpFileName = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v11 = sub_180002AB8(FileW, &pszPath);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v13 = (WCHAR *)pszPath;
      ppszExt = 0LL;
      v21 = 0LL;
      Extension = sub_180027FE4(pszPath, 0x7FFFFFFFLL, &v21);
      if ( Extension < 0 )
      {
        v15 = 295LL;
        goto LABEL_31;
      }
      Extension = PathCchFindExtension(v13, v21 + 1, &ppszExt);
      if ( Extension < 0 )
      {
        v15 = 296LL;
        goto LABEL_31;
      }
      if ( ppszExt )
      {
        if ( !_wcsicmp(ppszExt, L".exe") )
        {
          memset(String1, 0, 0x82uLL);
          if ( (int)GetPackageFamilyNameFromFilePath(v13, 65LL, String1) >= 0 )
          {
            v17 = 0;
            Extension = sub_180002064(a2, String1, &v17);
            if ( Extension < 0 )
            {
              v15 = 309LL;
LABEL_31:
              sub_180013598(
                retaddr,
                v15,
                "onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                (unsigned int)Extension);
              sub_180013F34(&lpFileName);
              if ( v13 )
                LocalFree(v13);
              if ( v9 )
                LocalFree(v9);
              return (unsigned int)Extension;
            }
            if ( v17 || !a3 )
            {
              Extension = sub_180168A88(v13, a2, String1, a4);
              if ( Extension < 0 )
              {
                v15 = 312LL;
                goto LABEL_31;
              }
            }
          }
        }
      }
      if ( (unsigned __int64)FileW - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
      if ( v13 )
        LocalFree(v13);
      if ( v9 )
        LocalFree(v9);
      return 0LL;
    }
    sub_180013598(
      retaddr,
      290LL,
      "onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (unsigned int)v11);
    sub_180013F34(&lpFileName);
    if ( pszPath )
      LocalFree((HLOCAL)pszPath);
  }
  else
  {
    v12 = sub_180139DD0(retaddr, 289LL, "onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp");
    sub_180013F34(&lpFileName);
  }
  if ( v9 )
    LocalFree(v9);
  return v12;
}
