/*
 * XREFs of ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0
 * Callers:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180024B00 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     PackageIdFromFullName @ 0x180024F10 (PackageIdFromFullName.c)
 *     GetSystemMetadataPathForPackage @ 0x180024F30 (GetSystemMetadataPathForPackage.c)
 *     VerifyPackageFullName @ 0x1800250E0 (VerifyPackageFullName.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180025160 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x1800257B0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x180043A20 (GetExtensionApplicationUserModelId.c)
 *     EnumerateExtensionNames @ 0x1800440D0 (EnumerateExtensionNames.c)
 *     GetExtensionProperty2 @ 0x180044380 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x180044640 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180044900 (GetExtensionProperty.c)
 *     AddExtensionProgId @ 0x1800451C0 (AddExtensionProgId.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B25A0 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180100B20 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     PackageVersionAndArchitectureFromPackageFullName @ 0x18010D9D8 (PackageVersionAndArchitectureFromPackageFullName.c)
 *     RemoveExtensionProgIds @ 0x18014DAD0 (RemoveExtensionProgIds.c)
 *     GetPackagePathOnVolume @ 0x180150620 (GetPackagePathOnVolume.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180027960 (CompareStringOrdinalCounted.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
        _WORD *a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4)
{
  _WORD *v4; // r14
  unsigned __int16 *v5; // r12
  unsigned int v6; // edi
  unsigned __int16 v7; // ax
  bool v8; // cc
  int v9; // eax
  unsigned __int64 i; // rbx
  __int64 v12; // r9
  unsigned __int64 j; // rbx
  unsigned __int64 v14; // rdx
  wchar_t *v15; // rax
  int v16; // eax
  _WORD *v17; // rbx
  unsigned __int64 k; // rbp
  unsigned int v19; // r10d
  _WORD *v20; // rsi
  unsigned __int16 *v21; // r9
  int v22; // r8d
  const char *i2; // rax
  unsigned __int16 v24; // cx
  _WORD *v25; // r12
  char v26; // r9
  unsigned int v27; // esi
  _WORD *v28; // rbp
  unsigned __int64 v29; // rcx
  unsigned __int64 m; // rbx
  __int64 v31; // r9
  unsigned int v32; // edx
  unsigned __int64 v33; // rbx
  unsigned int v34; // r14d
  char v35; // r13
  unsigned __int64 v36; // rdx
  wchar_t *v37; // rax
  int v38; // eax
  char v39; // r12
  unsigned int v40; // r13d
  unsigned __int64 v41; // r15
  unsigned __int64 v42; // r14
  unsigned __int64 n; // rbx
  unsigned __int16 v44; // ax
  _WORD *v45; // r12
  __int16 v46; // ax
  _WORD *v47; // r12
  unsigned int v48; // ebp
  _WORD *v49; // rsi
  __int16 ii; // ax
  _WORD *v51; // rsi
  unsigned int v52; // ecx
  unsigned __int16 *jj; // rdx
  int v54; // r8d
  unsigned int v55; // ecx
  _WORD *v56; // r11
  unsigned __int16 *kk; // rdx
  int v58; // r8d
  unsigned int v59; // ecx
  __int64 v60; // r10
  char *v61; // r9
  char *mm; // rdx
  int v63; // r8d
  unsigned int v64; // ecx
  char *v65; // r9
  char *nn; // rdx
  int v67; // r8d
  int v68; // eax
  _WORD *v69; // r9
  __int16 i1; // ax
  unsigned int v71; // [rsp+30h] [rbp-68h]
  size_t MaxCount; // [rsp+38h] [rbp-60h]
  char v74; // [rsp+A8h] [rbp+10h]

  v4 = a1;
  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  v5 = a1;
  v6 = 0;
  while ( 1 )
  {
    v7 = *v5;
    if ( *v5 == 95 )
      break;
    if ( !v7 || v6 >= 0x32 )
      return 87LL;
    if ( v7 >= 0x61u )
    {
      if ( v7 > 0x7Au )
        return 87LL;
      ++v5;
      ++v6;
    }
    else if ( v7 >= 0x41u )
    {
      if ( v7 > 0x5Au )
        return 87LL;
      ++v5;
      ++v6;
    }
    else
    {
      if ( v7 >= 0x30u )
        v8 = v7 <= 0x39u;
      else
        v8 = (unsigned __int16)(v7 - 45) <= 1u;
      if ( !v8 )
        return 87LL;
      ++v5;
      ++v6;
    }
  }
  if ( v6 - 3 > 0x2F )
    return 87LL;
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v12 = *(unsigned int *)((char *)&unk_1801AD620 + i * 8);
    if ( v6 != v12 )
      continue;
    if ( !(&off_1801AD628)[i] )
    {
LABEL_29:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v6 & 0x80000000) == 0 || (int)v12 >= 0 )
    {
      v9 = CompareStringOrdinalCounted((_DWORD)v4, v6, (unsigned int)(&off_1801AD628)[i], v12, 1);
    }
    else
    {
      if ( (_DWORD)v12 != -1 || v6 != -1 )
        goto LABEL_29;
      v9 = CompareStringOrdinalNullTerminated(v4, (&off_1801AD628)[i], 1LL);
    }
    if ( v9 == 2 )
      return 87LL;
  }
  for ( j = 0LL; j < 46; j += 2LL )
  {
    v14 = *(unsigned int *)((char *)&unk_1801AD4B0 + j * 8);
    v15 = (&off_1801AD4B8)[j];
    if ( v6 < v14 )
      continue;
    if ( !v15 )
    {
LABEL_51:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v14 & 0x80000000) == 0LL )
    {
      v16 = CompareStringOrdinalCounted((_DWORD)v4, v14, (_DWORD)v15, v14, 1);
    }
    else
    {
      if ( (_DWORD)v14 != -1 )
        goto LABEL_51;
      v16 = CompareStringOrdinalNullTerminated(v4, (&off_1801AD4B8)[j], 1LL);
    }
    if ( v16 == 2 )
      return 87LL;
  }
  if ( v6 && v4[v6 - 1] == 46 )
    return 87LL;
  if ( v6 >= 5uLL )
  {
    v17 = v4;
    for ( k = 0LL; k <= (unsigned __int64)v6 - 5; ++k )
    {
      if ( v17 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted((_DWORD)v17, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v17;
    }
  }
  v44 = v5[1];
  v45 = v5 + 1;
  v32 = 0;
  v71 = 0;
  if ( v44 != 95 )
  {
    do
    {
      if ( !v44 )
        return 87LL;
      if ( v32 >= 0x17 )
        break;
      v44 = v45[1];
      ++v45;
      v71 = ++v32;
    }
    while ( v44 != 95 );
    if ( v44 != 95 )
      return 87LL;
  }
  if ( v32 > 0x17 )
    return 87LL;
  v46 = v45[1];
  v47 = v45 + 1;
  MaxCount = 0LL;
  v41 = 0LL;
  if ( v46 != 95 )
  {
    do
    {
      if ( !v46 )
        return 87LL;
      if ( v41 >= 7 )
        break;
      v46 = v47[1];
      ++v47;
      MaxCount = ++v41;
    }
    while ( v46 != 95 );
    if ( v46 != 95 )
      return 87LL;
  }
  if ( v41 > 7 )
    return 87LL;
  v24 = v47[1];
  v25 = v47 + 1;
  v26 = 0;
  v27 = 0;
  v74 = 0;
  v28 = v25;
  if ( v24 != 126 )
  {
    while ( 1 )
    {
      if ( v24 == 95 )
      {
        v32 = v71;
        goto LABEL_70;
      }
      if ( !v24 || v27 >= 0x1E )
        return 87LL;
      if ( (unsigned __int16)(v24 - 97) <= 0x19u )
        break;
      v71 = v32;
      MaxCount = v41;
      if ( (unsigned __int16)(v24 - 65) <= 0x19u )
      {
        v24 = v25[1];
        ++v25;
        MaxCount = v41;
        ++v27;
        v71 = v32;
      }
      else if ( v24 >= 0x30u )
      {
        if ( v24 > 0x39u )
          return 87LL;
LABEL_113:
        v24 = v25[1];
        ++v25;
        ++v27;
      }
      else
      {
        if ( (unsigned __int16)(v24 - 45) > 1u )
          return 87LL;
        v24 = v25[1];
        ++v25;
        MaxCount = v41;
        ++v27;
        v71 = v32;
      }
    }
    v32 = v71;
    goto LABEL_113;
  }
  v24 = v25[1];
  v26 = 1;
  v74 = 1;
  v27 = 1;
LABEL_70:
  if ( v24 != 95 || v27 > 0x1E )
    return 87LL;
  if ( !v27 )
  {
    v39 = v74;
    v40 = v71;
    goto LABEL_130;
  }
  v29 = v27;
  for ( m = 0LL; m < 48; m += 2LL )
  {
    v31 = *(unsigned int *)((char *)&unk_1801AD620 + m * 8);
    if ( v29 == v31 )
    {
      if ( v28 && (&off_1801AD628)[m] )
      {
        if ( (unsigned int)CompareStringOrdinalCounted((_DWORD)v28, v27, (unsigned int)(&off_1801AD628)[m], v31, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      v29 = v27;
      v32 = v71;
    }
    v26 = v74;
    MaxCount = v41;
    v71 = v32;
  }
  v33 = 0LL;
  while ( 2 )
  {
    v34 = v32;
    v35 = v26;
    if ( v33 < 46 )
    {
      v36 = *(unsigned int *)((char *)&unk_1801AD4B0 + v33 * 8);
      v37 = (&off_1801AD4B8)[v33];
      if ( v29 >= v36 )
      {
        if ( !v28 || !v37 )
          goto LABEL_101;
        if ( (v36 & 0x80000000) == 0LL )
        {
          v38 = CompareStringOrdinalCounted((_DWORD)v28, v36, (_DWORD)v37, v36, 1);
          goto LABEL_91;
        }
        if ( (_DWORD)v36 == -1 )
        {
          v38 = CompareStringOrdinalNullTerminated(v28, (&off_1801AD4B8)[v33], 1LL);
LABEL_91:
          if ( v38 == 2 )
            return 87LL;
        }
        else
        {
LABEL_101:
          SetLastError_0(0x57u);
        }
        v29 = v27;
      }
      v33 += 2LL;
      MaxCount = v41;
      v26 = v35;
      v32 = v34;
      continue;
    }
    break;
  }
  if ( v28[v29 - 1] == 46 )
    return 87LL;
  v39 = v26;
  v40 = v32;
  if ( v29 < 5 )
  {
    v41 = MaxCount;
  }
  else
  {
    v41 = MaxCount;
    v42 = v29 - 5;
    for ( n = 0LL; n <= v42; ++n )
    {
      if ( v28 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted((_DWORD)v28, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v28;
    }
  }
  v4 = a1;
LABEL_130:
  v48 = 2 * (v27 + v6) + 80;
  if ( *a3 < v48 )
  {
    *a3 = v48;
    return 122LL;
  }
  v49 = (_WORD *)(a4 + 48);
  *(_DWORD *)a4 = 0;
  *(_QWORD *)(a4 + 16) = a4 + 48;
  for ( ii = *v4; *v4 != 95; ii = *v4 )
  {
    ++v4;
    *v49++ = ii;
  }
  *v49 = 0;
  v51 = v49 + 1;
  v52 = 0;
  for ( jj = v4 + 1; ; ++jj )
  {
    v54 = *jj;
    if ( v54 == 46 )
      break;
    if ( (__int64)(((unsigned __int64)jj - 2 - (_QWORD)v4) & 0xFFFFFFFFFFFFFFFEuLL) >= 10
      || (unsigned __int16)(v54 - 48) > 9u )
    {
      return 87LL;
    }
    v52 = v54 + 2 * (5 * v52 - 24);
  }
  if ( v52 > 0xFFFF )
    return 87LL;
  *(_WORD *)(a4 + 14) = v52;
  v55 = 0;
  v56 = &v4[(unsigned int)(jj - (v4 + 1)) + 1];
  for ( kk = v56 + 1; ; ++kk )
  {
    v58 = *kk;
    if ( v58 == 46 )
      break;
    if ( (__int64)(((unsigned __int64)kk - 2 - (_QWORD)v56) & 0xFFFFFFFFFFFFFFFEuLL) >= 10
      || (unsigned __int16)(v58 - 48) > 9u )
    {
      return 87LL;
    }
    v55 = v58 + 2 * (5 * v55 - 24);
  }
  if ( v55 > 0xFFFF )
    return 87LL;
  *(_WORD *)(a4 + 12) = v55;
  v59 = 0;
  v60 = (unsigned int)(kk - (v56 + 1)) + 1;
  v61 = (char *)&v56[v60 + 1];
  for ( mm = v61; ; mm += 2 )
  {
    v63 = *(unsigned __int16 *)mm;
    if ( v63 == 46 )
      break;
    if ( (__int64)((mm - v61) & 0xFFFFFFFFFFFFFFFEuLL) >= 10 || (unsigned __int16)(v63 - 48) > 9u )
      return 87LL;
    v59 = v63 + 2 * (5 * v59 - 24);
  }
  if ( v59 > 0xFFFF )
    return 87LL;
  *(_WORD *)(a4 + 10) = v59;
  v64 = 0;
  v65 = (char *)&v56[v60 + 2 + (unsigned int)((mm - v61) >> 1)];
  for ( nn = v65; ; nn += 2 )
  {
    v67 = *(unsigned __int16 *)nn;
    if ( v67 == 95 )
      break;
    if ( (__int64)((nn - v65) & 0xFFFFFFFFFFFFFFFEuLL) >= 10 || (unsigned __int16)(v67 - 48) > 9u )
      return 87LL;
    v64 = v67 + 2 * (5 * v64 - 24);
  }
  if ( v64 > 0xFFFF )
    return 87LL;
  *(_WORD *)(a4 + 8) = v64;
  if ( v41 != 3 )
  {
    switch ( v41 )
    {
      case 5uLL:
        if ( !_wcsnicmp(&v4[v40 + 2], L"arm64", 5uLL) )
        {
          v68 = 12;
          goto LABEL_162;
        }
        break;
      case 6uLL:
        if ( !_wcsnicmp(&v4[v40 + 2], L"x86a64", 6uLL) )
        {
          v68 = 14;
          goto LABEL_162;
        }
        break;
      case 7uLL:
        if ( !_wcsnicmp(&v4[v40 + 2], L"neutral", 7uLL) )
        {
          v68 = 11;
          goto LABEL_162;
        }
        if ( !_wcsnicmp(&v4[v40 + 2], L"unknown", 7uLL) )
        {
          v68 = 0xFFFF;
          goto LABEL_162;
        }
        break;
    }
    return 87LL;
  }
  if ( !_wcsnicmp(&v4[v40 + 2], L"x86", 3uLL) )
  {
    v68 = 0;
    goto LABEL_162;
  }
  if ( !_wcsnicmp(&v4[v40 + 2], L"arm", 3uLL) )
  {
    v68 = 5;
    goto LABEL_162;
  }
  if ( _wcsnicmp(&v4[v40 + 2], L"x64", 3uLL) )
    return 87LL;
  v68 = 9;
LABEL_162:
  if ( v39 && v68 != 11 )
    return 87LL;
  *(_DWORD *)(a4 + 4) = v68;
  v69 = &v4[v40 + 3 + v41];
  *(_QWORD *)(a4 + 32) = v51;
  for ( i1 = *v69; *v69 != 95; i1 = *v69 )
  {
    ++v69;
    *v51++ = i1;
  }
  *v51 = 0;
  v19 = 0;
  v20 = v51 + 1;
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a4 + 40) = v20;
  v21 = v69 + 1;
LABEL_57:
  v22 = *v21;
  if ( (_WORD)v22 )
  {
    if ( v19 < 0xD )
    {
      for ( i2 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *i2; ++i2 )
      {
        if ( v22 == *i2 )
        {
          *v20 = v22;
          ++v21;
          ++v20;
          ++v19;
          goto LABEL_57;
        }
      }
    }
    return 87LL;
  }
  if ( v19 != 13 )
    return 87LL;
  *v20 = 0;
  *a3 = v48;
  return 0LL;
}
