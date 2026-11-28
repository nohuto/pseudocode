/*
 * XREFs of ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18001EEB0
 * Callers:
 *     GetExtensionProperty2 @ 0x180007CB0 (GetExtensionProperty2.c)
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 *     ParseApplicationUserModelId @ 0x180081260 (ParseApplicationUserModelId.c)
 *     SetExtensionProperty @ 0x1800AA4B0 (SetExtensionProperty.c)
 *     VerifyApplicationUserModelId @ 0x1800AB7B0 (VerifyApplicationUserModelId.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18001F460 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
        WCHAR *lpString1,
        unsigned int *a2,
        char *a3,
        unsigned int *a4,
        void *a5)
{
  WCHAR v8; // cx
  LPCWCH v9; // rbx
  unsigned int v10; // edi
  WCHAR v11; // cx
  LPCWCH v12; // rbx
  unsigned int v13; // r9d
  const char *v14; // rdx
  char v15; // al
  __int64 result; // rax
  WCHAR v17; // dx
  __int64 v18; // r8
  _WORD *v19; // rbx
  unsigned int v20; // ebp
  const char *v21; // rcx
  char v22; // al
  bool v23; // cc
  unsigned int v24; // ebx
  unsigned int v25; // esi
  __int64 v26; // rdi

  if ( !lpString1 || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v8 = *lpString1;
  v9 = lpString1;
  v10 = 0;
  if ( v8 != 95 )
  {
    while ( v8 && v10 < 0x32 )
    {
      if ( (unsigned __int16)(v8 - 97) > 0x19u )
      {
        if ( v8 >= 0x41u )
          v23 = v8 <= 0x5Au;
        else
          v23 = v8 >= 0x30u ? v8 <= 0x39u : (unsigned __int16)(v8 - 45) <= 1u;
        if ( !v23 )
          break;
      }
      v8 = v9[1];
      ++v9;
      ++v10;
      if ( v8 == 95 )
        goto LABEL_13;
    }
    return 87LL;
  }
LABEL_13:
  if ( v10 - 3 > 0x2F || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<unsigned short>(v10, lpString1) )
    return 87LL;
  v11 = v9[1];
  v12 = v9 + 1;
  v13 = 0;
  if ( v11 != 33 )
  {
    while ( v11 && v13 < 0xD )
    {
      v14 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
      v15 = 49;
      while ( v11 != v15 )
      {
        v15 = *++v14;
        if ( !v15 )
          return 87LL;
      }
      v11 = v12[1];
      ++v12;
      ++v13;
      if ( v11 == 33 )
        goto LABEL_23;
    }
    return 87LL;
  }
LABEL_23:
  if ( v13 != 13 )
    return 87LL;
  v17 = v12[1];
  v18 = v10 + 14;
  v19 = v12 + 1;
  v20 = 0;
  if ( !v17 )
    return 87LL;
  while ( v20 < 0x40 )
  {
    v21 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.";
    v22 = 97;
    while ( v17 != v22 )
    {
      v22 = *++v21;
      if ( !v22 )
        return 87LL;
    }
    v17 = v19[1];
    ++v19;
    ++v20;
    if ( !v17 )
      goto LABEL_37;
  }
  if ( *v19 )
    return 87LL;
LABEL_37:
  if ( v20 - 1 > 0x3F )
    return 87LL;
  v24 = v10 + 15;
  v25 = v20 + 1;
  if ( *a2 < v10 + 15 || *a4 < v25 )
  {
    *a2 = v24;
    result = 122LL;
    *a4 = v25;
  }
  else
  {
    v26 = v18;
    memcpy_0(a3, lpString1, 2 * v18);
    *(_WORD *)&a3[v26 * 2] = 0;
    *a2 = v24;
    memcpy_0(a5, &lpString1[v26 + 1], 2LL * v20);
    result = 0LL;
    *((_WORD *)a5 + v20) = 0;
    *a4 = v25;
  }
  return result;
}
