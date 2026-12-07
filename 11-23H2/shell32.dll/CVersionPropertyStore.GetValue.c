/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall CVersionPropertyStore::GetValue(
        CVersionPropertyStore *this,
        struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  DWORD pid; // r8d
  char *v7; // rax
  unsigned int v8; // r15d
  unsigned int v9; // ecx
  _QWORD *v10; // rdx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r10
  __int64 v15; // r9
  _WORD *v16; // rcx
  __int16 v17; // ax
  int v18; // ebx
  const void *v19; // rcx
  const void *v20; // rcx
  unsigned __int16 *v21; // rcx
  const OLECHAR *v22; // rcx
  BSTR v23; // rax
  signed __int64 v24; // rsi
  __int64 v25; // rbx
  signed __int64 v26; // rdi
  __int64 v27; // rcx
  _WORD *v28; // rax
  __int64 v29; // rax
  char *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rax
  signed __int64 v33; // r8
  __int16 v34; // r9
  char *v35; // rax
  __int64 v36; // rax
  unsigned int *v37; // [rsp+20h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int puLen[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubBlock[64]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v42[64]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v43[264]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v44[128]; // [rsp+370h] [rbp+270h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( *((_QWORD *)this + 4) )
  {
    pid = a2->pid;
    v7 = (char *)&off_1806E3A20;
    v8 = 0;
    v42[0] = 0;
    v9 = 0;
    while ( 1 )
    {
      v10 = *(_QWORD **)v7;
      if ( pid == *(_DWORD *)(*(_QWORD *)v7 + 16LL) )
      {
        v12 = *(_QWORD *)&a2->fmtid.Data1 - *v10;
        if ( *(_QWORD *)&a2->fmtid.Data1 == *v10 )
        {
          v12 = *(_QWORD *)a2->fmtid.Data4 - v10[1];
        }
        if ( !v12 )
        {
          break;
        }
      }
      ++v9;
      v7 += 24;
      if ( v9 >= 0xB )
      {
        return 0LL;
      }
    }
    v13 = 64LL;
    v14 = 24LL * v9;
    v15 = *(_QWORD *)((char *)&off_1806E3A20 + v14 + 8) - (_QWORD)v42;
    v16 = v42;
    while ( v13 != -2147483582 )
    {
      v17 = *(_WORD *)((char *)v16 + v15);
      if ( !v17 )
      {
        break;
      }
      *v16++ = v17;
      if ( !--v13 )
      {
        --v16;
        break;
      }
    }
    v18 = *(_DWORD *)((char *)&off_1806E3A20 + v14 + 16);
    *v16 = 0;
    pszPath = 0LL;
    if ( pid == 4
      && IsEqualGUID(a2, &PKEY_FileVersion)
      && (int)CVersionPropertyStore::_VerQueryValue(
                (CVersionPropertyStore *)((char *)this - 8),
                L"\\",
                v18,
                &lpBuffer,
                puLen) >= 0 )
    {
      LODWORD(v37) = *((unsigned __int16 *)lpBuffer + 4);
      StringCchPrintfW(
        v44,
        128LL,
        L"%d.%d.%d.%d",
        *((unsigned __int16 *)lpBuffer + 5),
        v37,
        *((unsigned __int16 *)lpBuffer + 7),
        *((unsigned __int16 *)lpBuffer + 6));
      v21 = v44;
      pszPath = v44;
      goto LABEL_26;
    }
    v19 = (const void *)*((_QWORD *)this + 4);
    if ( !v19 )
    {
      return v8;
    }
    if ( v18 )
    {
      v19 = (const void *)*((_QWORD *)this + 5);
    }
    if ( VerQueryValueW(v19, L"\\VarFileInfo\\Translation", &lpBuffer, puLen) )
    {
      if ( a2->pid == 28 && IsEqualGUID(a2, &PKEY_Language) )
      {
        v21 = v43;
        v24 = (unsigned __int64)puLen[0] >> 2;
        v25 = 0LL;
        v43[0] = 0;
        pszPath = v43;
        if ( v24 )
        {
          v26 = 0LL;
          do
          {
            if ( (unsigned __int64)(v25 + 2) > 0x104 )
            {
              break;
            }
            if ( v26 )
            {
              v27 = 260LL;
              v28 = v43;
              do
              {
                if ( !*v28 )
                {
                  break;
                }
                ++v28;
                --v27;
              }
              while ( v27 );
              v29 = 260 - v27;
              if ( v27 )
              {
                v30 = (char *)&v43[v29];
                v31 = 260 - v29;
                if ( v29 != 260 )
                {
                  v32 = 2147483646LL;
                  v33 = (char *)L", " - v30;
                  do
                  {
                    if ( !v32 )
                    {
                      break;
                    }
                    v34 = *(_WORD *)&v30[v33];
                    if ( !v34 )
                    {
                      break;
                    }
                    *(_WORD *)v30 = v34;
                    --v32;
                    v30 += 2;
                    --v31;
                  }
                  while ( v31 );
                }
                v35 = v30 - 2;
                if ( v31 )
                {
                  v35 = v30;
                }
                *(_WORD *)v35 = 0;
              }
              v25 += 2LL;
            }
            if ( VerLanguageNameW(*((unsigned __int16 *)lpBuffer + 2 * v26), &v43[v25], 260 - v25) > (unsigned __int64)(260 - v25) )
            {
              break;
            }
            v36 = -1LL;
            do
            {
              ++v36;
            }
            while ( v43[v25 + v36] );
            v25 += v36;
            ++v26;
          }
          while ( v26 < v24 );
          v21 = pszPath;
        }
        v43[259] = 0;
LABEL_25:
        if ( v21 )
        {
LABEL_26:
          PathRemoveBlanksW(v21);
          v22 = &pszStart;
          if ( pszPath )
          {
            v22 = pszPath;
          }
          v23 = SysAllocString(v22);
          a3->hVal.QuadPart = (LONGLONG)v23;
          if ( v23 )
          {
            a3->vt = 8;
          }
          else
          {
            *(_OWORD *)&a3->vt = 0LL;
            a3->bstrblobVal.pData = 0LL;
            return (unsigned int)-2147024882;
          }
          return v8;
        }
        return v8;
      }
      LODWORD(v37) = *((unsigned __int16 *)lpBuffer + 1);
      StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\%04X%04X\\%s", *(unsigned __int16 *)lpBuffer, v37, v42);
      v20 = (const void *)*((_QWORD *)this + 4);
      if ( !v20 )
      {
        goto LABEL_67;
      }
      if ( v18 )
      {
        v20 = (const void *)*((_QWORD *)this + 5);
      }
      if ( !VerQueryValueW(v20, SubBlock, (LPVOID *)&pszPath, puLen) )
      {
LABEL_67:
        StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\040904B0\\%s", v42);
        if ( (int)CVersionPropertyStore::_VerQueryValue(
                    (CVersionPropertyStore *)((char *)this - 8),
                    SubBlock,
                    v18,
                    (void **)&pszPath,
                    puLen) < 0 )
        {
          StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\040904E4\\%s", v42);
          if ( (int)CVersionPropertyStore::_VerQueryValue(
                      (CVersionPropertyStore *)((char *)this - 8),
                      SubBlock,
                      v18,
                      (void **)&pszPath,
                      puLen) < 0 )
          {
            StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\04090000\\%s", v42);
            if ( (int)CVersionPropertyStore::_VerQueryValue(
                        (CVersionPropertyStore *)((char *)this - 8),
                        SubBlock,
                        v18,
                        (void **)&pszPath,
                        puLen) < 0 )
            {
              return v8;
            }
          }
        }
      }
    }
    v21 = pszPath;
    goto LABEL_25;
  }
  return 2147549183LL;
}
