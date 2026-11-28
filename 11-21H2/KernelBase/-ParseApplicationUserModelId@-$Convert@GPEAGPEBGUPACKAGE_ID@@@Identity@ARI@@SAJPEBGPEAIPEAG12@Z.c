/*
 * XREFs of ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180037258
 * Callers:
 *     ParseApplicationUserModelId @ 0x1800806E0 (ParseApplicationUserModelId.c)
 *     VerifyApplicationUserModelId @ 0x180086D50 (VerifyApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x180127B70 (GetExtensionProperty.c)
 *     GetExtensionProperty2 @ 0x180127E30 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x180128110 (SetExtensionProperty.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800376C4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z @ 0x18003898C (--$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
        WCHAR *lpString1,
        _DWORD *a2,
        char *a3,
        unsigned int *a4,
        void *a5)
{
  WCHAR v8; // cx
  LPCWCH v9; // rbx
  unsigned int v10; // edi
  unsigned __int16 *v11; // rbx
  unsigned int i; // ecx
  unsigned __int16 v13; // ax
  const char *v14; // r8
  char v15; // dl
  _WORD *v16; // rbx
  __int64 v17; // rdi
  unsigned int v18; // esi
  __int64 v19; // rdx
  int v20; // ebx
  unsigned int v21; // ebp
  size_t v22; // rdi
  __int64 result; // rax

  if ( !lpString1 || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v8 = *lpString1;
  v9 = lpString1;
  v10 = 0;
  while ( v8 != 95 )
  {
    if ( !v8
      || v10 >= 0x32
      || (unsigned __int16)(v8 - 97) > 0x19u
      && (unsigned __int16)(v8 - 65) > 0x19u
      && (unsigned __int16)(v8 - 45) > 1u
      && (unsigned __int16)(v8 - 48) > 9u )
    {
      return 87LL;
    }
    ++v9;
    ++v10;
    v8 = *v9;
  }
  if ( v10 - 3 > 0x2F || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<unsigned short>(v10, lpString1) )
    return 87LL;
  v11 = (unsigned __int16 *)(v9 + 1);
  for ( i = 0; ; ++i )
  {
    v13 = *v11;
    if ( *v11 == 33 )
      break;
    if ( !v13 )
      return 87LL;
    if ( i >= 0xD )
    {
      if ( v13 != 33 )
        return 87LL;
      break;
    }
    v14 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
    v15 = 49;
    while ( v13 != v15 )
    {
      v15 = *++v14;
      if ( !*v14 )
        return 87LL;
    }
    ++v11;
  }
  if ( i != 13 )
    return 87LL;
  v16 = v11 + 1;
  v17 = v10 + 14;
  v18 = 0;
  v19 = (unsigned __int16)*v16;
  if ( !(_WORD)v19 )
    return 87LL;
  do
  {
    if ( v18 >= 0x40 )
      break;
    if ( !(unsigned __int8)ReservedForLocalUse::StringContains<unsigned short,char const *>(
                             "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.",
                             v19) )
      return 87LL;
    ++v16;
    ++v18;
    v19 = (unsigned __int16)*v16;
  }
  while ( (_WORD)v19 );
  if ( *v16 || v18 - 1 > 0x3F )
    return 87LL;
  v20 = v17 + 1;
  v21 = v18 + 1;
  if ( *a2 < (unsigned int)(v17 + 1) || *a4 < v21 )
  {
    *a2 = v20;
    result = 122LL;
    *a4 = v21;
  }
  else
  {
    v22 = 2 * v17;
    memcpy_0(a3, lpString1, v22);
    *(_WORD *)&a3[v22] = 0;
    *a2 = v20;
    memcpy_0(a5, &lpString1[v22 / 2 + 1], 2LL * v18);
    result = 0LL;
    *((_WORD *)a5 + v18) = 0;
    *a4 = v21;
  }
  return result;
}
