/*
 * XREFs of ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memmove_0
 */

void __fastcall UpdateRegistryItem(struct _REG_CHANGE *a1)
{
  const wchar_t *v2; // rcx
  int v3; // r13d
  wchar_t *v4; // r14
  WCHAR *v5; // rax
  WCHAR *v6; // rax
  const WCHAR *v7; // rdx
  BYTE *v8; // rsi
  LSTATUS v9; // eax
  BYTE *v10; // rax
  HKEY v11; // rcx
  __int64 v12; // r15
  wchar_t *v13; // r12
  wchar_t *v14; // rdi
  _WORD *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // eax
  const BYTE *v19; // rcx
  __int64 v20; // r15
  __int64 v21; // rcx
  SIZE_T v22; // rdi
  unsigned __int16 *v23; // r12
  __int64 v24; // r11
  __int64 v25; // rcx
  unsigned __int16 *v26; // rax
  __int64 v27; // rax
  char *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  signed __int64 v31; // r9
  __int16 v32; // ax
  char *v33; // rax
  __int64 v34; // rdi
  __int64 v35; // rax
  unsigned __int16 *v36; // rcx
  __int64 v37; // rdx
  char *v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  char *v41; // r13
  __int16 v42; // ax
  char *v43; // rax
  DWORD nSize; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD Type; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+48h] [rbp-B8h]
  BYTE Data[256]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = (const wchar_t *)*((_QWORD *)a1 + 1);
  v3 = 0;
  v47 = 0LL;
  v4 = wcschr(v2, 0x25u);
  if ( !v4 )
  {
    goto LABEL_9;
  }
  v5 = (WCHAR *)LocalAlloc(0, 0x208uLL);
  v4 = v5;
  if ( !v5 )
  {
    return;
  }
  nSize = ExpandEnvironmentStringsW(*((LPCWSTR *)a1 + 1), v5, 0x104u);
  if ( nSize - 1 <= 0x103 )
  {
LABEL_8:
    v47 = *((_QWORD *)a1 + 1);
    *((_QWORD *)a1 + 1) = v4;
LABEL_9:
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x2001Fu,
           &hKey) )
    {
      return;
    }
    v7 = *(const WCHAR **)a1;
    v8 = Data;
    nSize = 256;
    v9 = RegQueryValueExW(hKey, v7, 0LL, &Type, Data, &nSize);
    if ( !v9 )
    {
      goto LABEL_14;
    }
    if ( (unsigned int)(v9 - 2) <= 1 )
    {
      if ( *((_DWORD *)a1 + 4) <= 1u )
      {
        v19 = (const BYTE *)*((_QWORD *)a1 + 1);
        v20 = -1LL;
        do
        {
          ++v20;
        }
        while ( *(_WORD *)&v19[2 * v20] );
        RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, v19, 2 * v20 + 2);
      }
      goto LABEL_88;
    }
    v10 = (BYTE *)LocalAlloc(0, nSize);
    v11 = hKey;
    v8 = v10;
    if ( !v10 )
    {
LABEL_89:
      RegCloseKey(v11);
      return;
    }
    if ( !RegQueryValueExW(hKey, *(LPCWSTR *)a1, 0LL, &Type, v10, &nSize) )
    {
LABEL_14:
      v12 = -1LL;
      v13 = (wchar_t *)v8;
      *(_WORD *)&v8[2 * ((unsigned __int64)nSize >> 1) - 2] = 0;
      v14 = (wchar_t *)v8;
      if ( v8 )
      {
        do
        {
          if ( !*v14 )
          {
            break;
          }
          v14 = wcschr(v14, 0x2Cu);
          if ( v14 )
          {
            *v14 = 0;
          }
          if ( _wcsicmp(v13, *((const wchar_t **)a1 + 1)) )
          {
            goto LABEL_92;
          }
          if ( *((_DWORD *)a1 + 4) <= 1u )
          {
            goto LABEL_84;
          }
          if ( *((_DWORD *)a1 + 4) != 2 )
          {
LABEL_92:
            if ( !v14 )
            {
              break;
            }
            *v14++ = 44;
            v13 = v14;
          }
          else
          {
            if ( v14 )
            {
              v15 = v14 + 1;
              v16 = -1LL;
              do
              {
                ++v16;
              }
              while ( v15[v16] );
              if ( (int)v16 + 1 >= (unsigned int)((__int64)&v8[2 * ((unsigned __int64)nSize >> 1) - (_QWORD)v14 - 2] >> 1) )
              {
                v18 = (__int64)&v8[2 * ((unsigned __int64)nSize >> 1) - (_QWORD)v14 - 2] >> 1;
              }
              else
              {
                v17 = -1LL;
                do
                {
                  ++v17;
                }
                while ( v15[v17] );
                v18 = v17 + 1;
              }
              memmove_0(v13, v15, 2LL * v18);
            }
            else
            {
              *v13 = 0;
            }
            v3 = 1;
          }
        }
        while ( v14 );
      }
      if ( *((_DWORD *)a1 + 4) > 1u )
      {
        goto LABEL_81;
      }
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v21) );
      v22 = nSize + 4LL + 2 * v21;
      v23 = (unsigned __int16 *)LocalAlloc(0, v22);
      if ( v23 )
      {
        *v23 = 0;
        if ( *((_DWORD *)a1 + 4) == 1 )
        {
          StringCchCopyW(v23, v22 >> 1, *((size_t **)a1 + 1));
          if ( (unsigned __int64)(v24 - 1) <= 0x7FFFFFFE )
          {
            v25 = v24;
            v26 = v23;
            do
            {
              if ( !*v26 )
              {
                break;
              }
              ++v26;
              --v25;
            }
            while ( v25 );
            v27 = v25 ? v24 - v25 : 0LL;
            if ( v25 )
            {
              v28 = (char *)&v23[v27];
              v29 = v24 - v27;
              if ( v24 != v27 )
              {
                v30 = 2147483646LL;
                v31 = (char *)L"," - v28;
                do
                {
                  if ( !v30 )
                  {
                    break;
                  }
                  v32 = *(_WORD *)&v28[v31];
                  if ( !v32 )
                  {
                    break;
                  }
                  *(_WORD *)v28 = v32;
                  --v30;
                  v28 += 2;
                  --v29;
                }
                while ( v29 );
              }
              v33 = v28 - 2;
              if ( v29 )
              {
                v33 = v28;
              }
              *(_WORD *)v33 = 0;
            }
          }
        }
        v34 = v22 >> 1;
        StringCchCatW(v23, v34, (const unsigned __int16 *)v8);
        if ( !*((_DWORD *)a1 + 4) )
        {
          if ( (unsigned __int64)(v34 - 1) <= 0x7FFFFFFE )
          {
            v35 = v34;
            v36 = v23;
            do
            {
              if ( !*v36 )
              {
                break;
              }
              ++v36;
              --v35;
            }
            while ( v35 );
            v37 = v35 ? v34 - v35 : 0LL;
            if ( v35 )
            {
              v38 = (char *)&v23[v37];
              v39 = v34 - v37;
              if ( v34 != v37 )
              {
                v40 = 2147483646LL;
                v41 = (char *)((char *)L"," - v38);
                do
                {
                  if ( !v40 )
                  {
                    break;
                  }
                  v42 = *(_WORD *)&v41[(_QWORD)v38];
                  if ( !v42 )
                  {
                    break;
                  }
                  *(_WORD *)v38 = v42;
                  --v40;
                  v38 += 2;
                  --v39;
                }
                while ( v39 );
              }
              v43 = v38 - 2;
              if ( v39 )
              {
                v43 = v38;
              }
              *(_WORD *)v43 = 0;
            }
          }
          StringCchCatW(v23, v34, *((const unsigned __int16 **)a1 + 1));
        }
        if ( v8 != Data )
        {
          LocalFree(v8);
        }
        v8 = (BYTE *)v23;
      }
      else
      {
LABEL_81:
        if ( !v3 )
        {
          goto LABEL_84;
        }
      }
      do
      {
        ++v12;
      }
      while ( *(_WORD *)&v8[2 * v12] );
      RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, v8, 2 * v12 + 2);
    }
LABEL_84:
    if ( v8 != Data )
    {
      LocalFree(v8);
    }
    if ( v4 )
    {
      LocalFree(v4);
      *((_QWORD *)a1 + 1) = v47;
    }
LABEL_88:
    v11 = hKey;
    goto LABEL_89;
  }
  LocalFree(v4);
  if ( nSize )
  {
    v6 = (WCHAR *)LocalAlloc(0, 2LL * (nSize + 1));
    v4 = v6;
    if ( v6 )
    {
      nSize = ExpandEnvironmentStringsW(*((LPCWSTR *)a1 + 1), v6, nSize);
      if ( !nSize )
      {
        LocalFree(v4);
        return;
      }
      goto LABEL_8;
    }
  }
}
