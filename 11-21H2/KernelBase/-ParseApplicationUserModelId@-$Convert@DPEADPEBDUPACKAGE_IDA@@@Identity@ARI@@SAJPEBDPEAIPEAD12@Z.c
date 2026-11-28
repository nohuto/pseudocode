/*
 * XREFs of ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x18012C120
 * Callers:
 *     ParseApplicationUserModelIdA @ 0x180128610 (ParseApplicationUserModelIdA.c)
 * Callees:
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18012B2E4 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x18012B39C (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::ParseApplicationUserModelId(
        ReservedForLocalUse *this,
        _DWORD *a2,
        void *a3,
        unsigned int *a4,
        void *a5)
{
  char v8; // al
  char *v9; // rbx
  unsigned int v10; // edi
  char v11; // r8
  char *v12; // rbx
  unsigned int i; // ecx
  const char *v14; // r8
  char v15; // dl
  __int64 result; // rax
  char v17; // al
  char *v18; // rbx
  size_t v19; // rdi
  unsigned int v20; // esi
  char v21; // al
  const char *v22; // rdx
  char v23; // cl
  int v24; // ebx
  unsigned int v25; // ebp

  if ( !this || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v8 = *(_BYTE *)this;
  v9 = (char *)this;
  v10 = 0;
  v11 = 95;
  while ( v8 != v11 )
  {
    if ( !v8 )
      return 87LL;
    if ( v10 >= 0x32 )
    {
      if ( v8 != v11 )
        return 87LL;
      break;
    }
    if ( !ReservedForLocalUse::IsCharacterValid<char>(v8) )
      return 87LL;
    ++v9;
    ++v10;
    v8 = *v9;
  }
  if ( v10 - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited<char>((char *)v10, this) )
    return 87LL;
  v12 = v9 + 1;
  for ( i = 0; ; ++i )
  {
    v17 = *v12;
    if ( *v12 == 33 )
      break;
    if ( !v17 )
      return 87LL;
    if ( i >= 0xD )
    {
      if ( v17 != 33 )
        return 87LL;
      break;
    }
    v14 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
    v15 = 49;
    while ( v17 != v15 )
    {
      v15 = *++v14;
      if ( !*v14 )
        return 87LL;
    }
    ++v12;
  }
  if ( i != 13 )
    return 87LL;
  v18 = v12 + 1;
  v19 = v10 + 14;
  v20 = 0;
  v21 = *v18;
  if ( !*v18 )
    return 87LL;
  while ( v20 < 0x40 )
  {
    v22 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.";
    v23 = 97;
    while ( v21 != v23 )
    {
      v23 = *++v22;
      if ( !*v22 )
        return 87LL;
    }
    ++v18;
    ++v20;
    v21 = *v18;
    if ( !*v18 )
      goto LABEL_39;
  }
  if ( *v18 )
    return 87LL;
LABEL_39:
  if ( v20 - 1 > 0x3F )
    return 87LL;
  v24 = v19 + 1;
  v25 = v20 + 1;
  if ( *a2 < (unsigned int)(v19 + 1) || *a4 < v25 )
  {
    *a2 = v24;
    result = 122LL;
    *a4 = v25;
  }
  else
  {
    memcpy_0(a3, this, v19);
    *((_BYTE *)a3 + v19) = 0;
    *a2 = v24;
    memcpy_0(a5, (char *)this + v19 + 1, v20);
    *((_BYTE *)a5 + v20) = 0;
    result = 0LL;
    *a4 = v25;
  }
  return result;
}
