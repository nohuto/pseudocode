/*
 * XREFs of ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x18012BABC
 * Callers:
 *     PackageFamilyNameFromFullNameA @ 0x180128510 (PackageFamilyNameFromFullNameA.c)
 *     PackageIdFromFullNameA @ 0x1801285C0 (PackageIdFromFullNameA.c)
 *     VerifyPackageFullNameA @ 0x180128700 (VerifyPackageFullNameA.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18012B2E4 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x18012B39C (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 *     ??$ParseVersion@DPEBD@ReservedForLocalUse@@YAJPEBDPEAUPACKAGE_VERSION@@@Z @ 0x18012B4D8 (--$ParseVersion@DPEBD@ReservedForLocalUse@@YAJPEBDPEAUPACKAGE_VERSION@@@Z.c)
 *     ?ProcessorArchitectureParseStringA@Common@@YAJPEBD_KPEAI@Z @ 0x18012C2E0 (-ProcessorArchitectureParseStringA@Common@@YAJPEBD_KPEAI@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageIdBasicFromFullName(
        ReservedForLocalUse *this,
        int a2,
        unsigned int *a3,
        __int64 a4)
{
  ReservedForLocalUse *v6; // rsi
  char v7; // al
  char *v8; // rbx
  unsigned int v9; // ebp
  char v10; // r8
  unsigned int v11; // r12d
  char v12; // r9
  char *i; // rbx
  char v14; // al
  size_t v15; // r15
  char *j; // rbx
  char v17; // al
  char *v18; // rbx
  unsigned int v19; // edi
  ReservedForLocalUse *v20; // r8
  char v21; // al
  unsigned int v22; // edi
  __int64 result; // rax
  _BYTE *v24; // rbx
  char v25; // al
  _BYTE *v26; // rbx
  unsigned int *v27; // r9
  Common *v28; // rsi
  char *v29; // rax
  char v30; // cl
  unsigned int v31; // edx
  _BYTE *v32; // rbx
  char v33; // cl
  const char *v34; // r9
  char v35; // r8
  unsigned __int64 v36; // [rsp+60h] [rbp+8h] BYREF
  int v37; // [rsp+68h] [rbp+10h]

  v37 = a2;
  v6 = this;
  if ( !this || !a3 || *a3 && !a4 )
    return 87LL;
  v7 = *(_BYTE *)this;
  v8 = (char *)this;
  v9 = 0;
  v10 = 95;
  while ( v7 != v10 )
  {
    if ( !v7 )
      return 87LL;
    if ( v9 >= 0x32 )
    {
      if ( v7 != v10 )
        return 87LL;
      break;
    }
    if ( !ReservedForLocalUse::IsCharacterValid<char>(v7) )
      return 87LL;
    ++v8;
    ++v9;
    v7 = *v8;
  }
  if ( v9 - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited<char>((char *)v9, v6) )
    return 87LL;
  v11 = 0;
  v12 = 95;
  for ( i = v8 + 1; ; ++i )
  {
    v14 = *i;
    if ( *i == 95 )
      break;
    if ( !v14 )
      return 87LL;
    if ( v11 >= 0x17 )
      break;
    ++v11;
  }
  if ( v14 != 95 || v11 > 0x17 )
    return 87LL;
  v15 = 0LL;
  for ( j = i + 1; ; ++j )
  {
    v17 = *j;
    if ( *j == 95 )
      break;
    if ( !v17 )
      return 87LL;
    if ( v15 >= 7 )
      break;
    ++v15;
  }
  if ( v17 != 95 || v15 > 7 )
    return 87LL;
  v18 = j + 1;
  LOBYTE(v37) = 0;
  v19 = 0;
  v20 = (ReservedForLocalUse *)v18;
  v21 = *v18;
  if ( *v18 == 126 )
  {
    v21 = v18[1];
    v19 = 1;
    LOBYTE(v37) = 1;
LABEL_31:
    if ( v21 != v12 )
      return 87LL;
  }
  else
  {
    while ( v21 != v12 )
    {
      if ( !v21 )
        return 87LL;
      if ( v19 >= 0x1E )
        goto LABEL_31;
      if ( !ReservedForLocalUse::IsCharacterValid<char>(v21) )
        return 87LL;
      ++v18;
      ++v19;
      v21 = *v18;
    }
  }
  if ( v19 > 0x1E )
    return 87LL;
  if ( !v19 )
    goto LABEL_36;
  if ( ReservedForLocalUse::IsStringProhibited<char>((char *)v19, v20) )
    return 87LL;
  v12 = 95;
LABEL_36:
  v22 = v9 + v19 + 64;
  if ( *a3 < v22 )
  {
    *a3 = v22;
    return 122LL;
  }
  v24 = (_BYTE *)(a4 + 48);
  *(_DWORD *)a4 = 0;
  *(_QWORD *)(a4 + 16) = a4 + 48;
  while ( 1 )
  {
    v25 = *(_BYTE *)v6;
    v6 = (ReservedForLocalUse *)((char *)v6 + 1);
    if ( v25 == v12 )
      break;
    *v24++ = v25;
  }
  *v24 = 0;
  v26 = v24 + 1;
  result = ReservedForLocalUse::ParseVersion<char,char const *>((__int64)v6, a4 + 8);
  if ( !(_DWORD)result )
  {
    LODWORD(v36) = 0xFFFF;
    v28 = (ReservedForLocalUse *)((char *)v6 + v11 + 1);
    result = Common::ProcessorArchitectureParseStringA(v28, v15, (unsigned __int64)&v36, v27);
    if ( !(_DWORD)result )
    {
      if ( !(_BYTE)v37 || (_DWORD)v36 == 11 )
      {
        *(_DWORD *)(a4 + 4) = v36;
        *(_QWORD *)(a4 + 32) = v26;
        v29 = (char *)v28 + v15 + 1;
        while ( 1 )
        {
          v30 = *v29++;
          if ( v30 == 95 )
            break;
          *v26++ = v30;
        }
        *v26 = 0;
        v31 = 0;
        v32 = v26 + 1;
        *(_QWORD *)(a4 + 24) = 0LL;
        *(_QWORD *)(a4 + 40) = v32;
        v33 = *v29;
        if ( *v29 )
        {
          while ( v31 < 0xD )
          {
            v34 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
            v35 = 49;
            while ( v33 != v35 )
            {
              v35 = *++v34;
              if ( !*v34 )
                return 87LL;
            }
            ++v29;
            *v32++ = v33;
            ++v31;
            v33 = *v29;
            if ( !*v29 )
              goto LABEL_64;
          }
          if ( *v29 )
            return 87LL;
LABEL_64:
          if ( v31 == 13 )
          {
            *v32 = 0;
            result = 0LL;
            *a3 = v22;
            return result;
          }
        }
      }
      return 87LL;
    }
  }
  return result;
}
