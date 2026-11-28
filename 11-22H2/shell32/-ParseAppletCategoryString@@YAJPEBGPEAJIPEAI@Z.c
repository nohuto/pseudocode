/*
 * XREFs of ?ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z @ 0x1803BAD20
 * Callers:
 *     ?ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z @ 0x1803B2C08 (-ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     swscanf_s @ 0x1800F039C (swscanf_s.c)
 */

__int64 __fastcall ParseAppletCategoryString(const unsigned __int16 *a1, int *a2, __int64 a3, unsigned int *a4)
{
  unsigned int v6; // ebx
  PWSTR v7; // r15
  unsigned int v8; // edi
  wchar_t *v9; // rcx
  int v10; // ecx
  char v11; // al
  unsigned int v12; // r8d
  int *v13; // rdx
  __int64 v14; // rax
  wchar_t *v15; // rax
  const wchar_t *v16; // rsi
  wchar_t *Context; // [rsp+20h] [rbp-30h] BYREF
  int v19; // [rsp+28h] [rbp-28h] BYREF
  wchar_t Delimiter[8]; // [rsp+30h] [rbp-20h] BYREF

  v6 = 0;
  v7 = StrDupW(a1);
  if ( !v7 )
    return (unsigned int)-2147024882;
  v8 = 0;
  v9 = v7;
  wcscpy(Delimiter, L",;\t ");
  Context = 0LL;
  while ( 1 )
  {
    v15 = wcstok_s(v9, Delimiter, &Context);
    v16 = v15;
    if ( !v15 || v8 >= 0xC )
      break;
    if ( swscanf_s(v15, L"0x%x", &v19) <= 0 && swscanf_s(v16, L"0X%x", &v19) <= 0 && swscanf_s(v16, L"%d", &v19) <= 0 )
      goto LABEL_25;
    v10 = v19;
    v11 = 1;
    if ( v19 >= 12 )
      goto LABEL_25;
    switch ( v19 )
    {
      case 4:
        v10 = 2;
        break;
      case 10:
        v10 = 5;
        break;
      case 11:
      case -2:
        goto LABEL_25;
      case -1:
        v8 = 0;
        goto LABEL_29;
      default:
        goto LABEL_17;
    }
    v19 = v10;
LABEL_17:
    v12 = 0;
    if ( v8 )
    {
      v13 = a2;
      while ( v11 )
      {
        if ( *v13 == v10 )
          v11 = 0;
        ++v12;
        ++v13;
        if ( v12 >= v8 )
        {
          if ( !v11 )
            break;
          goto LABEL_24;
        }
      }
    }
    else
    {
LABEL_24:
      v14 = v8++;
      a2[v14] = v10;
    }
LABEL_25:
    v9 = 0LL;
  }
LABEL_29:
  LocalFree(v7);
  if ( !v8 )
  {
    *a2 = 0;
    v8 = 1;
  }
  *a4 = v8;
  return v6;
}
