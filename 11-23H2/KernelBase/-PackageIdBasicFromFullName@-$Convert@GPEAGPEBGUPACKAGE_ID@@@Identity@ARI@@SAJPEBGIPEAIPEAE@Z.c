/*
 * XREFs of ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10
 * Callers:
 *     GetExtensionProperty2 @ 0x180007CB0 (GetExtensionProperty2.c)
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18000F160 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     PackageVersionAndArchitectureFromPackageFullName @ 0x180013A08 (PackageVersionAndArchitectureFromPackageFullName.c)
 *     PackageIdFromFullName @ 0x180013AA0 (PackageIdFromFullName.c)
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180014B04 (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180019F40 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18001C4C8 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180025000 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     PackageFamilyNameFromFullName @ 0x180069610 (PackageFamilyNameFromFullName.c)
 *     VerifyPackageFullName @ 0x18006A680 (VerifyPackageFullName.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180085820 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     EnumerateExtensionNames @ 0x1800A7D70 (EnumerateExtensionNames.c)
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 *     SetExtensionProperty @ 0x1800AA4B0 (SetExtensionProperty.c)
 *     AddExtensionProgId @ 0x1800AA710 (AddExtensionProgId.c)
 *     ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x18014F138 (-CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA.c)
 *     GetPackageFamilyNameFromProgId @ 0x180155FF0 (GetPackageFamilyNameFromProgId.c)
 *     GetExtensionApplicationUserModelId @ 0x180156710 (GetExtensionApplicationUserModelId.c)
 *     GetPackagePathOnVolume @ 0x180158470 (GetPackagePathOnVolume.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x18015EB74 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     CompareStringOrdinalNullTerminated @ 0x18001F8D0 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x1800203F0 (CompareStringOrdinalCounted.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z @ 0x180060EE8 (-ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
        WCHAR *lpString1,
        int a2,
        unsigned int *a3,
        _DWORD *a4)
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
  const unsigned __int16 *v24; // r15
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
  unsigned int *v41; // r13
  unsigned int v42; // ebp
  _DWORD *v43; // r14
  WCHAR *v44; // rbx
  WCHAR n; // ax
  char *v46; // r12
  wchar_t *v47; // rbx
  unsigned int v48; // ecx
  char *v49; // rdx
  int v50; // r8d
  char v51; // si
  __int64 v52; // rdx
  bool v53; // zf
  unsigned int v54; // ecx
  char *v55; // r9
  char *v56; // rdx
  int v57; // r8d
  unsigned int v58; // ecx
  __int64 v59; // rdx
  unsigned int *v60; // r9
  unsigned int *v61; // rdx
  int v62; // r8d
  unsigned int v63; // ecx
  __int64 v64; // rdx
  char *v65; // r10
  char *v66; // rdx
  int v67; // r8d
  wchar_t *v68; // rdi
  __int64 result; // rax
  wchar_t *v70; // r9
  wchar_t ii; // ax
  unsigned __int16 *v72; // r9
  unsigned int v73; // r11d
  unsigned __int16 *v74; // rbx
  unsigned __int16 v75; // r10
  const char *v76; // rdx
  char v77; // al
  unsigned __int64 v79; // [rsp+80h] [rbp+8h]
  unsigned __int64 v80; // [rsp+88h] [rbp+10h] BYREF
  unsigned int *v81; // [rsp+90h] [rbp+18h]
  _DWORD *v82; // [rsp+98h] [rbp+20h]

  v82 = a4;
  v81 = a3;
  LODWORD(v80) = a2;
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
    v10 = *(unsigned int *)((char *)&unk_180221D80 + j * 8);
    v11 = i;
    if ( v8 == v10 && CompareStringOrdinal(v4, i, (&off_180221D88)[j], v10, 1) == 2 )
      return 87LL;
    i = v11;
  }
  for ( k = 0LL; k < 46; k += 2LL )
  {
    v13 = *(unsigned int *)((char *)&unk_180221C10 + k * 8);
    v14 = (&off_180221C18)[k];
    if ( v8 < v13 )
      continue;
    if ( !v14 )
    {
LABEL_131:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v13 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v13 != -1 )
        goto LABEL_131;
      v15 = CompareStringOrdinalNullTerminated(v4, v14, 1);
    }
    else
    {
      v15 = CompareStringOrdinalCounted(v4, v13, v14, v13, 1);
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
        if ( CompareStringOrdinalCounted(v18, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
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
      if ( (unsigned __int64)v24 >= 7 )
        break;
      v22 = v23[1];
      ++v23;
      v24 = (const unsigned __int16 *)((char *)v24 + 1);
    }
    while ( v22 != 95 );
    if ( v22 != 95 )
      return 87LL;
  }
  if ( (unsigned __int64)v24 > 7 )
    return 87LL;
  v25 = v23[1];
  v26 = v23 + 1;
  v27 = 0;
  v28 = 0;
  LOBYTE(v80) = 0;
  v29 = v26;
  if ( v25 == 126 )
  {
    v25 = v26[1];
    v27 = 1;
    LOBYTE(v80) = 1;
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
  v79 = v28;
  for ( m = 0LL; m < 48; m += 2LL )
  {
    v33 = *(unsigned int *)((char *)&unk_180221D80 + m * 8);
    v34 = v28;
    LOBYTE(v80) = v27;
    if ( v31 == v33 )
    {
      if ( CompareStringOrdinal(v29, v28, (&off_180221D88)[m], v33, 1) == 2 )
        return 87LL;
      v27 = v80;
      v31 = v28;
    }
  }
  v35 = 0LL;
  while ( 2 )
  {
    v36 = *(unsigned int *)((char *)&unk_180221C10 + v35 * 8);
    v28 = v34;
    v37 = (&off_180221C18)[v35];
    LOBYTE(v80) = v27;
    if ( v31 < v36 )
      goto LABEL_67;
    if ( !v29 || !v37 )
    {
LABEL_135:
      SetLastError_0(0x57u);
      goto LABEL_66;
    }
    if ( (v36 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v36 == -1 )
      {
        v38 = CompareStringOrdinalNullTerminated(v29, v37, 1);
        goto LABEL_65;
      }
      goto LABEL_135;
    }
    v38 = CompareStringOrdinalCounted(v29, v36, v37, v36, 1);
LABEL_65:
    if ( v38 == 2 )
      return 87LL;
LABEL_66:
    v27 = v80;
    v31 = v79;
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
      LOBYTE(v80) = v27;
      if ( v29 )
      {
        if ( CompareStringOrdinalCounted(v29, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      v27 = v80;
      ++v40;
      ++v29;
    }
    while ( v40 <= v39 );
  }
LABEL_75:
  v41 = v81;
  v42 = 2 * (v28 + v11) + 80;
  if ( *v81 < v42 )
  {
    *v81 = v42;
    return 122LL;
  }
  else
  {
    v43 = v82;
    v44 = (WCHAR *)(v82 + 12);
    *v82 = 0;
    *((_QWORD *)v43 + 2) = v44;
    for ( n = *v4; *v4 != 95; n = *v4 )
    {
      ++v4;
      *v44++ = n;
    }
    v46 = (char *)(v4 + 1);
    *v44 = 0;
    v47 = v44 + 1;
    v48 = 0;
    v49 = v46;
    if ( *(_WORD *)v46 != 46 )
    {
      while ( (__int64)((v49 - v46) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v50 = *(unsigned __int16 *)v49;
        if ( (unsigned __int16)(v50 - 48) > 9u )
          break;
        v49 += 2;
        v48 = v50 + 2 * (5 * v48 - 24);
        if ( *(_WORD *)v49 == 46 )
        {
          if ( v48 > 0xFFFF )
            return 87LL;
          goto LABEL_83;
        }
      }
      return 87LL;
    }
LABEL_83:
    v51 = v80;
    v52 = (unsigned int)((v49 - v46) >> 1) + 1;
    *((_WORD *)v43 + 7) = v48;
    v53 = *(_WORD *)&v46[2 * v52] == 46;
    v54 = 0;
    v55 = &v46[2 * v52];
    v56 = v55;
    if ( !v53 )
    {
      while ( (__int64)((v56 - v55) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v57 = *(unsigned __int16 *)v56;
        if ( (unsigned __int16)(v57 - 48) > 9u )
          break;
        v56 += 2;
        v54 = v57 + 2 * (5 * v54 - 24);
        if ( *(_WORD *)v56 == 46 )
        {
          if ( v54 > 0xFFFF )
            return 87LL;
          goto LABEL_88;
        }
      }
      return 87LL;
    }
LABEL_88:
    *((_WORD *)v43 + 6) = v54;
    v58 = 0;
    v59 = (unsigned int)((v56 - v55) >> 1) + 1;
    v53 = *(_WORD *)&v55[2 * v59] == 46;
    v60 = (unsigned int *)&v55[2 * v59];
    v61 = v60;
    if ( !v53 )
    {
      while ( (__int64)(((char *)v61 - (char *)v60) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v62 = *(unsigned __int16 *)v61;
        if ( (unsigned __int16)(v62 - 48) > 9u )
          break;
        v61 = (unsigned int *)((char *)v61 + 2);
        v58 = v62 + 2 * (5 * v58 - 24);
        if ( *(_WORD *)v61 == 46 )
        {
          if ( v58 > 0xFFFF )
            return 87LL;
          goto LABEL_93;
        }
      }
      return 87LL;
    }
LABEL_93:
    *((_WORD *)v43 + 5) = v58;
    v63 = 0;
    v64 = (unsigned int)(((char *)v61 - (char *)v60) >> 1) + 1;
    v53 = *((_WORD *)v60 + v64) == 95;
    v65 = (char *)v60 + 2 * v64;
    v66 = v65;
    if ( !v53 )
    {
      while ( (__int64)((v66 - v65) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v67 = *(unsigned __int16 *)v66;
        if ( (unsigned __int16)(v67 - 48) > 9u )
          break;
        v66 += 2;
        v63 = v67 + 2 * (5 * v63 - 24);
        if ( *(_WORD *)v66 == 95 )
        {
          if ( v63 > 0xFFFF )
            return 87LL;
          goto LABEL_98;
        }
      }
      return 87LL;
    }
LABEL_98:
    *((_WORD *)v43 + 4) = v63;
    LODWORD(v80) = 0xFFFF;
    v68 = (wchar_t *)&v46[2 * v21 + 2];
    result = Common::ProcessorArchitectureParseString(v68, v24, (unsigned __int64)&v80, v60);
    if ( !(_DWORD)result )
    {
      if ( v51 && (_DWORD)v80 != 11 )
        return 87LL;
      v43[1] = v80;
      v70 = &v68[(_QWORD)v24 + 1];
      *((_QWORD *)v43 + 4) = v47;
      for ( ii = *v70; *v70 != 95; ii = *v70 )
      {
        ++v70;
        *v47++ = ii;
      }
      v72 = v70 + 1;
      *v47 = 0;
      v73 = 0;
      v74 = v47 + 1;
      *((_QWORD *)v43 + 3) = 0LL;
      *((_QWORD *)v43 + 5) = v74;
      v75 = *v72;
      if ( !*v72 )
        return 87LL;
      while ( v73 < 0xD )
      {
        v76 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
        v77 = 49;
        while ( v75 != v77 )
        {
          v77 = *++v76;
          if ( !v77 )
            return 87LL;
        }
        ++v72;
        *v74++ = v75;
        ++v73;
        v75 = *v72;
        if ( !*v72 )
          goto LABEL_109;
      }
      if ( *v72 )
        return 87LL;
LABEL_109:
      if ( v73 != 13 )
        return 87LL;
      result = 0LL;
      *v74 = 0;
      *v41 = v42;
    }
  }
  return result;
}
