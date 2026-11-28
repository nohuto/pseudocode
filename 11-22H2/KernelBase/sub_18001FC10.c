/*
 * XREFs of sub_18001FC10 @ 0x18001FC10
 * Callers:
 *     GetExtensionProperty2 @ 0x180007CB0 (GetExtensionProperty2.c)
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 *     sub_18000F160 @ 0x18000F160 (sub_18000F160.c)
 *     sub_180013A08 @ 0x180013A08 (sub_180013A08.c)
 *     PackageIdFromFullName @ 0x180013AA0 (PackageIdFromFullName.c)
 *     sub_180014B04 @ 0x180014B04 (sub_180014B04.c)
 *     GetSystemMetadataPathForPackage_0 @ 0x180019F40 (GetSystemMetadataPathForPackage_0.c)
 *     sub_18001C4C8 @ 0x18001C4C8 (sub_18001C4C8.c)
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 *     PackageFamilyNameFromFullName @ 0x180069720 (PackageFamilyNameFromFullName.c)
 *     VerifyPackageFullName @ 0x18006A790 (VerifyPackageFullName.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180085930 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     EnumerateExtensionNames @ 0x1800A7E80 (EnumerateExtensionNames.c)
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     SetExtensionProperty @ 0x1800AA5C0 (SetExtensionProperty.c)
 *     AddExtensionProgId @ 0x1800AA820 (AddExtensionProgId.c)
 *     sub_1801567F8 @ 0x1801567F8 (sub_1801567F8.c)
 *     GetPackageFamilyNameFromProgId @ 0x18015D640 (GetPackageFamilyNameFromProgId.c)
 *     GetExtensionApplicationUserModelId @ 0x18015DD60 (GetExtensionApplicationUserModelId.c)
 *     GetPackagePathOnVolume @ 0x18015FAC0 (GetPackagePathOnVolume.c)
 *     sub_1801661C4 @ 0x1801661C4 (sub_1801661C4.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     sub_18001F8D0 @ 0x18001F8D0 (sub_18001F8D0.c)
 *     sub_1800203F0 @ 0x1800203F0 (sub_1800203F0.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180060FF8 @ 0x180060FF8 (sub_180060FF8.c)
 */

