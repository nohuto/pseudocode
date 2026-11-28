/*
 * XREFs of ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18001F110
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800058DC (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     _lambda_d3f5e3e0247bb2df88e074b548e2f76c_::operator() @ 0x18001B980 (_lambda_d3f5e3e0247bb2df88e074b548e2f76c_--operator().c)
 *     PackageNameAndPublisherIdFromFamilyName @ 0x1800811C0 (PackageNameAndPublisherIdFromFamilyName.c)
 *     VerifyPackageFamilyName @ 0x1800AB760 (VerifyPackageFamilyName.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18015B4FC (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18001F460 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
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
  __int64 v12; // rsi
  WCHAR v13; // cx
  _WORD *v14; // rbx
  unsigned int v15; // r9d
  const char *v16; // rdx
  char v17; // al
  __int64 result; // rax
  unsigned int v19; // edi

  if ( !lpString1 || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v9 = *lpString1;
  v10 = lpString1;
  v11 = 0;
  if ( v9 != 95 )
  {
    while ( v9 && v11 < 0x32 )
    {
      if ( (unsigned __int16)(v9 - 97) > 0x19u
        && (unsigned __int16)(v9 - 65) > 0x19u
        && !(v9 >= 0x30u ? v9 <= 0x39u : (unsigned __int16)(v9 - 45) <= 1u) )
      {
        break;
      }
      v9 = v10[1];
      ++v10;
      ++v11;
      if ( v9 == 95 )
        goto LABEL_13;
    }
    return 87LL;
  }
LABEL_13:
  if ( v11 - 3 > 0x2F )
    return 87LL;
  v12 = v11;
  if ( (unsigned __int8)ReservedForLocalUse::IsStringProhibited<unsigned short>(v11, lpString1) )
    return 87LL;
  v13 = v10[1];
  v14 = v10 + 1;
  v15 = 0;
  if ( !v13 )
    return 87LL;
  while ( v15 < 0xD )
  {
    v16 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
    v17 = 49;
    while ( v13 != v17 )
    {
      v17 = *++v16;
      if ( !v17 )
        return 87LL;
    }
    v13 = v14[1];
    ++v14;
    ++v15;
    if ( !v13 )
      goto LABEL_22;
  }
  if ( *v14 )
    return 87LL;
LABEL_22:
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
    memcpy_0(a3, lpString1, 2 * v12);
    *((_WORD *)a3 + v12) = 0;
    *(_OWORD *)a5 = *(_OWORD *)&lpString1[v12 + 1];
    *(_QWORD *)(a5 + 16) = *(_QWORD *)&lpString1[v12 + 9];
    *(_DWORD *)(a5 + 24) = *(_DWORD *)&lpString1[v12 + 13];
    result = 0LL;
    *a2 = v19;
    *a4 = 14;
  }
  return result;
}
