/*
 * XREFs of PackageNameAndPublisherIdFromFamilyNameA_0 @ 0x180161A20
 * Callers:
 *     PackageNameAndPublisherIdFromFamilyNameA @ 0x18015E600 (PackageNameAndPublisherIdFromFamilyNameA.c)
 *     VerifyPackageFamilyNameA @ 0x18015E670 (VerifyPackageFamilyNameA.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180160FD4 @ 0x180160FD4 (sub_180160FD4.c)
 *     sub_180161088 @ 0x180161088 (sub_180161088.c)
 */

__int64 __fastcall PackageNameAndPublisherIdFromFamilyNameA_0(
        char *Src,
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

  if ( !Src || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v9 = *Src;
  v10 = Src;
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
    if ( !sub_180160FD4(v9) )
      return 87LL;
    ++v10;
    ++v11;
    v9 = *v10;
  }
  if ( v11 - 3 > 0x2F )
    return 87LL;
  if ( sub_180161088(v11, (__int64)Src) )
    return 87LL;
  v13 = v10 + 1;
  v14 = 0;
  v15 = *v13;
  if ( !*v13 )
    return 87LL;
  do
  {
    if ( v14 >= 0xD )
      break;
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
  }
  while ( *v13 );
  if ( *v13 || v14 != 13 )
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
    memcpy(a3, Src, v11);
    *((_BYTE *)a3 + v11) = 0;
    *(_QWORD *)a5 = *(_QWORD *)&Src[v11 + 1];
    *(_DWORD *)(a5 + 8) = *(_DWORD *)&Src[v11 + 9];
    *(_WORD *)(a5 + 12) = *(_WORD *)&Src[v11 + 13];
    result = 0LL;
    *a2 = v19;
    *a4 = 14;
  }
  return result;
}