__int64 __fastcall sub_18001FC10(WCHAR *lpString1, __int64 a2, unsigned int *a3, __int64 a4)
{
  WCHAR *v4; // r12
  WCHAR v5; // cx
  WCHAR *v6; // rbx
  unsigned int i; // edx
  unsigned __int64 v8; // r14
  unsigned __int64 j; // rdi
  __int64 v10; // rax
  unsigned int v11; // esi
  unsigned __int64 k; // rdi
  unsigned __int64 v13; // rax
  unsigned __int16 *v14; // rcx
  int v15; // eax
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // r14
  const WCHAR *v18; // rdi
  WCHAR v19; // ax
  WCHAR *v20; // rbx
  unsigned int v21; // edi
  WCHAR v22; // ax
  WCHAR *v23; // rbx
  unsigned __int64 v24; // r15
  WCHAR v25; // cx
  WCHAR *v26; // rbx
  char v27; // r10
  unsigned int v28; // r14d
  WCHAR *v29; // r13
  unsigned __int64 v31; // rdx
  unsigned __int64 m; // rbx
  __int64 v33; // rax
  unsigned int v34; // ebp
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rax
  unsigned __int16 *v37; // rcx
  int v38; // eax
  unsigned __int64 v39; // rbp
  unsigned __int64 v40; // rbx
  unsigned int v41; // ebp
  WCHAR *v42; // rbx
  WCHAR n; // ax
  char *v44; // r12
  wchar_t *v45; // rbx
  unsigned int v46; // ecx
  char *v47; // rdx
  int v48; // r8d
  __int64 v49; // rdx
  bool v50; // zf
  unsigned int v51; // ecx
  char *v52; // r9
  char *v53; // rdx
  int v54; // r8d
  unsigned int v55; // ecx
  __int64 v56; // rdx
  char *v57; // r9
  char *v58; // rdx
  int v59; // r8d
  unsigned int v60; // ecx
  __int64 v61; // rdx
  char *v62; // r10
  char *v63; // rdx
  int v64; // r8d
  wchar_t *v65; // rdi
  __int64 result; // rax
  wchar_t *v67; // r9
  wchar_t ii; // ax
  unsigned __int16 *v69; // r9
  unsigned int v70; // r11d
  unsigned __int16 *v71; // rbx
  unsigned __int16 v72; // r10
  const char *v73; // rdx
  char v74; // al
  unsigned __int64 v76; // [rsp+80h] [rbp+8h]
  char v77; // [rsp+88h] [rbp+10h]
  char v78; // [rsp+88h] [rbp+10h]

  v4 = lpString1;
  if ( !lpString1 || !a3 || *a3 && !a4 )
    return 87LL;
  v5 = *lpString1;
  v6 = v4;
  for ( i = 0; v5 != 95; ++i )
  {
    if ( !v5 || i >= 0x32 )
      return 87LL;
    if ( (unsigned __int16)(v5 - 97) > 0x19u
      && (unsigned __int16)(v5 - 65) > 0x19u
      && !(v5 >= 0x30u ? v5 <= 0x39u : (unsigned __int16)(v5 - 45) <= 1u) )
    {
      return 87LL;
    }
    v5 = v6[1];
    ++v6;
  }
  if ( i - 3 > 0x2F )
    return 87LL;
  v8 = i;
  for ( j = 0LL; j < 48; j += 2LL )
  {
    v10 = *(unsigned int *)((char *)&unk_180229D80 + j * 8);
    v11 = i;
    if ( v8 == v10 && CompareStringOrdinal(v4, i, (LPCWCH)(&off_180229D88)[j], v10, 1) == 2 )
      return 87LL;
    i = v11;
  }
  for ( k = 0LL; k < 46; k += 2LL )
  {
    v13 = *(unsigned int *)((char *)&unk_180229C10 + k * 8);
    v14 = (&off_180229C18)[k];
    if ( v8 < v13 )
      continue;
    if ( !v14 )
    {
LABEL_130:
      RtlSetLastWin32Error(0x57u);
      continue;
    }
    if ( (v13 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v13 != -1 )
        goto LABEL_130;
      v15 = sub_18001F8D0(v4, v14, 1);
    }
    else
    {
      v15 = sub_1800203F0(v4, v13, v14, v13, 1);
    }
    if ( v15 == 2 )
      return 87LL;
  }
  if ( v8 && v4[v8 - 1] == 46 )
    return 87LL;
  if ( v8 >= 5 )
  {
    v16 = 0LL;
    v17 = v8 - 5;
    v18 = v4;
    do
    {
      if ( v18 )
      {
        if ( sub_1800203F0(v18, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        RtlSetLastWin32Error(0x57u);
      }
      ++v16;
      ++v18;
    }
    while ( v16 <= v17 );
  }
  v19 = v6[1];
  v20 = v6 + 1;
  v21 = 0;
  if ( v19 != 95 )
  {
    do
    {
      if ( !v19 )
        return 87LL;
      if ( v21 >= 0x17 )
        break;
      v19 = v20[1];
      ++v20;
      ++v21;
    }
    while ( v19 != 95 );
    if ( v19 != 95 )
      return 87LL;
  }
  if ( v21 > 0x17 )
    return 87LL;
  v22 = v20[1];
  v23 = v20 + 1;
  v24 = 0LL;
  if ( v22 != 95 )
  {
    do
    {
      if ( !v22 )
        return 87LL;
      if ( v24 >= 7 )
        break;
      v22 = v23[1];
      ++v23;
      ++v24;
    }
    while ( v22 != 95 );
    if ( v22 != 95 )
      return 87LL;
  }
  if ( v24 > 7 )
    return 87LL;
  v25 = v23[1];
  v26 = v23 + 1;
  v27 = 0;
  v28 = 0;
  v77 = 0;
  v29 = v26;
  if ( v25 == 126 )
  {
    v25 = v26[1];
    v27 = 1;
    v77 = 1;
    v28 = 1;
    goto LABEL_53;
  }
  if ( v25 != 95 )
  {
    while ( 1 )
    {
      if ( !v25 )
        return 87LL;
      if ( v28 >= 0x1E )
        break;
      if ( (unsigned __int16)(v25 - 97) > 0x19u
        && (unsigned __int16)(v25 - 65) > 0x19u
        && !(v25 >= 0x30u ? v25 <= 0x39u : (unsigned __int16)(v25 - 45) <= 1u) )
      {
        return 87LL;
      }
      v25 = v26[1];
      ++v26;
      ++v28;
      if ( v25 == 95 )
        goto LABEL_54;
    }
LABEL_53:
    if ( v25 != 95 )
      return 87LL;
  }
LABEL_54:
  if ( v28 > 0x1E )
    return 87LL;
  if ( !v28 )
    goto LABEL_75;
  v31 = v28;
  v76 = v28;
  for ( m = 0LL; m < 48; m += 2LL )
  {
    v33 = *(unsigned int *)((char *)&unk_180229D80 + m * 8);
    v34 = v28;
    v78 = v27;
    if ( v31 == v33 )
    {
      if ( CompareStringOrdinal(v29, v28, (LPCWCH)(&off_180229D88)[m], v33, 1) == 2 )
        return 87LL;
      v27 = v78;
      v31 = v28;
    }
  }
  v35 = 0LL;
  while ( 2 )
  {
    v36 = *(unsigned int *)((char *)&unk_180229C10 + v35 * 8);
    v28 = v34;
    v37 = (&off_180229C18)[v35];
    v77 = v27;
    if ( v31 < v36 )
      goto LABEL_67;
    if ( !v29 || !v37 )
    {
LABEL_134:
      RtlSetLastWin32Error(0x57u);
      goto LABEL_66;
    }
    if ( (v36 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v36 == -1 )
      {
        v38 = sub_18001F8D0(v29, v37, 1);
        goto LABEL_65;
      }
      goto LABEL_134;
    }
    v38 = sub_1800203F0(v29, v36, v37, v36, 1);
LABEL_65:
    if ( v38 == 2 )
      return 87LL;
LABEL_66:
    v27 = v77;
    v31 = v76;
LABEL_67:
    v35 += 2LL;
    if ( v35 < 46 )
      continue;
    break;
  }
  if ( v31 && v29[v31 - 1] == 46 )
    return 87LL;
  if ( v31 >= 5 )
  {
    v39 = v31 - 5;
    v40 = 0LL;
    do
    {
      v77 = v27;
      if ( v29 )
      {
        if ( sub_1800203F0(v29, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        RtlSetLastWin32Error(0x57u);
      }
      v27 = v77;
      ++v40;
      ++v29;
    }
    while ( v40 <= v39 );
  }
LABEL_75:
  v41 = 2 * (v28 + v11) + 80;
  if ( *a3 < v41 )
  {
    *a3 = v41;
    return 122LL;
  }
  else
  {
    v42 = (WCHAR *)(a4 + 48);
    *(_DWORD *)a4 = 0;
    *(_QWORD *)(a4 + 16) = a4 + 48;
    for ( n = *v4; *v4 != 95; n = *v4 )
    {
      ++v4;
      *v42++ = n;
    }
    v44 = (char *)(v4 + 1);
    *v42 = 0;
    v45 = v42 + 1;
    v46 = 0;
    v47 = v44;
    if ( *(_WORD *)v44 != 46 )
    {
      while ( (__int64)((v47 - v44) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v48 = *(unsigned __int16 *)v47;
        if ( (unsigned __int16)(v48 - 48) > 9u )
          break;
        v47 += 2;
        v46 = v48 + 2 * (5 * v46 - 24);
        if ( *(_WORD *)v47 == 46 )
        {
          if ( v46 > 0xFFFF )
            return 87LL;
          goto LABEL_83;
        }
      }
      return 87LL;
    }
LABEL_83:
    v49 = (unsigned int)((v47 - v44) >> 1) + 1;
    *(_WORD *)(a4 + 14) = v46;
    v50 = *(_WORD *)&v44[2 * v49] == 46;
    v51 = 0;
    v52 = &v44[2 * v49];
    v53 = v52;
    if ( !v50 )
    {
      while ( (__int64)((v53 - v52) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v54 = *(unsigned __int16 *)v53;
        if ( (unsigned __int16)(v54 - 48) > 9u )
          break;
        v53 += 2;
        v51 = v54 + 2 * (5 * v51 - 24);
        if ( *(_WORD *)v53 == 46 )
        {
          if ( v51 > 0xFFFF )
            return 87LL;
          goto LABEL_88;
        }
      }
      return 87LL;
    }
LABEL_88:
    *(_WORD *)(a4 + 12) = v51;
    v55 = 0;
    v56 = (unsigned int)((v53 - v52) >> 1) + 1;
    v50 = *(_WORD *)&v52[2 * v56] == 46;
    v57 = &v52[2 * v56];
    v58 = v57;
    if ( !v50 )
    {
      while ( (__int64)((v58 - v57) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v59 = *(unsigned __int16 *)v58;
        if ( (unsigned __int16)(v59 - 48) > 9u )
          break;
        v58 += 2;
        v55 = v59 + 2 * (5 * v55 - 24);
        if ( *(_WORD *)v58 == 46 )
        {
          if ( v55 > 0xFFFF )
            return 87LL;
          goto LABEL_93;
        }
      }
      return 87LL;
    }
LABEL_93:
    *(_WORD *)(a4 + 10) = v55;
    v60 = 0;
    v61 = (unsigned int)((v58 - v57) >> 1) + 1;
    v50 = *(_WORD *)&v57[2 * v61] == 95;
    v62 = &v57[2 * v61];
    v63 = v62;
    if ( !v50 )
    {
      while ( (__int64)((v63 - v62) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v64 = *(unsigned __int16 *)v63;
        if ( (unsigned __int16)(v64 - 48) > 9u )
          break;
        v63 += 2;
        v60 = v64 + 2 * (5 * v60 - 24);
        if ( *(_WORD *)v63 == 95 )
        {
          if ( v60 > 0xFFFF )
            return 87LL;
          goto LABEL_98;
        }
      }
      return 87LL;
    }
LABEL_98:
    *(_WORD *)(a4 + 8) = v60;
    v65 = (wchar_t *)&v44[2 * v21 + 2];
    result = sub_180060FF8(v65);
    if ( !(_DWORD)result )
    {
      if ( v77 )
        return 87LL;
      *(_DWORD *)(a4 + 4) = 0xFFFF;
      v67 = &v65[v24 + 1];
      *(_QWORD *)(a4 + 32) = v45;
      for ( ii = *v67; *v67 != 95; ii = *v67 )
      {
        ++v67;
        *v45++ = ii;
      }
      v69 = v67 + 1;
      *v45 = 0;
      v70 = 0;
      v71 = v45 + 1;
      *(_QWORD *)(a4 + 24) = 0LL;
      *(_QWORD *)(a4 + 40) = v71;
      v72 = *v69;
      if ( !*v69 )
        return 87LL;
      while ( v70 < 0xD )
      {
        v73 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
        v74 = 49;
        while ( v72 != v74 )
        {
          v74 = *++v73;
          if ( !v74 )
            return 87LL;
        }
        ++v69;
        *v71++ = v72;
        ++v70;
        v72 = *v69;
        if ( !*v69 )
          goto LABEL_109;
      }
      if ( *v69 )
        return 87LL;
LABEL_109:
      if ( v70 != 13 )
        return 87LL;
      result = 0LL;
      *v71 = 0;
      *a3 = v41;
    }
  }
  return result;
}
