/*
 * XREFs of ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x18012BF80
 * Callers:
 *     VerifyApplicationUserModelIdA @ 0x180128620 (VerifyApplicationUserModelIdA.c)
 * Callees:
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18012B2E4 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x18012B39C (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_ID>::ParseApplicationUserModelId(
        ReservedForLocalUse *this,
        _DWORD *a2,
        __int64 a3,
        unsigned int *a4)
{
  char v7; // al
  unsigned int v8; // edi
  char *v9; // rbx
  char v10; // r8
  char *v11; // rbx
  unsigned int i; // ecx
  const char *v13; // r8
  char v14; // dl
  __int64 result; // rax
  char v16; // al
  char *v17; // rbx
  size_t v18; // rdi
  unsigned __int64 v19; // rsi
  char v20; // al
  const char *v21; // rdx
  char v22; // cl
  int v23; // ebx
  unsigned int v24; // ebp

  if ( !this || !a2 || *a2 || !a4 || *a4 )
    return 87LL;
  v7 = *(_BYTE *)this;
  v8 = 0;
  v9 = (char *)this;
  v10 = 95;
  while ( v7 != v10 )
  {
    if ( !v7 )
      return 87LL;
    if ( v8 >= 0x32 )
    {
      if ( v7 != v10 )
        return 87LL;
      break;
    }
    if ( !ReservedForLocalUse::IsCharacterValid<char>(v7) )
      return 87LL;
    ++v9;
    ++v8;
    v7 = *v9;
  }
  if ( v8 - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited<char>((char *)v8, this) )
    return 87LL;
  v11 = v9 + 1;
  for ( i = 0; ; ++i )
  {
    v16 = *v11;
    if ( *v11 == 33 )
      break;
    if ( !v16 )
      return 87LL;
    if ( i >= 0xD )
    {
      if ( v16 != 33 )
        return 87LL;
      break;
    }
    v13 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
    v14 = 49;
    while ( v16 != v14 )
    {
      v14 = *++v13;
      if ( !*v13 )
        return 87LL;
    }
    ++v11;
  }
  if ( i != 13 )
    return 87LL;
  v17 = v11 + 1;
  v18 = v8 + 14;
  v19 = 0LL;
  v20 = *v17;
  if ( !*v17 )
    return 87LL;
  while ( (unsigned int)v19 < 0x40 )
  {
    v21 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.";
    v22 = 97;
    while ( v20 != v22 )
    {
      v22 = *++v21;
      if ( !*v21 )
        return 87LL;
    }
    ++v17;
    v19 = (unsigned int)(v19 + 1);
    v20 = *v17;
    if ( !*v17 )
      goto LABEL_37;
  }
  if ( *v17 )
    return 87LL;
LABEL_37:
  if ( (unsigned int)(v19 - 1) > 0x3F )
    return 87LL;
  v23 = v18 + 1;
  v24 = v19 + 1;
  if ( *a2 < (unsigned int)(v18 + 1) || *a4 < v24 )
  {
    *a2 = v23;
    result = 122LL;
    *a4 = v24;
  }
  else
  {
    memcpy_0(0LL, this, v18);
    *(_BYTE *)v18 = 0;
    *a2 = v23;
    memcpy_0(0LL, (char *)this + v18 + 1, (unsigned int)v19);
    result = 0LL;
    *(_BYTE *)v19 = 0;
    *a4 = v24;
  }
  return result;
}
