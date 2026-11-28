/*
 * XREFs of ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x1800257B0
 * Callers:
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180028C2C (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x18009C178 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     PsmGetAumidFromKey @ 0x1800B7590 (PsmGetAumidFromKey.c)
 *     ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x1801064BC (-CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA.c)
 *     ?MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z @ 0x180144720 (-MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180155BF8 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180027960 (CompareStringOrdinalCounted.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180085014 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

LONG __stdcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromFullName(
        PCWSTR packageFullName,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName)
{
  __int64 v6; // rdx
  LONG result; // eax
  _WORD *v8; // rsi
  unsigned __int64 v9; // rdi
  unsigned int v10; // r14d
  LONG v11; // ebp
  unsigned __int16 *v12; // r9
  unsigned __int16 *v13; // rdx
  unsigned int v14; // eax
  unsigned int i; // r8d
  unsigned __int16 v16; // cx
  bool v17; // cc
  unsigned __int64 v18; // rbx
  __int64 v19; // r9
  int v20; // eax
  unsigned __int64 j; // rdi
  unsigned __int64 v22; // rdx
  wchar_t *v23; // rax
  int v24; // eax
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // rbx
  unsigned __int16 *v27; // r11
  __int64 v28; // rax
  __int64 v29; // r14
  unsigned __int16 *v30; // r9
  unsigned int v31; // r10d
  int v32; // r8d
  const char *k; // rax
  int v34; // edx
  unsigned int v35; // edi
  _WORD *v36; // rax
  int v37; // eax
  _DWORD v38[4]; // [rsp+30h] [rbp-1C8h] BYREF
  _WORD v39[64]; // [rsp+40h] [rbp-1B8h] BYREF
  _BYTE v40[16]; // [rsp+C0h] [rbp-138h] BYREF
  _WORD *v41; // [rsp+D0h] [rbp-128h]
  _WORD *v42; // [rsp+D8h] [rbp-120h]
  void *Src; // [rsp+E8h] [rbp-110h]

  memset_0(v40, 0, 0xF0uLL);
  v38[0] = 240;
  result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
             packageFullName,
             v6,
             v38,
             v40);
  if ( result )
    return result;
  if ( !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  memset_0(v39, 0, sizeof(v39));
  v8 = v41;
  v9 = 0LL;
  v10 = 0;
  v11 = 87;
  if ( !v41 )
    return v11;
  v12 = v39;
  v13 = v41;
  v14 = 0;
  for ( i = 0; ; i = v10 )
  {
    v16 = *v13;
    if ( !*v13 )
      break;
    if ( v14 >= 0x32 )
      return v11;
    if ( v16 >= 0x61u )
    {
      if ( v16 > 0x7Au )
        return v11;
    }
    else if ( v16 >= 0x41u )
    {
      if ( v16 > 0x5Au )
        return v11;
    }
    else
    {
      if ( v16 >= 0x30u )
        v17 = v16 <= 0x39u;
      else
        v17 = (unsigned __int16)(v16 - 45) <= 1u;
      if ( !v17 )
        return v11;
    }
    *v12 = v16;
    ++v13;
    ++v12;
    v14 = ++v10;
  }
  if ( i < 3 )
    return v11;
  v18 = (unsigned int)(v13 - v8);
  while ( v9 < 48 )
  {
    v19 = *(unsigned int *)((char *)&unk_1801AD620 + v9 * 8);
    if ( v18 != v19 )
      goto LABEL_29;
    if ( !(&off_1801AD628)[v9] )
    {
LABEL_28:
      SetLastError_0(0x57u);
      goto LABEL_29;
    }
    if ( (v18 & 0x80000000) == 0LL || (int)v19 >= 0 )
    {
      v20 = CompareStringOrdinalCounted((_DWORD)v8, v18, (unsigned int)(&off_1801AD628)[v9], v19, 1);
    }
    else
    {
      if ( (_DWORD)v19 != -1 || (_DWORD)v18 != -1 )
        goto LABEL_28;
      v20 = CompareStringOrdinalNullTerminated(v8, (&off_1801AD628)[v9], 1LL);
    }
    if ( v20 == 2 )
      return v11;
LABEL_29:
    v9 += 2LL;
  }
  for ( j = 0LL; j < 46; j += 2LL )
  {
    v22 = *(unsigned int *)((char *)&unk_1801AD4B0 + j * 8);
    v23 = (&off_1801AD4B8)[j];
    if ( v18 < v22 )
      continue;
    if ( !v23 )
    {
LABEL_52:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v22 & 0x80000000) == 0LL )
    {
      v24 = CompareStringOrdinalCounted((_DWORD)v8, v22, (_DWORD)v23, v22, 1);
    }
    else
    {
      if ( (_DWORD)v22 != -1 )
        goto LABEL_52;
      v24 = CompareStringOrdinalNullTerminated(v8, (&off_1801AD4B8)[j], 1LL);
    }
    if ( v24 == 2 )
      return v11;
  }
  if ( v18 && v8[v18 - 1] == 46 )
    return v11;
  if ( v18 >= 5 )
  {
    v25 = 0LL;
    v26 = v18 - 5;
    while ( v25 <= v26 )
    {
      if ( v8 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted((_DWORD)v8, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return v11;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v25;
      ++v8;
    }
  }
  v27 = (unsigned __int16 *)Src;
  v28 = v10;
  v29 = v10 + 1;
  v38[0] = v29;
  v39[v28] = 95;
  if ( v27 )
  {
    v30 = v27;
    v31 = 0;
LABEL_59:
    v32 = *v30;
    if ( (_WORD)v32 )
    {
      if ( v31 < 0xD )
      {
        for ( k = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *k; ++k )
        {
          if ( v32 == *k )
          {
            ++v31;
            ++v30;
            goto LABEL_59;
          }
        }
      }
      return v11;
    }
    if ( v31 != 13 )
      return v11;
    v34 = (int)v42;
LABEL_68:
    v35 = v29 + 13;
    if ( *packageFamilyNameLength < (int)v29 + 14 )
    {
      *packageFamilyNameLength = v29 + 14;
      return 122;
    }
    if ( v27 )
    {
      memcpy_0(&v39[v29], v27, 2LL * v31);
    }
    else
    {
      v37 = ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
              v31,
              v34,
              64,
              (unsigned int)v38,
              (__int64)v39);
      v11 = v37;
      if ( v37 < 0 )
      {
        if ( (v37 & 0x1FFF0000) == 0x70000 )
          return (unsigned __int16)v37;
        return v11;
      }
      v35 = v38[0];
    }
    memcpy_0(packageFamilyName, v39, 2LL * v35);
    packageFamilyName[v35] = 0;
    *packageFamilyNameLength = v35 + 1;
    return 0;
  }
  v34 = (int)v42;
  v36 = v42;
  if ( v42 )
  {
    v31 = 0;
    while ( *v36 )
    {
      if ( v31 >= 0x2000 )
        return v11;
      ++v31;
      ++v36;
    }
    if ( v31 >= 3 )
      goto LABEL_68;
  }
  return v11;
}
