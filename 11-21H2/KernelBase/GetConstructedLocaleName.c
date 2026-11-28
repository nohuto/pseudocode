/*
 * XREFs of GetConstructedLocaleName @ 0x180103E78
 * Callers:
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     VerLanguageNameW @ 0x18008EB30 (VerLanguageNameW.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800350DC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetStringTableEntry @ 0x18008EC30 (GetStringTableEntry.c)
 *     StringCchCatExW @ 0x1801068A8 (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedLocaleName(unsigned __int16 *a1, __int64 a2, __int64 a3, int a4)
{
  size_t v4; // rdi
  unsigned __int16 *v7; // rax
  signed int v8; // ecx
  size_t v9; // rax
  unsigned __int16 *v10; // rdx
  size_t v11; // rcx
  __int64 v12; // r8
  char *v13; // r9
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax
  __int64 v16; // rbx
  size_t v17; // rdx
  unsigned __int16 *v18; // rax
  signed int v19; // ecx
  size_t v20; // rax
  unsigned __int16 *v21; // rdx
  size_t v22; // rcx
  __int64 v23; // r8
  char *v24; // r9
  unsigned __int16 v25; // ax
  unsigned __int16 *v26; // rax
  const wchar_t *v27; // r8
  size_t *v29; // [rsp+20h] [rbp-28h]
  DWORD v30; // [rsp+28h] [rbp-20h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+50h] [rbp+8h] BYREF

  v4 = (int)a2;
  ppszDestEnd = a1;
  if ( a4 )
  {
    LODWORD(v16) = GetStringTableEntry(0x1000u, a1, a2, 0);
LABEL_22:
    if ( v4 - 1 <= 0x7FFFFFFE )
    {
      v17 = v4;
      v18 = a1;
      do
      {
        if ( !*v18 )
          break;
        ++v18;
        --v17;
      }
      while ( v17 );
      v19 = v17 == 0 ? 0x80070057 : 0;
      if ( v17 )
        v20 = v4 - v17;
      else
        v20 = 0LL;
      if ( v17 )
      {
        v21 = &a1[v20];
        v22 = v4 - v20;
        if ( v4 != v20 )
        {
          v23 = 2147483646LL;
          v24 = (char *)((char *)L" (" - (char *)v21);
          do
          {
            if ( !v23 )
              break;
            v25 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v24);
            if ( !v25 )
              break;
            *v21 = v25;
            --v23;
            ++v21;
            --v22;
          }
          while ( v22 );
        }
        v26 = v21 - 1;
        if ( v22 )
          v26 = v21;
        v19 = v22 == 0 ? 0x8007007A : 0;
        *v26 = 0;
      }
      if ( v19 >= 0
        && (int)StringCchCatW(a1, v4, *(char **)(a3 + 16)) >= 0
        && StringCchCatExW(a1, v4, v27, &ppszDestEnd, v29, v30) >= 0 )
      {
        return (unsigned int)(ppszDestEnd - a1);
      }
    }
    return (unsigned int)v16;
  }
  if ( (unsigned __int64)((int)a2 - 1LL) > 0x7FFFFFFE )
  {
    v8 = -2147024809;
  }
  else
  {
    a2 = (int)a2;
    v7 = a1;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --a2;
    }
    while ( a2 );
    v8 = a2 == 0 ? 0x80070057 : 0;
    if ( a2 )
      v9 = v4 - a2;
    else
      v9 = 0LL;
    if ( a2 )
    {
      v10 = &a1[v9];
      v11 = v4 - v9;
      if ( v4 != v9 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L"Unknown Locale" - (char *)v10);
        do
        {
          if ( !v12 )
            break;
          v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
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
      v8 = v11 == 0 ? 0x8007007A : 0;
      *v15 = 0;
    }
  }
  LODWORD(v16) = 0;
  if ( v8 >= 0 )
    goto LABEL_22;
  return (unsigned int)v16;
}
