/*
 * XREFs of ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x180151820
 * Callers:
 *     PackageNameAndPublisherIdFromFamilyNameA @ 0x18014ED30 (PackageNameAndPublisherIdFromFamilyNameA.c)
 *     VerifyPackageFamilyNameA @ 0x18014EE00 (VerifyPackageFamilyNameA.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x180150CF8 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180150DA0 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageNameAndPublisherIdFromFamilyName(
        ReservedForLocalUse *this,
        unsigned int *a2,
        void *a3,
        _DWORD *a4,
        __int64 a5)
{
  char *v9; // rbx
  unsigned int i; // edi
  char v11; // cl
  size_t v12; // r15
  unsigned int v13; // eax
  _BYTE *v14; // rbx
  const char *j; // rcx
  unsigned int v16; // edi
  __int64 result; // rax

  if ( !this || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v9 = (char *)this;
  for ( i = 0; ; ++i )
  {
    v11 = *v9;
    if ( *v9 == 95 )
      break;
    if ( !v11 || i >= 0x32 || !ReservedForLocalUse::IsCharacterValid<char>(v11) )
      return 87LL;
    ++v9;
  }
  if ( i - 3 > 0x2F )
    return 87LL;
  v12 = i;
  if ( ReservedForLocalUse::IsStringProhibited<char>((char *)i, this) )
    return 87LL;
  v13 = 0;
  v14 = v9 + 1;
LABEL_17:
  if ( *v14 )
  {
    if ( v13 < 0xD )
    {
      for ( j = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *j; ++j )
      {
        if ( *v14 == *j )
        {
          ++v14;
          ++v13;
          goto LABEL_17;
        }
      }
    }
    return 87LL;
  }
  if ( v13 != 13 )
    return 87LL;
  v16 = i + 1;
  if ( *a2 < v16 || *a4 < 0xEu )
  {
    *a2 = v16;
    result = 122LL;
    *a4 = 14;
  }
  else
  {
    memcpy_0(a3, this, v12);
    *((_BYTE *)a3 + v12) = 0;
    *(_QWORD *)a5 = *(_QWORD *)((char *)this + v12 + 1);
    *(_DWORD *)(a5 + 8) = *(_DWORD *)((char *)this + v12 + 9);
    *(_WORD *)(a5 + 12) = *(_WORD *)((char *)this + v12 + 13);
    result = 0LL;
    *a2 = v16;
    *a4 = 14;
  }
  return result;
}
