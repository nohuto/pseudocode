/*
 * XREFs of ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x18012BD68
 * Callers:
 *     PackageNameAndPublisherIdFromFamilyNameA @ 0x1801285E0 (PackageNameAndPublisherIdFromFamilyNameA.c)
 *     VerifyPackageFamilyNameA @ 0x1801286B0 (VerifyPackageFamilyNameA.c)
 * Callees:
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18012B2E4 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x18012B39C (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageNameAndPublisherIdFromFamilyName(
        ReservedForLocalUse *this,
        unsigned int *a2,
        void *a3,
        _DWORD *a4,
        __int64 a5)
{
  char v9; // al
  char *v10; // rbx
  unsigned int v11; // edi
  char v12; // r8
  char *v13; // rbx
  unsigned int v14; // eax
  char v15; // cl
  const char *v16; // r8
  char v17; // dl
  __int64 result; // rax
  unsigned int v19; // ebx

  if ( !this || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v9 = *(_BYTE *)this;
  v10 = (char *)this;
  v11 = 0;
  v12 = 95;
  while ( v9 != v12 )
  {
    if ( !v9 )
      return 87LL;
    if ( v11 >= 0x32 )
    {
      if ( v9 != v12 )
        return 87LL;
      break;
    }
    if ( !ReservedForLocalUse::IsCharacterValid<char>(v9) )
      return 87LL;
    ++v10;
    ++v11;
    v9 = *v10;
  }
  if ( v11 - 3 > 0x2F )
    return 87LL;
  if ( ReservedForLocalUse::IsStringProhibited<char>((char *)v11, this) )
    return 87LL;
  v13 = v10 + 1;
  v14 = 0;
  v15 = *v13;
  if ( !*v13 )
    return 87LL;
  while ( v14 < 0xD )
  {
    v16 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
    v17 = 49;
    while ( v15 != v17 )
    {
      v17 = *++v16;
      if ( !*v16 )
        return 87LL;
    }
    ++v13;
    ++v14;
    v15 = *v13;
    if ( !*v13 )
      goto LABEL_27;
  }
  if ( *v13 )
    return 87LL;
LABEL_27:
  if ( v14 != 13 )
    return 87LL;
  v19 = v11 + 1;
  if ( *a2 < v11 + 1 || *a4 < 0xEu )
  {
    *a2 = v19;
    result = 122LL;
    *a4 = 14;
  }
  else
  {
    memcpy_0(a3, this, v11);
    *((_BYTE *)a3 + v11) = 0;
    *(_QWORD *)a5 = *(_QWORD *)((char *)this + v11 + 1);
    *(_DWORD *)(a5 + 8) = *(_DWORD *)((char *)this + v11 + 9);
    *(_WORD *)(a5 + 12) = *(_WORD *)((char *)this + v11 + 13);
    result = 0LL;
    *a2 = v19;
    *a4 = 14;
  }
  return result;
}
