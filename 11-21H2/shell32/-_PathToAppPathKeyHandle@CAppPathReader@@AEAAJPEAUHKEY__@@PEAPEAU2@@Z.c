/*
 * XREFs of ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x180013644
 * Callers:
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x18001325C (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180013490 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CAppPathReader::_PathToAppPathKeyHandle(LPCWSTR *this, HKEY a2, HKEY *a3)
{
  LPWSTR FileNameW; // rax
  signed int v6; // ebx
  __int64 v7; // rdx
  WCHAR *v8; // rax
  __int64 v9; // r8
  WCHAR *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rax
  char *v13; // rdx
  WCHAR v14; // r8
  WCHAR *v15; // rax
  LSTATUS v16; // eax
  WCHAR pszPath[320]; // [rsp+30h] [rbp-2B8h] BYREF

  FileNameW = PathFindFileNameW(this[4]);
  v6 = StringCchPrintfW(
         pszPath,
         0x13AuLL,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
         FileNameW);
  if ( v6 >= 0 && !*PathFindExtensionW(pszPath) )
  {
    v7 = 314LL;
    v8 = pszPath;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = (314 - v7) & -(__int64)(v7 != 0);
    v6 = v7 == 0 ? 0x80070057 : 0;
    if ( v7 )
    {
      v10 = &pszPath[v9];
      v11 = 314 - v9;
      if ( 314 != v9 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L".exe" - (char *)v10);
        do
        {
          if ( !v12 )
            break;
          v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v10 = v14;
          --v12;
          ++v10;
          --v11;
        }
        while ( v11 );
      }
      v15 = v10 - 1;
      if ( v11 )
        v15 = v10;
      v6 = v11 == 0 ? 0x8007007A : 0;
      *v15 = 0;
    }
  }
  if ( v6 >= 0 )
  {
    v16 = RegOpenKeyExW(a2, pszPath, 0, 0x20019u, a3);
    v6 = v16;
    if ( v16 > 0 )
      return (unsigned __int16)v16 | 0x80070000;
  }
  return (unsigned int)v6;
}
