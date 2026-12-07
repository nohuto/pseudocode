/*
 * XREFs of AslpFileMakeStringVersionAttributes
 * Callers:
 *     AslpFileGetVersionAttributes
 * Callees:
 *     _wcsicmp
 *     AslLogCallPrintf
 *     AslpFileQueryVersionString
 *     AslpFileStringTokenize
 *     AslpFileVerBlockGetValueOffset
 *     AslStringDuplicate
 *     AslStringXmlSanitize
 *     ExFreePoolWithTag
 */

__int64 __fastcall AslpFileMakeStringVersionAttributes(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v3; // r13
  __int64 v4; // r15
  unsigned __int16 *v5; // r14
  unsigned __int64 v6; // r12
  int v7; // eax
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rax
  _WORD *v11; // rcx
  char *v12; // r15
  unsigned int v13; // ecx
  const wchar_t *v14; // r11
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int16 *v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int16 *v19; // r14
  unsigned int v20; // r11d
  unsigned __int64 v21; // r15
  unsigned __int64 v22; // r12
  int VersionString; // eax
  __int64 v24; // r13
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  _DWORD *v29; // rax
  __int64 v30; // rbx
  const char *v31; // r9
  __int64 v32; // r8
  const char *v33; // r9
  __int64 v34; // r8
  __int64 v35; // [rsp+20h] [rbp-50h]
  __int64 v36; // [rsp+20h] [rbp-50h]
  PVOID P; // [rsp+38h] [rbp-38h] BYREF
  _WORD *v38; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v39; // [rsp+48h] [rbp-28h]
  unsigned __int64 v40; // [rsp+50h] [rbp-20h] BYREF
  int v41[2]; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v42; // [rsp+60h] [rbp-10h]
  int v43[2]; // [rsp+68h] [rbp-8h] BYREF
  __int16 v45; // [rsp+C0h] [rbp+50h]
  int v46; // [rsp+C0h] [rbp+50h]
  __int64 v47; // [rsp+C8h] [rbp+58h] BYREF

  v3 = a2;
  *(_QWORD *)v41 = 0LL;
  v4 = 0LL;
  *(_QWORD *)v43 = 0LL;
  v40 = 0LL;
  if ( !a2 )
  {
    v29 = (_DWORD *)(a1 + 184);
    v30 = 8LL;
    do
    {
      *v29 |= 2u;
      v29 += 8;
      --v30;
    }
    while ( v30 );
    *(_DWORD *)(a1 + 792) |= 2u;
    return 0;
  }
  v5 = a2;
  P = 0LL;
  v6 = 0LL;
  v38 = 0LL;
  v47 = 0LL;
  if ( a2[2] )
  {
    v31 = "Version block invalid";
    v32 = 2010LL;
  }
  else
  {
    v7 = AslStringDuplicate((wchar_t **)&P, L"\\VarFileInfo\\Translation");
    v8 = 0LL;
    v9 = v7;
    if ( v7 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslpFileVerQueryBlock", 2016LL, (__int64)"AslStringDuplicate failed [%x]", v7);
      goto LABEL_20;
    }
    v10 = *v5;
    if ( (unsigned __int16)v10 > 0x7FFFu )
    {
      v31 = "VersionBlock is too long";
      v32 = 2028LL;
    }
    else
    {
      if ( (unsigned __int16)v10 >= 8u )
      {
        v11 = P;
        v12 = (char *)v5 + v10;
        v45 = *(unsigned __int16 *)((char *)v5 + v10 - 2);
        *(unsigned __int16 *)((char *)v5 + v10 - 2) = 0;
LABEL_8:
        v39 = AslpFileStringTokenize(v11, v8, &v38);
        if ( v39 )
        {
          v13 = (_DWORD)v12 - (_DWORD)v5;
          if ( (unsigned int)((_DWORD)v12 - (_DWORD)v5) >= 8
            && *v5 <= v13
            && AslpFileVerBlockGetValueOffset(&v47, (__int64)v5, v13) >= 0 )
          {
            v15 = *v5;
            v16 = v47 + ((v5[1] + 3LL) & 0xFFFFFFFFFFFFFFFCuLL);
            v47 = v16;
            if ( v16 <= v15 )
            {
              v17 = (unsigned __int16 *)((char *)v5 + v15);
              v5 = (unsigned __int16 *)((char *)v5 + v16);
              v42 = (unsigned __int64)v17;
              if ( v5 < v17 )
              {
                while ( 1 )
                {
                  v18 = *v5;
                  if ( (unsigned __int16)v18 <= 8u || v18 > (char *)v17 - (char *)v5 )
                  {
                    break;
                  }
                  if ( !wcsicmp(v14, v5 + 3) )
                  {
                    v11 = 0LL;
                    goto LABEL_8;
                  }
                  v17 = (unsigned __int16 *)v42;
                  v5 = (unsigned __int16 *)((char *)v5 + ((*v5 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL));
                  if ( (unsigned __int64)v5 >= v42 )
                  {
                    break;
                  }
                  v14 = v39;
                }
              }
            }
          }
          v9 = -1073741275;
          *((_WORD *)v12 - 1) = v45;
          v4 = 0LL;
        }
        else
        {
          v9 = 0;
          v6 = *v5;
          *((_WORD *)v12 - 1) = v45;
          v4 = (__int64)v5;
        }
        goto LABEL_20;
      }
      v31 = "VersionBlock not long enough";
      v32 = 2033LL;
    }
  }
  v9 = -1073741811;
  AslLogCallPrintf(1LL, (__int64)"AslpFileVerQueryBlock", v32, (__int64)v31);
LABEL_20:
  if ( P )
  {
    ExFreePoolWithTag(P, 'tpPA');
  }
  if ( v9 == -1073741275 )
  {
    v19 = 0LL;
    v20 = 0;
  }
  else
  {
    if ( v9 < 0 )
    {
      LODWORD(v35) = v9;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileMakeStringVersionAttributes",
        1784LL,
        (__int64)"AslpFileVerQueryBlock failed [%x]",
        v35);
      return (unsigned int)v9;
    }
    v19 = 0LL;
    if ( AslpFileVerBlockGetValueOffset(&v40, v4, v6) >= 0 && v40 < v6 )
    {
      v19 = (unsigned __int16 *)(v40 + v4);
      v20 = v6 - v40;
    }
  }
  v21 = 0LL;
  v22 = (unsigned __int64)v20 >> 2;
  do
  {
    v46 = *(_DWORD *)&byte_140006C90[v21];
    VersionString = AslpFileQueryVersionString(v41, v43, v3, v19, v22, *(NTSTRSAFE_PCWSTR *)&byte_140006C90[v21 + 8]);
    v9 = VersionString;
    if ( VersionString < 0 )
    {
      if ( VersionString != -1073741275 )
      {
        v33 = "AslpFileQueryVersionString failed [%x]";
        v34 = 1839LL;
        goto LABEL_55;
      }
      *(_DWORD *)(32LL * v46 + a1 + 24) |= 2u;
    }
    else
    {
      v24 = *(_QWORD *)v41;
      VersionString = AslStringXmlSanitize(*(_WORD **)v41);
      v9 = VersionString;
      if ( VersionString < 0 )
      {
        v33 = "AslStringXmlSanitize failed [%x]";
        v34 = 1826LL;
LABEL_55:
        LODWORD(v36) = VersionString;
        AslLogCallPrintf(1LL, (__int64)"AslpFileMakeStringVersionAttributes", v34, (__int64)v33, v36);
        return (unsigned int)v9;
      }
      v25 = 32LL * v46;
      v26 = -1LL;
      *(_DWORD *)(v25 + a1) = 4;
      do
      {
        ++v26;
      }
      while ( *(_WORD *)(v24 + 2 * v26) );
      *(_DWORD *)(v25 + a1 + 24) |= 1u;
      *(_QWORD *)(v25 + a1 + 16) = v24;
      v3 = a2;
      *(_QWORD *)(v25 + a1 + 8) = v26;
    }
    v21 += 16LL;
  }
  while ( v21 < 0x80 );
  if ( v19 && v22 == 1 )
  {
    *(_DWORD *)(a1 + 768) = 2;
    *(_QWORD *)(a1 + 776) = 4LL;
    v27 = *v19;
    *(_DWORD *)(a1 + 792) |= 1u;
    *(_QWORD *)(a1 + 784) = v27;
  }
  else
  {
    *(_DWORD *)(a1 + 792) |= 2u;
  }
  return 0;
}
