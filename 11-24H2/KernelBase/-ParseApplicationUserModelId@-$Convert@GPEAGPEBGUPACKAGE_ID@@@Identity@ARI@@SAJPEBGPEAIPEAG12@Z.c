/*
 * XREFs of ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180044CC0
 * Callers:
 *     GetExtensionProperty2 @ 0x180044380 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x180044640 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180044900 (GetExtensionProperty.c)
 *     ParseApplicationUserModelId @ 0x180103E50 (ParseApplicationUserModelId.c)
 *     VerifyApplicationUserModelId @ 0x18014ED70 (VerifyApplicationUserModelId.c)
 *     CurrentProcessFamilyNameMatches @ 0x180190A5C (CurrentProcessFamilyNameMatches.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180026F40 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
        char *Src,
        unsigned int *a2,
        char *a3,
        _DWORD *a4,
        void *a5)
{
  unsigned __int16 *v8; // rdi
  unsigned int v9; // ebx
  unsigned __int16 v10; // ax
  bool v11; // cc
  __int64 result; // rax
  unsigned __int16 *v13; // rdi
  unsigned int v14; // r9d
  int v15; // r8d
  const char *i; // rax
  unsigned __int16 *v17; // rdi
  __int64 v18; // r9
  unsigned int v19; // ebp
  int v20; // r8d
  const char *j; // rdx
  unsigned int v22; // ebx
  __int64 v23; // rdi

  if ( !Src || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v8 = (unsigned __int16 *)Src;
  v9 = 0;
  while ( 1 )
  {
    v10 = *v8;
    if ( *v8 == 95 )
      break;
    if ( !v10 || v9 >= 0x32 )
      return 87LL;
    if ( v10 >= 0x61u )
    {
      if ( v10 > 0x7Au )
        return 87LL;
      goto LABEL_17;
    }
    if ( v10 >= 0x41u )
    {
      if ( v10 > 0x5Au )
        return 87LL;
      ++v8;
      ++v9;
    }
    else
    {
      if ( v10 >= 0x30u )
        v11 = v10 <= 0x39u;
      else
        v11 = (unsigned __int16)(v10 - 45) <= 1u;
      if ( !v11 )
        return 87LL;
LABEL_17:
      ++v8;
      ++v9;
    }
  }
  if ( v9 - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited<unsigned short>(v9, (__int64)Src) )
    return 87LL;
  v13 = v8 + 1;
  v14 = 0;
LABEL_25:
  v15 = *v13;
  if ( v15 != 33 )
  {
    if ( (_WORD)v15 && v14 < 0xD )
    {
      for ( i = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *i; ++i )
      {
        if ( v15 == *i )
        {
          ++v13;
          ++v14;
          goto LABEL_25;
        }
      }
    }
    return 87LL;
  }
  if ( v14 != 13 )
    return 87LL;
  v17 = v13 + 1;
  v18 = v9 + 14;
  v19 = 0;
LABEL_35:
  v20 = *v17;
  if ( (_WORD)v20 )
  {
    if ( v19 < 0x40 )
    {
      for ( j = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890."; *j; ++j )
      {
        if ( v20 == *j )
        {
          ++v17;
          ++v19;
          goto LABEL_35;
        }
      }
    }
    return 87LL;
  }
  else
  {
    if ( v19 - 1 > 0x3F )
      return 87LL;
    v22 = v9 + 15;
    if ( *a2 < (int)v18 + 1 || *a4 < v19 + 1 )
    {
      *a2 = v22;
      *a4 = v19 + 1;
      return 122LL;
    }
    else
    {
      v23 = 2 * v18;
      memcpy_0(a3, Src, 2 * v18);
      *(_WORD *)&a3[v23] = 0;
      *a2 = v22;
      memcpy_0(a5, &Src[v23 + 2], 2LL * v19);
      result = 0LL;
      *((_WORD *)a5 + v19) = 0;
      *a4 = v19 + 1;
    }
  }
  return result;
}
