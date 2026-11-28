/*
 * XREFs of ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x1805675B8
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x180546274 (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

__int64 __fastcall GetRegLocation(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, char *a4)
{
  __int64 result; // rax
  __int64 v7; // rdx
  wchar_t *v8; // rax
  __int64 v9; // r8
  wchar_t *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  char *v13; // r8
  wchar_t v14; // r9
  wchar_t *v15; // rax
  wchar_t v16[264]; // [rsp+30h] [rbp-228h] BYREF

  wcscpy(v16, L"\\");
  memset_0(&v16[2], 0, 0x204uLL);
  if ( a4 )
  {
    result = StringCchCatW(v16, 260LL, a4);
    if ( (int)result < 0 )
      return result;
  }
  else
  {
    SHRegGetStringEx(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
      L"Display",
      2u,
      &v16[1],
      0x103u);
  }
  if ( !v16[1] )
    return StringCchPrintfW(a1, 260LL, L"Software\\Microsoft\\Internet Explorer\\Desktop%sGeneral", v16);
  v7 = 260LL;
  v8 = v16;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  v9 = (260 - v7) & -(__int64)(v7 != 0);
  result = v7 == 0 ? 0x80070057 : 0;
  if ( v7 )
  {
    v10 = &v16[v9];
    v11 = 260 - v9;
    if ( v9 != 260 )
    {
      v12 = 2147483646LL;
      v13 = (char *)((char *)L"\\" - (char *)v10);
      do
      {
        if ( !v12 )
          break;
        v14 = *(wchar_t *)((char *)v10 + (_QWORD)v13);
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
    *v15 = 0;
    result = v11 == 0 ? 0x8007007A : 0;
  }
  if ( (int)result >= 0 )
    return StringCchPrintfW(a1, 260LL, L"Software\\Microsoft\\Internet Explorer\\Desktop%sGeneral", v16);
  return result;
}
