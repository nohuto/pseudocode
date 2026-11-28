/*
 * XREFs of ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x140080FD8
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14008085C (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140036CA8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memmove_0 @ 0x14004064A (memmove_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140061EE4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall UpdateRegistryItem(struct _REG_CHANGE *a1)
{
  const wchar_t *v2; // rcx
  wchar_t *v3; // r14
  WCHAR *v4; // rax
  WCHAR *v5; // rax
  const WCHAR *v6; // rdx
  BYTE *v7; // rsi
  LSTATUS v8; // eax
  BYTE *v9; // rax
  HKEY v10; // rcx
  __int64 v11; // r15
  wchar_t *v12; // rdi
  wchar_t *v13; // r12
  wchar_t *v14; // rax
  _WORD *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  const BYTE *v18; // rcx
  __int64 v19; // r15
  __int64 v20; // rcx
  SIZE_T v21; // r13
  char *v22; // rdi
  __int64 v23; // r11
  __int64 v24; // rcx
  char *v25; // rax
  __int64 v26; // rax
  char *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  signed __int64 v30; // r9
  __int16 v31; // ax
  char *v32; // rax
  __int64 v33; // r13
  __int64 v34; // rax
  char *v35; // rcx
  __int64 v36; // rdx
  char *v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  signed __int64 v40; // r12
  __int16 v41; // ax
  char *v42; // rax
  DWORD nSize; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  int v45; // [rsp+40h] [rbp-C0h]
  DWORD Type; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v47; // [rsp+48h] [rbp-B8h]
  BYTE Data[256]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = (const wchar_t *)*((_QWORD *)a1 + 1);
  v45 = 0;
  v47 = 0LL;
  v3 = wcschr(v2, 0x25u);
  if ( !v3 )
    goto LABEL_9;
  v4 = (WCHAR *)LocalAlloc(0, 0x208uLL);
  v3 = (wchar_t *)v4;
  if ( !v4 )
    return;
  nSize = ExpandEnvironmentStringsW(*((LPCWSTR *)a1 + 1), v4, 0x104u);
  if ( nSize - 1 <= 0x103 )
  {
LABEL_8:
    v47 = *((_QWORD *)a1 + 1);
    *((_QWORD *)a1 + 1) = v3;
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
    v6 = *(const WCHAR **)a1;
    v7 = Data;
    nSize = 256;
    v8 = RegQueryValueExW(hKey, v6, 0LL, &Type, Data, &nSize);
    if ( !v8 )
      goto LABEL_14;
    if ( (unsigned int)(v8 - 2) <= 1 )
    {
      if ( *((_DWORD *)a1 + 4) <= 1u )
      {
        v18 = (const BYTE *)*((_QWORD *)a1 + 1);
        v19 = -1LL;
        do
          ++v19;
        while ( *(_WORD *)&v18[2 * v19] );
        RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, v18, 2 * v19 + 2);
      }
      goto LABEL_87;
    }
    v9 = (BYTE *)LocalAlloc(0, nSize);
    v10 = hKey;
    v7 = v9;
    if ( !v9 )
    {
LABEL_88:
      RegCloseKey(v10);
      return;
    }
    if ( !RegQueryValueExW(hKey, *(LPCWSTR *)a1, 0LL, &Type, v9, &nSize) )
    {
LABEL_14:
      v11 = -1LL;
      v12 = (wchar_t *)v7;
      v13 = (wchar_t *)v7;
      *(_WORD *)&v7[2 * ((unsigned __int64)nSize >> 1) - 2] = 0;
      if ( v7 )
      {
        do
        {
          if ( !*v12 )
            break;
          v14 = wcschr(v12, 0x2Cu);
          v12 = v14;
          if ( v14 )
            *v14 = 0;
          if ( _wcsicmp(v13, *((const wchar_t **)a1 + 1)) )
            goto LABEL_91;
          if ( *((_DWORD *)a1 + 4) <= 1u )
            goto LABEL_83;
          if ( *((_DWORD *)a1 + 4) != 2 )
          {
LABEL_91:
            if ( !v12 )
              break;
            *v12++ = 44;
            v13 = v12;
          }
          else
          {
            if ( v12 )
            {
              v15 = v12 + 1;
              v16 = -1LL;
              v17 = (__int64)&v7[2 * ((unsigned __int64)nSize >> 1) - (_QWORD)v12 - 2] >> 1;
              do
                ++v16;
              while ( v15[v16] );
              if ( (int)v16 + 1 < (unsigned int)v17 )
              {
                v17 = -1LL;
                do
                  ++v17;
                while ( v15[v17] );
                LODWORD(v17) = v17 + 1;
              }
              memmove_0(v13, v15, 2LL * (unsigned int)v17);
            }
            else
            {
              *v13 = 0;
            }
            v45 = 1;
          }
        }
        while ( v12 );
      }
      if ( *((_DWORD *)a1 + 4) > 1u )
        goto LABEL_80;
      v20 = -1LL;
      do
        ++v20;
      while ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v20) );
      v21 = nSize + 4LL + 2 * v20;
      v22 = (char *)LocalAlloc(0, v21);
      if ( v22 )
      {
        *(_WORD *)v22 = 0;
        if ( *((_DWORD *)a1 + 4) == 1 )
        {
          StringCchCopyW(v22, v21 >> 1, *((char **)a1 + 1));
          if ( (unsigned __int64)(v23 - 1) <= 0x7FFFFFFE )
          {
            v24 = v23;
            v25 = v22;
            do
            {
              if ( !*(_WORD *)v25 )
                break;
              v25 += 2;
              --v24;
            }
            while ( v24 );
            v26 = v24 ? v23 - v24 : 0LL;
            if ( v24 )
            {
              v27 = &v22[2 * v26];
              v28 = v23 - v26;
              if ( v23 != v26 )
              {
                v29 = 2147483646LL;
                v30 = (char *)L"," - v27;
                do
                {
                  if ( !v29 )
                    break;
                  v31 = *(_WORD *)&v27[v30];
                  if ( !v31 )
                    break;
                  *(_WORD *)v27 = v31;
                  --v29;
                  v27 += 2;
                  --v28;
                }
                while ( v28 );
              }
              v32 = v27 - 2;
              if ( v28 )
                v32 = v27;
              *(_WORD *)v32 = 0;
            }
          }
        }
        v33 = v21 >> 1;
        StringCchCatW((unsigned __int16 *)v22, v33, (const unsigned __int16 *)v7);
        if ( !*((_DWORD *)a1 + 4) )
        {
          if ( (unsigned __int64)(v33 - 1) <= 0x7FFFFFFE )
          {
            v34 = v33;
            v35 = v22;
            do
            {
              if ( !*(_WORD *)v35 )
                break;
              v35 += 2;
              --v34;
            }
            while ( v34 );
            v36 = v34 ? v33 - v34 : 0LL;
            if ( v34 )
            {
              v37 = &v22[2 * v36];
              v38 = v33 - v36;
              if ( v33 != v36 )
              {
                v39 = 2147483646LL;
                v40 = (char *)L"," - v37;
                do
                {
                  if ( !v39 )
                    break;
                  v41 = *(_WORD *)&v37[v40];
                  if ( !v41 )
                    break;
                  *(_WORD *)v37 = v41;
                  --v39;
                  v37 += 2;
                  --v38;
                }
                while ( v38 );
              }
              v42 = v37 - 2;
              if ( v38 )
                v42 = v37;
              *(_WORD *)v42 = 0;
            }
          }
          StringCchCatW((unsigned __int16 *)v22, v33, *((const unsigned __int16 **)a1 + 1));
        }
        if ( v7 != Data )
          LocalFree(v7);
        v7 = (BYTE *)v22;
      }
      else
      {
LABEL_80:
        if ( !v45 )
          goto LABEL_83;
      }
      do
        ++v11;
      while ( *(_WORD *)&v7[2 * v11] );
      RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, v7, 2 * v11 + 2);
    }
LABEL_83:
    if ( v7 != Data )
      LocalFree(v7);
    if ( v3 )
    {
      LocalFree(v3);
      *((_QWORD *)a1 + 1) = v47;
    }
LABEL_87:
    v10 = hKey;
    goto LABEL_88;
  }
  LocalFree(v3);
  if ( nSize )
  {
    v5 = (WCHAR *)LocalAlloc(0, 2LL * (nSize + 1));
    v3 = (wchar_t *)v5;
    if ( v5 )
    {
      nSize = ExpandEnvironmentStringsW(*((LPCWSTR *)a1 + 1), v5, nSize);
      if ( !nSize )
      {
        LocalFree(v3);
        return;
      }
      goto LABEL_8;
    }
  }
}
