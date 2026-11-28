/*
 * XREFs of GetConstructedLocaleName @ 0x1800915A8
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     VerLanguageNameW @ 0x1800913F0 (VerLanguageNameW.c)
 * Callees:
 *     StringCchCatExW @ 0x1800910E8 (StringCchCatExW.c)
 *     StringCchCatW @ 0x1800914F0 (StringCchCatW.c)
 *     GetStringTableEntry @ 0x180091950 (GetStringTableEntry.c)
 */

__int64 __fastcall GetConstructedLocaleName(STRSAFE_LPWSTR pszDest, __int64 a2, __int64 a3, int a4)
{
  size_t v4; // rdi
  __int64 v7; // rbx
  const wchar_t *v8; // r8
  STRSAFE_LPWSTR v10; // rax
  signed int v11; // ecx
  size_t v12; // rax
  wchar_t *v13; // rdx
  size_t v14; // rcx
  wchar_t *v15; // rax
  __int64 v16; // r8
  char *v17; // r9
  wchar_t v18; // ax
  size_t *v19; // [rsp+20h] [rbp-28h]
  DWORD v20; // [rsp+28h] [rbp-20h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+50h] [rbp+8h] BYREF

  ppszDestEnd = pszDest;
  v4 = (int)a2;
  if ( a4 )
  {
    LODWORD(v7) = GetStringTableEntry(4096LL, pszDest, (unsigned int)a2, 0LL);
LABEL_3:
    if ( StringCchCatW(pszDest, v4, L" (") >= 0
      && StringCchCatW(pszDest, v4, *(STRSAFE_LPCWSTR *)(a3 + 16)) >= 0
      && StringCchCatExW(pszDest, v4, v8, &ppszDestEnd, v19, v20) >= 0 )
    {
      return (unsigned int)(ppszDestEnd - pszDest);
    }
    return (unsigned int)v7;
  }
  if ( (unsigned __int64)((int)a2 - 1LL) > 0x7FFFFFFE )
  {
    v11 = -2147024809;
  }
  else
  {
    a2 = (int)a2;
    v10 = pszDest;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --a2;
    }
    while ( a2 );
    v11 = a2 == 0 ? 0x80070057 : 0;
    if ( a2 )
      v12 = v4 - a2;
    else
      v12 = 0LL;
    if ( a2 )
    {
      v13 = &pszDest[v12];
      v14 = v4 - v12;
      if ( v4 != v12 )
      {
        v16 = 2147483646LL;
        v17 = (char *)((char *)L"Unknown Locale" - (char *)v13);
        do
        {
          if ( !v16 )
            break;
          v18 = *(wchar_t *)((char *)v13 + (_QWORD)v17);
          if ( !v18 )
            break;
          *v13 = v18;
          --v16;
          ++v13;
          --v14;
        }
        while ( v14 );
      }
      v15 = v13 - 1;
      if ( v14 )
        v15 = v13;
      v11 = v14 == 0 ? 0x8007007A : 0;
      *v15 = 0;
    }
  }
  LODWORD(v7) = 0;
  if ( v11 >= 0 )
    goto LABEL_3;
  return (unsigned int)v7;
}
