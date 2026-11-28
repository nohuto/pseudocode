/*
 * XREFs of ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180037474
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180004810 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000A4B0 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     _lambda_d69ffc95c5ad1b94c174ab09df953841_::operator() @ 0x18001D520 (_lambda_d69ffc95c5ad1b94c174ab09df953841_--operator().c)
 *     PackageNameAndPublisherIdFromFamilyName @ 0x180085620 (PackageNameAndPublisherIdFromFamilyName.c)
 *     VerifyPackageFamilyName @ 0x180128660 (VerifyPackageFamilyName.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800376C4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
        WCHAR *lpString1,
        unsigned int *a2,
        void *a3,
        _DWORD *a4,
        __int64 a5)
{
  WCHAR v9; // cx
  LPCWCH v10; // rbx
  unsigned int v11; // edi
  __int64 result; // rax
  __int64 v13; // r12
  unsigned __int16 *v14; // rbx
  unsigned int v15; // ecx
  unsigned __int16 v16; // ax
  const char *v17; // r8
  char v18; // dl
  unsigned int v19; // edi

  if ( !lpString1 || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v9 = *lpString1;
  v10 = lpString1;
  v11 = 0;
  while ( v9 != 95 )
  {
    if ( !v9
      || v11 >= 0x32
      || (unsigned __int16)(v9 - 97) > 0x19u
      && (unsigned __int16)(v9 - 65) > 0x19u
      && (unsigned __int16)(v9 - 45) > 1u
      && (unsigned __int16)(v9 - 48) > 9u )
    {
      return 87LL;
    }
    ++v10;
    ++v11;
    v9 = *v10;
  }
  if ( v11 - 3 > 0x2F )
    return 87LL;
  v13 = v11;
  if ( (unsigned __int8)ReservedForLocalUse::IsStringProhibited<unsigned short>(v11, lpString1) )
    return 87LL;
  v14 = (unsigned __int16 *)(v10 + 1);
  v15 = 0;
  v16 = *v14;
  if ( !*v14 )
    return 87LL;
  while ( v15 < 0xD )
  {
    v17 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
    v18 = 49;
    while ( v16 != v18 )
    {
      v18 = *++v17;
      if ( !*v17 )
        return 87LL;
    }
    ++v14;
    ++v15;
    v16 = *v14;
    if ( !*v14 )
      goto LABEL_25;
  }
  if ( *v14 )
    return 87LL;
LABEL_25:
  if ( v15 != 13 )
    return 87LL;
  v19 = v11 + 1;
  if ( *a2 < v19 || *a4 < 0xEu )
  {
    *a2 = v19;
    result = 122LL;
    *a4 = 14;
  }
  else
  {
    memcpy_0(a3, lpString1, 2 * v13);
    *((_WORD *)a3 + v13) = 0;
    *(_OWORD *)a5 = *(_OWORD *)&lpString1[v13 + 1];
    *(_QWORD *)(a5 + 16) = *(_QWORD *)&lpString1[v13 + 9];
    *(_DWORD *)(a5 + 24) = *(_DWORD *)&lpString1[v13 + 13];
    result = 0LL;
    *a2 = v19;
    *a4 = 14;
  }
  return result;
}
