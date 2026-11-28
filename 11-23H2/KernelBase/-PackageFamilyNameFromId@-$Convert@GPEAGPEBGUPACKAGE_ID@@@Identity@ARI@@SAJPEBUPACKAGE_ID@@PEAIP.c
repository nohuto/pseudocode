/*
 * XREFs of ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18001F530
 * Callers:
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18000F160 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180014B04 (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     PackageFamilyNameFromFullName @ 0x180069610 (PackageFamilyNameFromFullName.c)
 *     PackageFamilyNameFromId @ 0x180089040 (PackageFamilyNameFromId.c)
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x18014EA70 (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x18014F138 (-CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA.c)
 *     GetPackageFamilyNameFromProgId @ 0x180155FF0 (GetPackageFamilyNameFromProgId.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x18015EB74 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     CompareStringOrdinalNullTerminated @ 0x18001F8D0 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x1800203F0 (CompareStringOrdinalCounted.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800A7B84 (--$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800A9A58 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
        _QWORD *a1,
        _DWORD *a2,
        void *a3)
{
  const WCHAR *v6; // rdi
  __int64 v7; // rbp
  unsigned __int16 *v8; // r8
  unsigned __int16 *v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned __int16 v12; // dx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rsi
  __int64 v15; // rax
  unsigned __int64 i; // rbx
  unsigned __int64 v17; // rax
  int v18; // eax
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rsi
  _WORD *v21; // r11
  unsigned int v22; // r10d
  __int64 v23; // rbp
  _WORD *v24; // r9
  unsigned int v25; // eax
  const char *v26; // rdx
  char v27; // al
  unsigned int v29; // edi
  int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v34; // [rsp+34h] [rbp-D4h] BYREF
  _WORD Src[64]; // [rsp+40h] [rbp-C8h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, sizeof(Src));
  v6 = (const WCHAR *)a1[2];
  LODWORD(v7) = 0;
  if ( !v6 )
    return 87LL;
  v8 = Src;
  v9 = (unsigned __int16 *)a1[2];
  if ( !*v6 )
    return 87LL;
  v10 = 0;
  v11 = 48LL;
  do
  {
    if ( v10 >= 0x32 )
      return 87LL;
    v12 = *v9;
    if ( (unsigned __int16)(*v9 - 97) > 0x19u
      && (unsigned __int16)(v12 - 65) > 0x19u
      && !(v12 >= 0x30u ? v12 <= 0x39u : (unsigned __int16)(v12 - 45) <= 1u) )
    {
      return 87LL;
    }
    ++v9;
    *v8++ = v12;
    v7 = (unsigned int)(v7 + 1);
    v10 = v7;
  }
  while ( *v9 );
  if ( (unsigned int)v7 < 3 )
    return 87LL;
  v13 = 0LL;
  v14 = (unsigned int)(v9 - v6);
  do
  {
    v15 = *(unsigned int *)((char *)&unk_180221D80 + v13 * 8);
    if ( v14 == v15 && CompareStringOrdinal(v6, v14, (&off_180221D88)[v13], v15, 1) == 2 )
      return 87LL;
    v13 += 2LL;
  }
  while ( v13 < 48 );
  for ( i = 0LL; i < 46; i += 2LL )
  {
    v17 = *(unsigned int *)((char *)&unk_180221C10 + i * 8);
    if ( v14 < v17 )
      continue;
    if ( !(&off_180221C18)[i] )
    {
LABEL_57:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v17 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v17 != -1 )
        goto LABEL_57;
      v18 = CompareStringOrdinalNullTerminated(v6, (&off_180221C18)[i], 1LL);
    }
    else
    {
      v18 = CompareStringOrdinalCounted(v6, (unsigned int)v17, (&off_180221C18)[i], (unsigned int)v17, 1);
    }
    if ( v18 == 2 )
      return 87LL;
  }
  if ( v14 && v6[v14 - 1] == 46 )
    return 87LL;
  if ( v14 >= 5 )
  {
    v19 = 0LL;
    v20 = v14 - 5;
    do
    {
      if ( v6 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted(v6, 5LL, L".xn--", 5LL, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v19;
      ++v6;
    }
    while ( v19 <= v20 );
  }
  v21 = (_WORD *)a1[5];
  v33 = 0;
  Src[v7] = 95;
  v22 = 0;
  v23 = (unsigned int)(v7 + 1);
  v34 = v23;
  if ( !v21 )
  {
    if ( !(unsigned __int8)ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(
                             a1[3],
                             &v33,
                             v8,
                             v11) )
      return 87LL;
    v22 = v33;
LABEL_39:
    v29 = v23 + 13;
    if ( *a2 < (unsigned int)(v23 + 14) )
    {
      *a2 = v23 + 14;
      return 122LL;
    }
    if ( v21 )
    {
      memcpy_0(&Src[v23], v21, 2LL * v22);
    }
    else
    {
      v31 = ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
              v22,
              a1[3],
              64,
              (unsigned int)&v34,
              (__int64)Src);
      v32 = v31;
      if ( v31 < 0 )
      {
        if ( (v31 & 0x1FFF0000) == 0x70000 )
          return (unsigned __int16)v31;
        return v32;
      }
      v29 = v34;
    }
    memcpy_0(a3, Src, 2LL * v29);
    *((_WORD *)a3 + v29) = 0;
    *a2 = v29 + 1;
    return 0LL;
  }
  v24 = v21;
  if ( *v21 )
  {
    v25 = 0;
    while ( v25 < 0xD )
    {
      v26 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
      v27 = 49;
      while ( (unsigned __int16)*v24 != v27 )
      {
        v27 = *++v26;
        if ( !v27 )
          return 87LL;
      }
      ++v22;
      ++v24;
      v25 = v22;
      if ( !*v24 )
      {
        if ( v22 != 13 )
          return 87LL;
        goto LABEL_39;
      }
    }
  }
  return 87LL;
}
