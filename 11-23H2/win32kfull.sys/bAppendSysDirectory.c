/*
 * XREFs of ?bAppendSysDirectory@@YAHPEAGPEBGI@Z
 * Callers:
 *     bAddAllFlEntry
 *     bDeleteFlEntry
 *     FontAssocDefaultRoutine
 *     GreEudcLoadLinkW
 *     vInitFontsDirectoryNameInformation
 * Callees:
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     cCapString
 *     memmove
 */

__int64 __fastcall bAppendSysDirectory(unsigned __int16 *a1, WCHAR *a2)
{
  unsigned __int16 *v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r8
  unsigned __int16 *v7; // rcx
  unsigned __int16 v8; // ax
  unsigned __int16 *v9; // rax
  size_t *NtSystemRoot; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned __int16 *v13; // rax
  __int64 v14; // r8
  char *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  signed __int64 v18; // r9
  __int16 v19; // r8
  char *v20; // rax
  wchar_t *v22; // rax
  _WORD *v23; // rdx
  __int64 v24; // r8
  unsigned __int16 *v25; // rcx
  __int64 v26; // rdx
  unsigned __int16 v27; // ax
  unsigned __int16 *v28; // rax
  unsigned __int16 *v29; // [rsp+58h] [rbp+20h] BYREF

  MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&v29, 0x208u);
  v4 = v29;
  if ( v29 )
  {
    v5 = 260LL;
    if ( wcschr(a2, 0x5Cu) )
    {
      cCapString(a1, a2, 260);
      v22 = wcsstr(a1, L"%SYSTEMROOT%");
      if ( v22 )
      {
        *v22 = 92;
        v23 = v22 + 12;
        v24 = -1LL;
        do
        {
          ++v24;
        }
        while ( v23[v24] );
        memmove(v22 + 11, v23, 2 * v24 + 2);
        goto LABEL_25;
      }
      if ( a1[1] != 58 || a1[2] != 92 )
      {
        goto LABEL_25;
      }
      if ( (int)StringCchCopyW((char *)v4, 260LL, (char *)a1) >= 0 )
      {
        v25 = a1;
        v26 = (char *)L"\\??\\" - (char *)a1;
        do
        {
          if ( v5 == -2147483386 )
          {
            break;
          }
          v27 = *(unsigned __int16 *)((char *)v25 + v26);
          if ( !v27 )
          {
            break;
          }
          *v25++ = v27;
          --v5;
        }
        while ( v5 );
        v28 = v25 - 1;
        if ( v5 )
        {
          v28 = v25;
        }
        *v28 = 0;
        if ( v5 )
        {
          if ( StringCchCatW(a1, v26, (size_t *)v4) >= 0 )
          {
            goto LABEL_25;
          }
        }
      }
    }
    else
    {
      v6 = 260LL;
      v7 = v4;
      do
      {
        if ( v6 == -2147483386 )
        {
          break;
        }
        v8 = *(unsigned __int16 *)((char *)v7 + (char *)L"\\??\\" - (char *)v4);
        if ( !v8 )
        {
          break;
        }
        *v7++ = v8;
        --v6;
      }
      while ( v6 );
      v9 = v7 - 1;
      if ( v6 )
      {
        v9 = v7;
      }
      *v9 = 0;
      if ( v6 )
      {
        NtSystemRoot = (size_t *)RtlGetNtSystemRoot();
        if ( StringCchCatW(v4, v11, NtSystemRoot) >= 0 )
        {
          v12 = 260LL;
          v13 = v4;
          do
          {
            if ( !*v13 )
            {
              break;
            }
            ++v13;
            --v12;
          }
          while ( v12 );
          v14 = (260 - v12) & -(__int64)(v12 != 0);
          if ( v12 )
          {
            v15 = (char *)&v4[v14];
            v16 = 260 - v14;
            if ( v14 != 260 )
            {
              v17 = 2147483646LL;
              v18 = (char *)L"\\fonts\\" - v15;
              do
              {
                if ( !v17 )
                {
                  break;
                }
                v19 = *(_WORD *)&v15[v18];
                if ( !v19 )
                {
                  break;
                }
                *(_WORD *)v15 = v19;
                --v17;
                v15 += 2;
                --v16;
              }
              while ( v16 );
            }
            v20 = v15 - 2;
            if ( v16 )
            {
              v20 = v15;
            }
            *(_WORD *)v20 = 0;
            if ( v16 )
            {
              if ( StringCchCatW(v4, v16, (size_t *)a2) >= 0 )
              {
                cCapString(a1, v4, 260);
LABEL_25:
                AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v29);
                return 1LL;
              }
            }
          }
        }
      }
    }
  }
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v29);
  return 0LL;
}
