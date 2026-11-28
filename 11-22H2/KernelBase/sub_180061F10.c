/*
 * XREFs of sub_180061F10 @ 0x180061F10
 * Callers:
 *     sub_180061278 @ 0x180061278 (sub_180061278.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001EA84 @ 0x18001EA84 (sub_18001EA84.c)
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     GetStagedPackagePathByFullName @ 0x1800620A0 (GetStagedPackagePathByFullName.c)
 *     sub_1800620F8 @ 0x1800620F8 (sub_1800620F8.c)
 */

__int64 __fastcall sub_180061F10(PCWSTR pszMore, const WCHAR *a2, const WCHAR *a3, _BYTE *a4)
{
  LONG StagedPackagePathByFullName; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  LONG v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // r12
  __int64 v16; // rax
  WCHAR *v17; // rbx
  HRESULT v18; // eax
  unsigned __int32 v19; // edi
  PWSTR v21; // rcx
  PWSTR pszPathOut; // [rsp+30h] [rbp-10h] BYREF
  PWSTR path; // [rsp+38h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  UINT32 pathLength; // [rsp+88h] [rbp+48h] BYREF

  pathLength = 0;
  *a4 = 0;
  StagedPackagePathByFullName = GetStagedPackagePathByFullName(pszMore, &pathLength, 0LL);
  v9 = StagedPackagePathByFullName;
  if ( StagedPackagePathByFullName != 122 )
  {
    if ( StagedPackagePathByFullName )
    {
      if ( StagedPackagePathByFullName > 0 )
        v9 = (unsigned __int16)StagedPackagePathByFullName | 0x80070000;
    }
    else
    {
      v9 = -2147418113;
    }
    goto LABEL_32;
  }
  v10 = 2LL * pathLength;
  path = 0LL;
  if ( !is_mul_ok(pathLength, 2uLL) )
    v10 = -1LL;
  sub_18000EB5C(v10, &path);
  if ( !path )
  {
    v9 = -2147024882;
    sub_180013598(
      (int)retaddr,
      606,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      -2147024882);
LABEL_32:
    AppXFreeMemory_0(0LL);
    v21 = 0LL;
    goto LABEL_33;
  }
  AppXFreeMemory_0(0LL);
  v11 = GetStagedPackagePathByFullName(pszMore, &pathLength, path);
  if ( v11 )
  {
    v9 = sub_180012D84(
           (int)retaddr,
           607,
           (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
           v11);
  }
  else
  {
    if ( !(unsigned int)sub_18001EA84((__int64)path, (__int64)a2) )
      goto LABEL_20;
    v12 = sub_1800620F8(a2);
    v9 = v12;
    if ( v12 < 0 )
    {
      sub_180015C60(
        (int)retaddr,
        615,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        v12);
      goto LABEL_25;
    }
    if ( (_DWORD)pszPathOut )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( pszMore[v13] );
      v14 = -1LL;
      do
        ++v14;
      while ( a3[v14] );
      pszPathOut = 0LL;
      v15 = v13 + v14 + 2;
      v16 = 2 * v15;
      if ( !is_mul_ok(v15, 2uLL) )
        v16 = -1LL;
      sub_18000EB5C(v16, &pszPathOut);
      v17 = pszPathOut;
      if ( pszPathOut )
      {
        AppXFreeMemory_0(0LL);
        v18 = PathCchCombineEx(v17, v15, a3, pszMore, 0);
        v19 = v18;
        if ( v18 < 0 )
        {
          sub_180015C60(
            (int)retaddr,
            620,
            (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
            v18);
          AppXFreeMemory_0(v17);
          v9 = v19;
        }
        else
        {
          if ( (unsigned int)sub_18001EA84((__int64)v17, (__int64)a2) )
          {
            *a4 = 1;
            AppXFreeMemory_0(v17);
            AppXFreeMemory_0(path);
            return v19;
          }
          AppXFreeMemory_0(v17);
          v9 = 0;
        }
        goto LABEL_26;
      }
      v9 = -2147024882;
      sub_180013598(
        (int)retaddr,
        619,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        -2147024882);
    }
    else
    {
LABEL_20:
      v9 = 0;
    }
  }
LABEL_25:
  AppXFreeMemory_0(0LL);
LABEL_26:
  v21 = path;
LABEL_33:
  AppXFreeMemory_0(v21);
  return v9;
}
