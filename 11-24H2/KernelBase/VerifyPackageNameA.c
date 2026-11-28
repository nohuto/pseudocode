/*
 * XREFs of VerifyPackageNameA @ 0x18014EFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x180150CF8 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180150DA0 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

__int64 __fastcall VerifyPackageNameA(ReservedForLocalUse *this, __int64 a2)
{
  unsigned int v2; // ebx
  ReservedForLocalUse *v3; // r9
  ReservedForLocalUse *v4; // r10
  __int64 v5; // r8
  int v6; // r8d
  __int64 v7; // r10

  v2 = 0;
  v3 = this;
  if ( !this )
    return 87;
  v4 = this;
  v5 = 0LL;
  while ( *(_BYTE *)v4 )
  {
    if ( (unsigned int)v5 >= 0x32 )
      return 87;
    LOBYTE(this) = *(_BYTE *)v4;
    if ( (unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(this, a2, v5, v3) )
      return 87;
    v5 = (unsigned int)(v6 + 1);
    v4 = (ReservedForLocalUse *)(v7 + 1);
  }
  if ( (unsigned int)v5 < 3
    || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>((char *)(unsigned int)v5, v3) )
  {
    return 87;
  }
  return v2;
}
