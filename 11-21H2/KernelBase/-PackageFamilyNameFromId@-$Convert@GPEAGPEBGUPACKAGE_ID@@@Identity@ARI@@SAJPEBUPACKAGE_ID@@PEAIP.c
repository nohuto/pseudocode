/*
 * XREFs of ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180037B50
 * Callers:
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001A85C (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     PackageFamilyNameFromFullName @ 0x1800688A0 (PackageFamilyNameFromFullName.c)
 *     PackageFamilyNameFromId @ 0x180086B50 (PackageFamilyNameFromId.c)
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x1800B658C (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x18011EBE4 (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x18011F0F0 (-CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA.c)
 *     GetPackageFamilyNameFromProgId @ 0x180126060 (GetPackageFamilyNameFromProgId.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1801303D4 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x180003DA0 (--$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180004FE0 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     CompareStringOrdinalNullTerminated @ 0x180037810 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x1800385B0 (CompareStringOrdinalCounted.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
        __int64 a1,
        _DWORD *a2,
        void *a3)
{
  WCHAR *v6; // rdi
  __int64 v7; // rbp
  _WORD *v8; // r8
  __int16 *v9; // rcx
  unsigned int v10; // eax
  __int16 v11; // dx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  __int64 v14; // rax
  unsigned __int64 i; // rbx
  unsigned __int64 v16; // rax
  int v17; // eax
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rsi
  _WORD *v20; // r11
  unsigned int v21; // r10d
  __int64 v22; // rbp
  _WORD *v23; // r9
  unsigned int v24; // eax
  const char *v25; // rdx
  char v26; // al
  unsigned int v28; // ebp
  int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v32[3]; // [rsp+34h] [rbp-D4h] BYREF
  _WORD Src[64]; // [rsp+40h] [rbp-C8h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, sizeof(Src));
  v6 = *(WCHAR **)(a1 + 16);
  LODWORD(v7) = 0;
  if ( !v6 )
    return 87LL;
  v8 = Src;
  v9 = *(__int16 **)(a1 + 16);
  if ( !*v6 )
    return 87LL;
  v10 = 0;
  do
  {
    if ( v10 >= 0x32 )
      return 87LL;
    v11 = *v9;
    if ( (unsigned __int16)(*v9 - 97) > 0x19u
      && (unsigned __int16)(v11 - 65) > 0x19u
      && (unsigned __int16)(v11 - 45) > 1u
      && (unsigned __int16)(v11 - 48) > 9u )
    {
      return 87LL;
    }
    ++v9;
    *v8++ = v11;
    v7 = (unsigned int)(v7 + 1);
    v10 = v7;
  }
  while ( *v9 );
  if ( (unsigned int)v7 < 3 )
    return 87LL;
  v12 = 0LL;
  v13 = (unsigned int)(((char *)v9 - (char *)v6) >> 1);
  do
  {
    v14 = *(unsigned int *)((char *)&unk_1801F1060 + v12 * 8);
    if ( v13 == v14 && CompareStringOrdinal(v6, v13, (&off_1801F1068)[v12], v14, 1) == 2 )
      return 87LL;
    v12 += 2LL;
  }
  while ( v12 < 48 );
  for ( i = 0LL; i < 46; i += 2LL )
  {
    v16 = *(unsigned int *)((char *)&unk_1801F0EF0 + i * 8);
    if ( v13 < v16 )
      continue;
    if ( !(&off_1801F0EF8)[i] )
    {
LABEL_56:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v16 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v16 != -1 )
        goto LABEL_56;
      v17 = CompareStringOrdinalNullTerminated(v6, (&off_1801F0EF8)[i], 1);
    }
    else
    {
      v17 = CompareStringOrdinalCounted(v6, v16, (&off_1801F0EF8)[i], v16, 1);
    }
    if ( v17 == 2 )
      return 87LL;
  }
  if ( v13 && v6[v13 - 1] == 46 )
    return 87LL;
  if ( v13 >= 5 )
  {
    v18 = 0LL;
    v19 = v13 - 5;
    do
    {
      if ( v6 )
      {
        if ( CompareStringOrdinalCounted(v6, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v18;
      ++v6;
    }
    while ( v18 <= v19 );
  }
  v20 = *(_WORD **)(a1 + 40);
  v31 = 0;
  Src[v7] = 95;
  v21 = 0;
  v22 = (unsigned int)(v7 + 1);
  v32[0] = v22;
  if ( !v20 )
  {
    if ( !ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(*(_WORD **)(a1 + 24), &v31) )
      return 87LL;
    v21 = v31;
LABEL_39:
    if ( *a2 < (unsigned int)(v22 + 14) )
    {
      *a2 = v22 + 14;
      return 122LL;
    }
    if ( v20 )
    {
      memcpy_0(&Src[v22], v20, 2LL * v21);
      v28 = v22 + 13;
    }
    else
    {
      v29 = ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
              v21,
              *(unsigned __int8 **)(a1 + 24),
              64,
              v32,
              (__int64)Src);
      v30 = v29;
      if ( v29 < 0 )
      {
        if ( (v29 & 0x1FFF0000) == 0x70000 )
          return (unsigned __int16)v29;
        return v30;
      }
      v28 = v32[0];
    }
    memcpy_0(a3, Src, 2LL * v28);
    *((_WORD *)a3 + v28) = 0;
    *a2 = v28 + 1;
    return 0LL;
  }
  v23 = v20;
  if ( *v20 )
  {
    v24 = 0;
    while ( v24 < 0xD )
    {
      v25 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
      v26 = 49;
      while ( (unsigned __int16)*v23 != v26 )
      {
        v26 = *++v25;
        if ( !v26 )
          return 87LL;
      }
      ++v21;
      ++v23;
      v24 = v21;
      if ( !*v23 )
      {
        if ( v21 != 13 )
          return 87LL;
        goto LABEL_39;
      }
    }
  }
  return 87LL;
}
