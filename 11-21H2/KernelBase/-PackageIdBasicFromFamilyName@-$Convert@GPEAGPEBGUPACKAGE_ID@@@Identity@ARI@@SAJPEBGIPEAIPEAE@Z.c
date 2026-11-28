/*
 * XREFs of ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18007E7EC
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x1800116FC (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800376C4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z @ 0x18003898C (--$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z.c)
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x18007E898 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFamilyName(
        LPCWCH lpString1,
        __int64 a2,
        unsigned int *a3)
{
  const WCHAR *v4; // rbx
  LPCWCH v5; // rdx
  unsigned int v6; // edi
  __int64 i; // rcx
  __int64 v8; // rdx
  unsigned int v9; // edi
  __int64 result; // rax
  __int64 v11; // r9
  WCHAR v12; // ax
  unsigned int v13; // r10d
  _WORD *v14; // r9
  unsigned __int16 v15; // dx
  __int16 v16; // dx
  _WORD *v17; // r9
  int v18; // r10d

  v4 = lpString1;
  if ( !lpString1 || !a3 || *a3 )
    return 87LL;
  v5 = lpString1;
  v6 = 0;
  for ( i = *lpString1; (_WORD)i != 95; i = *v5 )
  {
    if ( !(_WORD)i || v6 >= 0x32 || !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<unsigned short>(i, v5) )
      return 87LL;
    v5 = (LPCWCH)(v8 + 2);
    ++v6;
  }
  if ( v6 - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited<unsigned short>(v6, v4) )
    return 87LL;
  v9 = 2 * v6 + 78;
  if ( *a3 < v9 )
  {
    *a3 = v9;
    return 122LL;
  }
  v11 = 48LL;
  MEMORY[0] = 0;
  MEMORY[0x10] = 48LL;
  while ( 1 )
  {
    v12 = *v4++;
    if ( v12 == 95 )
      break;
    *(_WORD *)v11 = v12;
    v11 += 2LL;
  }
  *(_WORD *)v11 = 0;
  v13 = 0;
  v14 = (_WORD *)(v11 + 2);
  MEMORY[8] = 0LL;
  MEMORY[0x28] = v14;
  MEMORY[4] = 0xFFFF;
  MEMORY[0x20] = 0LL;
  MEMORY[0x18] = 0LL;
  v15 = *v4;
  if ( !*v4 )
    return 87LL;
  do
  {
    if ( v13 >= 0xD )
      break;
    if ( !ReservedForLocalUse::StringContains<unsigned short,char const *>(
            "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ",
            v15) )
      return 87LL;
    ++v4;
    *v17 = v16;
    v14 = v17 + 1;
    v13 = v18 + 1;
    v15 = *v4;
  }
  while ( *v4 );
  if ( *v4 || v13 != 13 )
    return 87LL;
  *v14 = 0;
  result = 0LL;
  *a3 = v9;
  return result;
}
