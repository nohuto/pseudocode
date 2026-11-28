/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800A0F20
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     InitPropVariantFromStringEx @ 0x1800A0E74 (InitPropVariantFromStringEx.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z @ 0x18044C2D0 (-_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z.c)
 */

__int64 __fastcall CVersionPropertyStore::GetValue(
        CVersionPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  unsigned int v6; // r15d
  DWORD pid; // r9d
  char *v8; // rdx
  unsigned int v9; // ecx
  _QWORD *v10; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  bool v14; // zf
  int v15; // ebx
  const void *v16; // rcx
  const void *v17; // rcx
  WCHAR *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  signed __int64 v21; // rsi
  __int64 v22; // rbx
  signed __int64 v23; // rdi
  __int64 v24; // rdx
  _WORD *v25; // rax
  __int64 v26; // r8
  char *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  char *v30; // r8
  __int16 v31; // r9
  char *v32; // rax
  __int64 v33; // rax
  int Value; // eax
  unsigned int *v35; // [rsp+20h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int puLen[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubBlock[64]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v40[64]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v41[264]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v42[128]; // [rsp+370h] [rbp+270h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v6 = -2147418113;
  if ( *((_QWORD *)this + 4) )
  {
    pid = a2->pid;
    v8 = (char *)&off_180631360;
    v40[0] = 0;
    v6 = 0;
    v9 = 0;
    while ( 1 )
    {
      v10 = *(_QWORD **)v8;
      if ( pid == *(_DWORD *)(*(_QWORD *)v8 + 16LL) )
      {
        v12 = *(_QWORD *)&a2->fmtid.Data1 - *v10;
        if ( *(_QWORD *)&a2->fmtid.Data1 == *v10 )
          v12 = *(_QWORD *)a2->fmtid.Data4 - v10[1];
        if ( !v12 )
          break;
      }
      ++v9;
      v8 += 24;
      if ( v9 >= 0xB )
        return v6;
    }
    v13 = 3LL * v9;
    StringCchCopyW(v40, 0x40uLL, *((const unsigned __int16 **)&off_180631360 + 3 * v9 + 1));
    v14 = a2->pid == 4;
    v15 = *((_DWORD *)&off_180631360 + 2 * v13 + 4);
    pszPath = 0LL;
    if ( v14 )
    {
      v19 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_FileVersion.fmtid.Data1;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_FileVersion.fmtid.Data1 )
        v19 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_FileVersion.fmtid.Data4;
      if ( !v19 )
      {
        if ( CVersionPropertyStore::_VerQueryValue(
               (CVersionPropertyStore *)((char *)this - 8),
               L"\\",
               v15,
               &lpBuffer,
               puLen) < 0 )
        {
          v18 = pszPath;
        }
        else
        {
          LODWORD(v35) = *((unsigned __int16 *)lpBuffer + 4);
          StringCchPrintfW(
            v42,
            128LL,
            L"%d.%d.%d.%d",
            *((unsigned __int16 *)lpBuffer + 5),
            v35,
            *((unsigned __int16 *)lpBuffer + 7),
            *((unsigned __int16 *)lpBuffer + 6));
          v18 = v42;
          pszPath = v42;
        }
        if ( v18 )
          goto LABEL_21;
      }
    }
    v16 = (const void *)*((_QWORD *)this + 4);
    if ( v16 )
    {
      if ( v15 )
        v16 = (const void *)*((_QWORD *)this + 5);
      if ( VerQueryValueW(v16, L"\\VarFileInfo\\Translation", &lpBuffer, puLen) )
      {
        if ( a2->pid == 28 )
        {
          v20 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Language.fmtid.Data1;
          if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Language.fmtid.Data1 )
            v20 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Language.fmtid.Data4;
          if ( !v20 )
          {
            v18 = v41;
            v21 = (unsigned __int64)puLen[0] >> 2;
            v22 = 0LL;
            v41[0] = 0;
            pszPath = v41;
            if ( v21 )
            {
              v23 = 0LL;
              do
              {
                if ( (unsigned __int64)(v22 + 2) > 0x104 )
                  break;
                if ( v23 )
                {
                  v24 = 260LL;
                  v25 = v41;
                  do
                  {
                    if ( !*v25 )
                      break;
                    ++v25;
                    --v24;
                  }
                  while ( v24 );
                  v26 = (260 - v24) & -(__int64)(v24 != 0);
                  if ( v24 )
                  {
                    v27 = (char *)&v41[v26];
                    v28 = 260 - v26;
                    if ( v26 != 260 )
                    {
                      v29 = 2147483646LL;
                      v30 = (char *)((char *)L", " - v27);
                      do
                      {
                        if ( !v29 )
                          break;
                        v31 = *(_WORD *)&v30[(_QWORD)v27];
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
                  v22 += 2LL;
                }
                if ( VerLanguageNameW(*((unsigned __int16 *)lpBuffer + 2 * v23), &v41[v22], 260 - v22) > (unsigned __int64)(260 - v22) )
                  break;
                v33 = -1LL;
                do
                  ++v33;
                while ( v41[v22 + v33] );
                v22 += v33;
                ++v23;
              }
              while ( v23 < v21 );
              v18 = pszPath;
            }
            v41[259] = 0;
LABEL_20:
            if ( v18 )
            {
LABEL_21:
              PathRemoveBlanksW(v18);
              return (unsigned int)InitPropVariantFromStringEx(pszPath, 8LL, a3);
            }
            return v6;
          }
        }
        LODWORD(v35) = *((unsigned __int16 *)lpBuffer + 1);
        StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\%04X%04X\\%s", *(unsigned __int16 *)lpBuffer, v35, v40);
        v17 = (const void *)*((_QWORD *)this + 4);
        if ( !v17 )
          goto LABEL_63;
        if ( v15 )
          v17 = (const void *)*((_QWORD *)this + 5);
        if ( !VerQueryValueW(v17, SubBlock, (LPVOID *)&pszPath, puLen) )
        {
LABEL_63:
          StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\040904B0\\%s", v40);
          if ( CVersionPropertyStore::_VerQueryValue(
                 (CVersionPropertyStore *)((char *)this - 8),
                 SubBlock,
                 v15,
                 (void **)&pszPath,
                 puLen) < 0 )
          {
            StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\040904E4\\%s", v40);
            if ( CVersionPropertyStore::_VerQueryValue(
                   (CVersionPropertyStore *)((char *)this - 8),
                   SubBlock,
                   v15,
                   (void **)&pszPath,
                   puLen) < 0 )
            {
              StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\04090000\\%s", v40);
              Value = CVersionPropertyStore::_VerQueryValue(
                        (CVersionPropertyStore *)((char *)this - 8),
                        SubBlock,
                        v15,
                        (void **)&pszPath,
                        puLen);
              v18 = pszPath;
              if ( Value < 0 )
                v18 = 0LL;
              pszPath = v18;
              goto LABEL_20;
            }
          }
        }
      }
      v18 = pszPath;
      goto LABEL_20;
    }
  }
  return v6;
}
