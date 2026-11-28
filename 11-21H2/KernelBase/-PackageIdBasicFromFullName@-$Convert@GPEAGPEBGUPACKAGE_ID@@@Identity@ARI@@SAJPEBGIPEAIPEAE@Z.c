/*
 * XREFs of ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80
 * Callers:
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18000C008 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000D39C (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18001098C (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001A85C (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     PackageFamilyNameFromFullName @ 0x1800688A0 (PackageFamilyNameFromFullName.c)
 *     PackageIdFromFullName @ 0x180075D50 (PackageIdFromFullName.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180080B90 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     VerifyPackageFullName @ 0x180080FA0 (VerifyPackageFullName.c)
 *     PackageVersionAndArchitectureFromPackageFullName @ 0x1800B6268 (PackageVersionAndArchitectureFromPackageFullName.c)
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x1800B658C (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x18011F0F0 (-CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA.c)
 *     AddExtensionProgId @ 0x180125140 (AddExtensionProgId.c)
 *     GetPackageFamilyNameFromProgId @ 0x180126060 (GetPackageFamilyNameFromProgId.c)
 *     RemoveExtensionProgIds @ 0x180126330 (RemoveExtensionProgIds.c)
 *     EnumerateExtensionNames @ 0x180127310 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x180127560 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x180127B70 (GetExtensionProperty.c)
 *     GetExtensionProperty2 @ 0x180127E30 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x180128110 (SetExtensionProperty.c)
 *     GetPackagePathOnVolume @ 0x18012A130 (GetPackagePathOnVolume.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1801303D4 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     CompareStringOrdinalNullTerminated @ 0x180037810 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x1800385B0 (CompareStringOrdinalCounted.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z @ 0x1800672A4 (-ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
        WCHAR *lpString1,
        int a2,
        unsigned int *a3,
        _DWORD *a4)
{
  WCHAR *v4; // r14
  WCHAR v5; // cx
  __int64 v6; // r15
  WCHAR *i; // rbx
  unsigned __int64 j; // rdi
  __int64 v9; // rax
  unsigned __int64 k; // rdi
  unsigned __int64 v11; // rax
  unsigned __int16 *v12; // rcx
  int v13; // eax
  unsigned __int64 v14; // rsi
  const WCHAR *v15; // rdi
  WCHAR v16; // ax
  WCHAR *v17; // rbx
  unsigned int v18; // edi
  WCHAR v19; // ax
  WCHAR *v20; // rbx
  const unsigned __int16 *v21; // r13
  WCHAR v22; // cx
  WCHAR *v23; // rbx
  unsigned int v24; // r12d
  WCHAR *v25; // rbp
  unsigned __int64 m; // rbx
  __int64 v27; // rax
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rax
  unsigned __int16 *v30; // rcx
  int v31; // eax
  unsigned __int64 v32; // rbx
  int v33; // eax
  unsigned int *v34; // r15
  unsigned int v35; // ebp
  _DWORD *v36; // rsi
  WCHAR *v37; // rbx
  WCHAR n; // ax
  char *v39; // r14
  wchar_t *v40; // rbx
  unsigned int v41; // ecx
  char *v42; // rdx
  int v43; // r8d
  unsigned int v44; // ecx
  __int64 v45; // rdx
  bool v46; // zf
  char *v47; // r8
  char *v48; // rdx
  int v49; // r9d
  unsigned int v50; // ecx
  __int64 v51; // rdx
  unsigned int *v52; // r9
  unsigned int *v53; // rdx
  int v54; // r8d
  unsigned int v55; // ecx
  __int64 v56; // rdx
  char *v57; // r10
  char *v58; // rdx
  int v59; // r8d
  wchar_t *v60; // rdi
  __int64 result; // rax
  wchar_t *v62; // r9
  wchar_t ii; // ax
  unsigned __int16 *v64; // r9
  unsigned __int16 *v65; // rbx
  unsigned int v66; // r11d
  unsigned __int16 v67; // r10
  const char *v68; // rdx
  char v69; // al
  unsigned __int64 v70; // [rsp+80h] [rbp+8h] BYREF
  int v71; // [rsp+88h] [rbp+10h]
  unsigned int *v72; // [rsp+90h] [rbp+18h]
  _DWORD *v73; // [rsp+98h] [rbp+20h]

  v73 = a4;
  v72 = a3;
  v71 = a2;
  v4 = lpString1;
  if ( !lpString1 || !a3 || *a3 && !a4 )
    return 87LL;
  v5 = *lpString1;
  v6 = 0LL;
  for ( i = v4; v5 != 95; v6 = (unsigned int)(v6 + 1) )
  {
    if ( !v5
      || (unsigned int)v6 >= 0x32
      || (unsigned __int16)(v5 - 97) > 0x19u
      && (unsigned __int16)(v5 - 65) > 0x19u
      && (unsigned __int16)(v5 - 45) > 1u
      && (unsigned __int16)(v5 - 48) > 9u )
    {
      return 87LL;
    }
    v5 = i[1];
    ++i;
  }
  if ( (unsigned int)(v6 - 3) > 0x2F )
    return 87LL;
  for ( j = 0LL; j < 48; j += 2LL )
  {
    v9 = *(unsigned int *)((char *)&unk_1801F1060 + j * 8);
    if ( (unsigned int)v6 == v9 && CompareStringOrdinal(v4, v6, (&off_1801F1068)[j], v9, 1) == 2 )
      return 87LL;
  }
  for ( k = 0LL; k < 46; k += 2LL )
  {
    v11 = *(unsigned int *)((char *)&unk_1801F0EF0 + k * 8);
    v12 = (&off_1801F0EF8)[k];
    if ( (unsigned int)v6 < v11 )
      continue;
    if ( !v12 )
    {
LABEL_124:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v11 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v11 != -1 )
        goto LABEL_124;
      v13 = CompareStringOrdinalNullTerminated(v4, v12, 1);
    }
    else
    {
      v13 = CompareStringOrdinalCounted(v4, v11, v12, v11, 1);
    }
    if ( v13 == 2 )
      return 87LL;
  }
  if ( (_DWORD)v6 && v4[v6 - 1] == 46 )
    return 87LL;
  if ( (unsigned int)v6 >= 5uLL )
  {
    v14 = 0LL;
    v15 = v4;
    do
    {
      if ( v15 )
      {
        if ( CompareStringOrdinalCounted(v15, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v14;
      ++v15;
    }
    while ( v14 <= (unsigned __int64)(unsigned int)v6 - 5 );
  }
  v16 = i[1];
  v17 = i + 1;
  v18 = 0;
  if ( v16 != 95 )
  {
    do
    {
      if ( !v16 )
        return 87LL;
      if ( v18 >= 0x17 )
        break;
      v16 = v17[1];
      ++v17;
      ++v18;
    }
    while ( v16 != 95 );
    if ( v16 != 95 )
      return 87LL;
  }
  if ( v18 > 0x17 )
    return 87LL;
  v19 = v17[1];
  v20 = v17 + 1;
  v21 = 0LL;
  if ( v19 != 95 )
  {
    do
    {
      if ( !v19 )
        return 87LL;
      if ( (unsigned __int64)v21 >= 7 )
        break;
      v19 = v20[1];
      ++v20;
      v21 = (const unsigned __int16 *)((char *)v21 + 1);
    }
    while ( v19 != 95 );
    if ( v19 != 95 )
      return 87LL;
  }
  if ( (unsigned __int64)v21 > 7 )
    return 87LL;
  v22 = v20[1];
  v23 = v20 + 1;
  v24 = 0;
  LOBYTE(v71) = 0;
  v25 = v23;
  if ( v22 == 126 )
  {
    v22 = v23[1];
    v24 = 1;
    LOBYTE(v71) = 1;
    goto LABEL_111;
  }
  if ( v22 != 95 )
  {
    while ( 1 )
    {
      if ( !v22 )
        return 87LL;
      if ( v24 >= 0x1E )
        break;
      if ( (unsigned __int16)(v22 - 97) > 0x19u
        && (unsigned __int16)(v22 - 65) > 0x19u
        && (unsigned __int16)(v22 - 48) > 9u
        && (unsigned __int16)(v22 - 45) > 1u )
      {
        return 87LL;
      }
      v22 = v23[1];
      ++v23;
      ++v24;
      if ( v22 == 95 )
        goto LABEL_46;
    }
LABEL_111:
    if ( v22 != 95 )
      return 87LL;
  }
LABEL_46:
  if ( v24 > 0x1E )
    return 87LL;
  if ( !v24 )
    goto LABEL_64;
  for ( m = 0LL; m < 48; m += 2LL )
  {
    v27 = *(unsigned int *)((char *)&unk_1801F1060 + m * 8);
    if ( v24 == v27 && CompareStringOrdinal(v25, v24, (&off_1801F1068)[m], v27, 1) == 2 )
      return 87LL;
  }
  v28 = 0LL;
  while ( 2 )
  {
    v29 = *(unsigned int *)((char *)&unk_1801F0EF0 + v28 * 8);
    v30 = (&off_1801F0EF8)[v28];
    if ( v24 < v29 )
      goto LABEL_57;
    if ( !v30 )
    {
LABEL_128:
      SetLastError_0(0x57u);
      goto LABEL_57;
    }
    if ( (v29 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v29 == -1 )
      {
        v31 = CompareStringOrdinalNullTerminated(v25, v30, 1);
        goto LABEL_56;
      }
      goto LABEL_128;
    }
    v31 = CompareStringOrdinalCounted(v25, v29, v30, v29, 1);
LABEL_56:
    if ( v31 == 2 )
      return 87LL;
LABEL_57:
    v28 += 2LL;
    if ( v28 < 46 )
      continue;
    break;
  }
  if ( v25[v24 - 1] == 46 )
    return 87LL;
  if ( v24 >= 5uLL )
  {
    v32 = 0LL;
    do
    {
      if ( v25 )
      {
        if ( CompareStringOrdinalCounted(v25, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v32;
      ++v25;
    }
    while ( v32 <= (unsigned __int64)v24 - 5 );
  }
LABEL_64:
  v33 = v24 + v6;
  v34 = v72;
  v35 = 2 * v33 + 80;
  if ( *v72 < v35 )
  {
    *v72 = v35;
    return 122LL;
  }
  else
  {
    v36 = v73;
    v37 = (WCHAR *)(v73 + 12);
    *v73 = 0;
    *((_QWORD *)v36 + 2) = v37;
    for ( n = *v4; *v4 != 95; n = *v4 )
    {
      ++v4;
      *v37++ = n;
    }
    v39 = (char *)(v4 + 1);
    *v37 = 0;
    v40 = v37 + 1;
    v41 = 0;
    v42 = v39;
    if ( *(_WORD *)v39 != 46 )
    {
      while ( (__int64)((v42 - v39) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v43 = *(unsigned __int16 *)v42;
        if ( (unsigned __int16)(v43 - 48) > 9u )
          break;
        v42 += 2;
        v41 = v43 + 2 * (5 * v41 - 24);
        if ( *(_WORD *)v42 == 46 )
        {
          if ( v41 > 0xFFFF )
            return 87LL;
          goto LABEL_72;
        }
      }
      return 87LL;
    }
LABEL_72:
    *((_WORD *)v36 + 7) = v41;
    v44 = 0;
    v45 = (unsigned int)((v42 - v39) >> 1) + 1;
    v46 = *(_WORD *)&v39[2 * v45] == 46;
    v47 = &v39[2 * v45];
    v48 = v47;
    if ( !v46 )
    {
      while ( (__int64)((v48 - v47) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v49 = *(unsigned __int16 *)v48;
        if ( (unsigned __int16)(v49 - 48) > 9u )
          break;
        v48 += 2;
        v44 = v49 + 2 * (5 * v44 - 24);
        if ( *(_WORD *)v48 == 46 )
        {
          if ( v44 > 0xFFFF )
            return 87LL;
          goto LABEL_77;
        }
      }
      return 87LL;
    }
LABEL_77:
    *((_WORD *)v36 + 6) = v44;
    v50 = 0;
    v51 = (unsigned int)((v48 - v47) >> 1) + 1;
    v46 = *(_WORD *)&v47[2 * v51] == 46;
    v52 = (unsigned int *)&v47[2 * v51];
    v53 = v52;
    if ( !v46 )
    {
      while ( (__int64)(((char *)v53 - (char *)v52) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v54 = *(unsigned __int16 *)v53;
        if ( (unsigned __int16)(v54 - 48) > 9u )
          break;
        v53 = (unsigned int *)((char *)v53 + 2);
        v50 = v54 + 2 * (5 * v50 - 24);
        if ( *(_WORD *)v53 == 46 )
        {
          if ( v50 > 0xFFFF )
            return 87LL;
          goto LABEL_82;
        }
      }
      return 87LL;
    }
LABEL_82:
    *((_WORD *)v36 + 5) = v50;
    v55 = 0;
    v56 = (unsigned int)(((char *)v53 - (char *)v52) >> 1) + 1;
    v46 = *((_WORD *)v52 + v56) == 95;
    v57 = (char *)v52 + 2 * v56;
    v58 = v57;
    if ( !v46 )
    {
      while ( (__int64)((v58 - v57) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v59 = *(unsigned __int16 *)v58;
        if ( (unsigned __int16)(v59 - 48) > 9u )
          break;
        v58 += 2;
        v55 = v59 + 2 * (5 * v55 - 24);
        if ( *(_WORD *)v58 == 95 )
        {
          if ( v55 > 0xFFFF )
            return 87LL;
          goto LABEL_87;
        }
      }
      return 87LL;
    }
LABEL_87:
    *((_WORD *)v36 + 4) = v55;
    LODWORD(v70) = 0xFFFF;
    v60 = (wchar_t *)&v39[2 * v18 + 2];
    result = Common::ProcessorArchitectureParseString(v60, v21, (unsigned __int64)&v70, v52);
    if ( !(_DWORD)result )
    {
      if ( (_BYTE)v71 && (_DWORD)v70 != 11 )
        return 87LL;
      v36[1] = v70;
      v62 = &v60[(_QWORD)v21 + 1];
      *((_QWORD *)v36 + 4) = v40;
      for ( ii = *v62; *v62 != 95; ii = *v62 )
      {
        ++v62;
        *v40++ = ii;
      }
      *v40 = 0;
      v64 = v62 + 1;
      v65 = v40 + 1;
      *((_QWORD *)v36 + 3) = 0LL;
      *((_QWORD *)v36 + 5) = v65;
      v66 = 0;
      v67 = *v64;
      if ( !*v64 )
        return 87LL;
      while ( v66 < 0xD )
      {
        v68 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
        v69 = 49;
        while ( v67 != v69 )
        {
          v69 = *++v68;
          if ( !v69 )
            return 87LL;
        }
        ++v64;
        *v65++ = v67;
        ++v66;
        v67 = *v64;
        if ( !*v64 )
          goto LABEL_98;
      }
      if ( *v64 )
        return 87LL;
LABEL_98:
      if ( v66 != 13 )
        return 87LL;
      *v65 = 0;
      result = 0LL;
      *v34 = v35;
    }
  }
  return result;
}
