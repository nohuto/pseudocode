/*
 * XREFs of PathMakeUniqueNameEx
 * Callers:
 *     PathMakeUniqueName
 *     TryMakeUniqueName
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     PathFileExistsForUniqueName
 */

__int64 __fastcall PathMakeUniqueNameEx(
        unsigned __int16 *a1,
        unsigned int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        unsigned __int16 *a5,
        int a6,
        unsigned int *a7)
{
  HRESULT v9; // edi
  unsigned __int64 v10; // r13
  __int64 v12; // r12
  PWSTR v13; // rsi
  WCHAR v14; // ax
  WCHAR *v15; // rdx
  WCHAR v16; // cx
  const unsigned __int16 *v17; // r8
  char *v18; // rsi
  size_t v19; // r15
  __int64 v20; // rbx
  WCHAR *v21; // rcx
  WCHAR v22; // ax
  WCHAR *v23; // rax
  LPWSTR ExtensionW; // rax
  __int64 v25; // rbx
  WCHAR *v26; // rcx
  WCHAR v27; // ax
  WCHAR *v28; // rax
  unsigned int v29; // ebx
  __int64 v30; // rax
  int i; // edi
  int v32; // ecx
  char *v33; // r15
  unsigned __int16 *v35; // [rsp+20h] [rbp-E0h]
  PWSTR ppszEnd; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[32]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v39[264]; // [rsp+80h] [rbp-80h] BYREF

  if ( a7 )
  {
    *a7 = 0;
  }
  v9 = 0;
  if ( !a2 || !a1 )
  {
    return 0LL;
  }
  *a1 = 0;
  if ( a4 )
  {
    a3 = a4;
  }
  v10 = -1LL;
  v35 = (unsigned __int16 *)a3;
  if ( !a5 )
  {
    v12 = 0LL;
    ppszEnd = a1;
    goto LABEL_14;
  }
  if ( (int)StringCchCopyW((char *)a1, a2, (char *)a5) >= 0 )
  {
    v9 = PathCchAddBackslashEx(a1, a2, &ppszEnd, 0LL);
    if ( v9 >= 0 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a5[v12] );
LABEL_14:
      v13 = StrChrW(a3, 0x28u);
      if ( !v13 )
      {
        goto LABEL_34;
      }
      do
      {
        v14 = v13[1];
        v15 = v13 + 1;
        if ( v14 )
        {
          v16 = v13[1];
          do
          {
            v14 = v16;
            if ( v16 < 0x30u )
            {
              break;
            }
            if ( v16 > 0x39u )
            {
              goto LABEL_21;
            }
            v14 = *++v15;
            v16 = *v15;
          }
          while ( *v15 );
        }
        if ( v14 == 41 )
        {
          break;
        }
LABEL_21:
        v13 = StrChrW(v13 + 1, 0x28u);
      }
      while ( v13 );
      if ( v13 )
      {
        v17 = a3;
        v18 = (char *)(v13 + 1);
        v19 = (v18 - (char *)a3) >> 1;
        while ( *(_WORD *)v18 && (unsigned __int16)(*(_WORD *)v18 - 48) <= 9u )
        {
          v18 += 2;
        }
        v20 = 32LL;
        v21 = Buffer;
        do
        {
          if ( v20 == -2147483614 )
          {
            break;
          }
          v22 = *(WCHAR *)((char *)v21 + (char *)L"%d" - (char *)Buffer);
          if ( !v22 )
          {
            break;
          }
          *v21++ = v22;
          --v20;
        }
        while ( v20 );
        v23 = v21 - 1;
        if ( v20 )
        {
          v23 = v21;
        }
        v9 = v20 == 0 ? 0x8007007A : 0;
        *v23 = 0;
      }
      else
      {
LABEL_34:
        ExtensionW = PathFindExtensionW(a3);
        v25 = 32LL;
        v19 = ExtensionW - a3;
        v18 = (char *)ExtensionW;
        if ( !LoadStringW(g_hinst, 0x10E1u, Buffer, 32) )
        {
          v26 = Buffer;
          do
          {
            if ( v25 == -2147483614 )
            {
              break;
            }
            v27 = *(WCHAR *)((char *)v26 + (char *)L" (%d)" - (char *)Buffer);
            if ( !v27 )
            {
              break;
            }
            *v26++ = v27;
            --v25;
          }
          while ( v25 );
          v28 = v26 - 1;
          if ( v25 )
          {
            v28 = v26;
          }
          v9 = v25 == 0 ? 0x8007007A : 0;
          *v28 = 0;
        }
        v17 = v35;
      }
      if ( v9 >= 0 )
      {
        do
        {
          ++v10;
        }
        while ( Buffer[v10] );
        if ( v10 >= 2 )
        {
          v29 = a6;
          v30 = a2 - v10 - v19 - v12 + 2;
          if ( a2 - v10 - v19 - v12 == -2LL )
          {
            i = a6;
          }
          else
          {
            v32 = a6 + 10000;
            if ( a6 >= 2147473647 )
            {
              v32 = 0x7FFFFFFF;
            }
            for ( i = 1; i < 214748364; i *= 10 )
            {
              if ( !v30 )
              {
                break;
              }
              --v30;
            }
            if ( v32 < i )
            {
              i = v32;
            }
          }
          if ( StringCchCopyNW(ppszEnd, ((__int64)a1 + 2LL * a2 - (__int64)ppszEnd) >> 1, v17, v19) >= 0 )
          {
            v33 = (char *)&ppszEnd[v19];
            if ( a6 < i )
            {
              while ( (int)StringCchPrintfW(v39, 260LL, Buffer, v29, v35) >= 0
                   && (int)StringCchCatW(v39, 260LL, v18) >= 0
                   && (int)StringCchCopyW(v33, ((__int64)a1 + 2LL * a2 - (__int64)v33) >> 1, (char *)v39) >= 0 )
              {
                if ( !(unsigned int)PathFileExistsForUniqueName(a1) )
                {
                  if ( a7 )
                  {
                    *a7 = v29;
                  }
                  return 1LL;
                }
                if ( (int)++v29 >= i )
                {
                  break;
                }
              }
            }
          }
        }
      }
    }
  }
  *a1 = 0;
  return 0LL;
}
