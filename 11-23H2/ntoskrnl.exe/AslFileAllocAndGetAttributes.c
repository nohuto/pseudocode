/*
 * XREFs of AslFileAllocAndGetAttributes
 * Callers:
 *     SdbpCheckAllAttributes
 * Callees:
 *     AslFileMappingEnsure
 *     AslLogCallPrintf
 *     AslpFileGetChecksumAttributes
 *     AslpFileGetClrVersionAttribute
 *     AslpFileGetFileKindDetailAttribute
 *     AslpFileGetHeaderAttributesNE
 *     AslpFileGetHeaderAttributesPE
 *     AslpFileGetPeExportNameExeWrapper
 *     AslpFileGetVersionAttributes
 *     AslpFileLargeEnsureLargeFileMapping
 */

__int64 __fastcall AslFileAllocAndGetAttributes(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  int ChecksumAttributes; // eax
  unsigned int v6; // ebx
  int v7; // esi
  __int64 j; // r13
  int VersionAttributes; // eax
  int v11; // edx
  int *i; // rax
  int v13; // ecx
  int v14; // ecx
  int v15; // edx
  _DWORD *v16; // r8
  bool v17; // zf
  const char *v18; // r9
  __int64 v19; // r8
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // [rsp+20h] [rbp-38h]

  if ( !a3 )
  {
    return 0;
  }
  if ( *(_DWORD *)(a2 + 64) == 1 )
  {
    v11 = 0;
    for ( i = (int *)(a1 + 24); ; i += 8 )
    {
      v13 = *i;
      if ( !v11 || v11 == 17 )
      {
        break;
      }
      if ( v11 == 28 )
      {
        *((_QWORD *)i - 1) = 1LL;
LABEL_27:
        *(i - 6) = 2;
        v14 = v13 | 1;
        *((_QWORD *)i - 2) = 4LL;
        goto LABEL_28;
      }
      v14 = v13 | 2;
LABEL_28:
      *i = v14;
      if ( ++v11 >= 34 )
      {
        return 0;
      }
    }
    *((_QWORD *)i - 1) = 0LL;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(a2 + 80) )
  {
    v15 = 0;
    v16 = (_DWORD *)(a1 + 24);
    do
    {
      if ( (unsigned int)v15 > 0x1C )
      {
        if ( v15 != 29 && v15 != 30 && v15 != 31 )
        {
          v17 = v15 == 33;
LABEL_42:
          if ( !v17 )
          {
            *v16 |= 2u;
          }
        }
      }
      else if ( v15 != 28 && v15 != 1 && v15 != 17 && v15 != 18 && v15 != 19 )
      {
        v17 = v15 == 22;
        goto LABEL_42;
      }
      ++v15;
      v16 += 8;
    }
    while ( v15 < 34 );
  }
  ChecksumAttributes = AslFileMappingEnsure(a2);
  v6 = ChecksumAttributes;
  if ( ChecksumAttributes == -1073741801 )
  {
    if ( !*(_DWORD *)(a2 + 80) )
    {
      ChecksumAttributes = AslpFileLargeEnsureLargeFileMapping(a1, a2);
      v6 = ChecksumAttributes;
      if ( ChecksumAttributes < 0 )
      {
        v18 = "AslpFileLargeEnsureLargeFileMapping failed [%x]";
        v19 = 501LL;
        goto LABEL_51;
      }
      goto LABEL_6;
    }
LABEL_49:
    v18 = "AslFileMappingEnsure failed [%x]";
    v19 = 505LL;
    goto LABEL_51;
  }
  if ( ChecksumAttributes < 0 )
  {
    goto LABEL_49;
  }
LABEL_6:
  v7 = 0;
  for ( j = 0LL; ; j += 32LL )
  {
    if ( ((a3 >> v7) & 1) == 0 || (*(_DWORD *)(a1 + j + 24) & 3) != 0 )
    {
      goto LABEL_8;
    }
    if ( v7 <= 17 )
    {
      if ( v7 == 17 )
      {
        switch ( *(_DWORD *)(a2 + 64) )
        {
          case 4:
            v24 = 1LL;
            break;
          case 5:
            v24 = 2LL;
            break;
          case 6:
            v24 = 3LL;
            break;
          default:
            v24 = 0LL;
            break;
        }
        *(_DWORD *)(a1 + 568) |= 1u;
        *(_DWORD *)(a1 + 544) = 2;
        *(_QWORD *)(a1 + 552) = 4LL;
        *(_QWORD *)(a1 + 560) = v24;
        goto LABEL_8;
      }
      if ( v7 > 8 )
      {
        if ( v7 != 9 && v7 != 10 )
        {
          v20 = v7 - 11;
          if ( v7 != 11 )
          {
LABEL_56:
            v21 = v20 - 1;
            if ( v21 )
            {
              v22 = v21 - 1;
              if ( v22 )
              {
                v23 = v22 - 1;
                if ( v23 )
                {
                  if ( (unsigned int)(v23 - 1) >= 2 )
                  {
                    return (unsigned int)-1073741595;
                  }
                }
              }
            }
          }
        }
LABEL_17:
        VersionAttributes = AslpFileGetVersionAttributes(a1, a2);
        if ( VersionAttributes <= -1073741688 || (unsigned int)(VersionAttributes + 1073741684) <= 0x3FFFFF73 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"AslFileAllocAndGetAttributes",
            568LL,
            (__int64)"AslpFileGetVersionAttributes failed [%x]",
            VersionAttributes);
        }
        goto LABEL_8;
      }
      if ( v7 == 8 )
      {
        goto LABEL_17;
      }
      if ( !v7 )
      {
LABEL_91:
        v25 = *(_QWORD *)(a2 + 24);
        *(_DWORD *)(a1 + 1048) |= 1u;
        *(_DWORD *)(a1 + 24) |= 1u;
        *(_QWORD *)(a1 + 16) = (unsigned int)v25;
        *(_DWORD *)(a1 + 1024) = 3;
        *(_QWORD *)(a1 + 1032) = 8LL;
        *(_QWORD *)(a1 + 1040) = v25;
        *(_DWORD *)a1 = 2;
        *(_QWORD *)(a1 + 8) = 4LL;
        goto LABEL_8;
      }
      if ( v7 != 1 )
      {
        v20 = v7 - 2;
        if ( v7 != 2 )
        {
          goto LABEL_56;
        }
LABEL_84:
        ChecksumAttributes = AslpFileGetChecksumAttributes(a1, a2);
        v6 = ChecksumAttributes;
        if ( ChecksumAttributes < 0 )
        {
          v18 = "AslpFileGetChecksumAttributes failed [%x]";
          v19 = 651LL;
          goto LABEL_51;
        }
        goto LABEL_8;
      }
      goto LABEL_89;
    }
    if ( v7 > 26 )
    {
      break;
    }
    switch ( v7 )
    {
      case 26:
        goto LABEL_84;
      case 18:
      case 19:
        goto LABEL_89;
      case 20:
      case 21:
        ChecksumAttributes = AslpFileGetHeaderAttributesNE(a1, a2);
        v6 = ChecksumAttributes;
        if ( ChecksumAttributes < 0 )
        {
          v18 = "AslpFileGetHeaderAttributesNE failed [%x]";
          v19 = 641LL;
          goto LABEL_51;
        }
        goto LABEL_8;
      case 22:
        goto LABEL_89;
      case 24:
        goto LABEL_17;
    }
    ChecksumAttributes = AslpFileGetPeExportNameExeWrapper(a1, a2);
    v6 = ChecksumAttributes;
    if ( ChecksumAttributes < 0 )
    {
      v18 = "AslpFileGetPeExportNameExeWrapper failed [%x]";
      v19 = 622LL;
      goto LABEL_51;
    }
LABEL_8:
    if ( ++v7 >= 34 )
    {
      return 0;
    }
  }
  if ( v7 != 27 )
  {
    if ( v7 == 28 )
    {
      ChecksumAttributes = AslpFileGetFileKindDetailAttribute(a1, a2);
      v6 = ChecksumAttributes;
      if ( ChecksumAttributes < 0 )
      {
        v18 = "AslpFileGetFileKindDetailAttribute failed [%x]";
        v19 = 596LL;
        goto LABEL_51;
      }
      goto LABEL_8;
    }
    if ( v7 == 32 )
    {
      goto LABEL_91;
    }
LABEL_89:
    ChecksumAttributes = AslpFileGetHeaderAttributesPE(a1, a2);
    v6 = ChecksumAttributes;
    if ( ChecksumAttributes < 0 )
    {
      v18 = "AslpFileGetHeaderAttributesPE failed [%x]";
      v19 = 612LL;
      goto LABEL_51;
    }
    goto LABEL_8;
  }
  ChecksumAttributes = AslpFileGetClrVersionAttribute(a1, a2);
  v6 = ChecksumAttributes;
  if ( ChecksumAttributes >= 0 )
  {
    goto LABEL_8;
  }
  v18 = "AslpFileGetClrVersionAttribute failed [%x]";
  v19 = 631LL;
LABEL_51:
  LODWORD(v26) = ChecksumAttributes;
  AslLogCallPrintf(1LL, (__int64)"AslFileAllocAndGetAttributes", v19, (__int64)v18, v26);
  return v6;
}
