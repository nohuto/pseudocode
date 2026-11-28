/*
 * XREFs of IsValidCodePage @ 0x18005CF20
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetFileAttributesW @ 0x18005B330 (GetFileAttributesW.c)
 *     GetCPFileNameFromRegistry @ 0x18005CDB0 (GetCPFileNameFromRegistry.c)
 *     IsCPHashNodeLoaded @ 0x18005D0DC (IsCPHashNodeLoaded.c)
 *     StringCchCatW @ 0x1800914F0 (StringCchCatW.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall IsValidCodePage(UINT CodePage)
{
  wchar_t *v3; // rax
  unsigned __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // rcx
  wchar_t *v7; // rax
  __int64 v8; // rax
  wchar_t *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  char *v12; // r9
  wchar_t v13; // dx
  wchar_t pszSrc[64]; // [rsp+20h] [rbp-498h] BYREF
  wchar_t pszDest[512]; // [rsp+A0h] [rbp-418h] BYREF

  if ( CodePage <= 3 || CodePage == 42 )
    return 0;
  if ( CodePage == gAnsiCodePage
    || CodePage == gOemCodePage
    || CodePage - 65000 <= 1
    || (unsigned int)IsCPHashNodeLoaded(CodePage) == 1 )
  {
    return 1;
  }
  if ( !GetCPFileNameFromRegistry(CodePage, pszSrc, 0x40u) )
    return 0;
  v4 = (unsigned __int16)xmmword_1803B4038;
  v5 = (unsigned __int16)xmmword_1803B4038 >> 1;
  if ( (unsigned __int64)(unsigned __int16)xmmword_1803B4038 + 2 <= 0x400 )
  {
    memcpy_0(pszDest, *((const void **)&xmmword_1803B4038 + 1), (unsigned __int16)xmmword_1803B4038);
    pszDest[v4 >> 1] = 0;
  }
  else
  {
    ++v5;
  }
  if ( !v5 )
    return 0;
  v6 = 512LL;
  v7 = pszDest;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = 512 - v6;
  if ( !v6 )
    return 0;
  v9 = &pszDest[v8];
  v10 = 512 - v8;
  if ( v8 != 512 )
  {
    v11 = 2147483646LL;
    v12 = (char *)((char *)L"\\" - (char *)v9);
    do
    {
      if ( !v11 )
        break;
      v13 = *(wchar_t *)((char *)v9 + (_QWORD)v12);
      if ( !v13 )
        break;
      *v9 = v13;
      --v11;
      ++v9;
      --v10;
    }
    while ( v10 );
  }
  v3 = v9 - 1;
  if ( v10 )
    v3 = v9;
  *v3 = 0;
  return v10 && StringCchCatW(pszDest, 0x200uLL, pszSrc) >= 0 && GetFileAttributesW(pszDest) != -1;
}
