/*
 * XREFs of ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x18029C348
 * Callers:
 *     CheckWinIniForAssocs @ 0x1802A1820 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6840 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     RegGetValueString @ 0x1801A37A4 (RegGetValueString.c)
 */

_BOOL8 __fastcall Reg_ShellOpenForExtension(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5,
        const unsigned __int16 *a6)
{
  unsigned __int16 *v9; // rcx
  WCHAR *v10; // r8
  __int64 v11; // rdx
  unsigned __int16 *v12; // rax
  __int64 v13; // r8
  unsigned __int16 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  char *v17; // r8
  unsigned __int16 v18; // r9
  unsigned __int16 *v19; // rax
  LPWSTR ArgsW; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  WCHAR *v23; // r8
  WCHAR pszPath[264]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v26[264]; // [rsp+240h] [rbp+140h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, a1, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  v9 = v26;
  if ( !pszPath[0] )
  {
    v10 = a1;
LABEL_9:
    if ( (int)StringCchCopyW((char *)v9, 260LL, (char *)v10) < 0 )
      return 0LL;
    goto LABEL_10;
  }
  if ( (int)StringCchCopyW((char *)v26, 260LL, (char *)pszPath) < 0 )
    return 0LL;
  if ( a4 )
  {
    v10 = pszPath;
    v9 = a4;
    goto LABEL_9;
  }
LABEL_10:
  v11 = 260LL;
  v12 = v26;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v11;
  }
  while ( v11 );
  v13 = (260 - v11) & -(__int64)(v11 != 0);
  if ( !v11 )
    return 0LL;
  v14 = &v26[v13];
  v15 = 260 - v13;
  if ( v13 != 260 )
  {
    v16 = 2147483646LL;
    v17 = (char *)((char *)L"\\shell\\open\\command" - (char *)v14);
    do
    {
      if ( !v16 )
        break;
      v18 = *(unsigned __int16 *)((char *)v14 + (_QWORD)v17);
      if ( !v18 )
        break;
      *v14 = v18;
      --v16;
      ++v14;
      --v15;
    }
    while ( v15 );
  }
  v19 = v14 - 1;
  if ( v15 )
    v19 = v14;
  *v19 = 0;
  if ( !v15 || SHRegGetStringEx(HKEY_CLASSES_ROOT, v26, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  ArgsW = PathGetArgsW(pszPath);
  if ( ArgsW )
    *(ArgsW - 1) = 0;
  PathUnquoteSpacesW(pszPath);
  PathRemoveBlanksW(pszPath);
  PathRemoveBlanksW(a2);
  if ( !PathIsRelativeW(a2) )
  {
    v23 = pszPath;
LABEL_33:
    if ( CompareStringW(0x7Fu, 1u, v23, -1, a2, -1) == 2 )
      return 1LL;
    return (int)StringCchCatW(a2, 260LL, (char *)L" ") >= 0
        && (unsigned int)RegGetValueString(
                           HKEY_LOCAL_MACHINE,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                           a1,
                           pszPath,
                           0x104u)
        && CompareStringW(0x7Fu, 1u, pszPath, -1, a6, -1) == 2;
  }
  v21 = -1LL;
  do
    ++v21;
  while ( pszPath[v21] );
  v22 = -1LL;
  do
    ++v22;
  while ( a2[v22] );
  if ( (int)v21 > (int)v22 )
  {
    v23 = &pszPath[(int)v21 - (__int64)(int)v22];
    goto LABEL_33;
  }
  return (int)StringCchCatW(a2, 260LL, (char *)L" ") >= 0
      && (unsigned int)RegGetValueString(
                         HKEY_LOCAL_MACHINE,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                         a1,
                         pszPath,
                         0x104u)
      && CompareStringW(0x7Fu, 1u, pszPath, -1, a6, -1) == 2;
}
