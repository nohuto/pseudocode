/*
 * XREFs of ParseApplicationUserModelIdA_0 @ 0x180161DD4
 * Callers:
 *     ParseApplicationUserModelIdA @ 0x18015E620 (ParseApplicationUserModelIdA.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180160FD4 @ 0x180160FD4 (sub_180160FD4.c)
 *     sub_180161088 @ 0x180161088 (sub_180161088.c)
 */

__int64 __fastcall ParseApplicationUserModelIdA_0(char *Src, _DWORD *a2, void *a3, unsigned int *a4, void *a5)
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

  if ( !Src || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v8 = *Src;
  v9 = Src;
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
    if ( !sub_180160FD4(v8) )
      return 87LL;
    ++v9;
    ++v10;
    v8 = *v9;
  }
  if ( v10 - 3 > 0x2F || sub_180161088(v10, (__int64)Src) )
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
  do
  {
    if ( v20 >= 0x40 )
      break;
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
  }
  while ( *v18 );
  if ( *v18 || v20 - 1 > 0x3F )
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
    memcpy(a3, Src, v19);
    *((_BYTE *)a3 + v19) = 0;
    *a2 = v24;
    memcpy(a5, &Src[v19 + 1], v20);
    *((_BYTE *)a5 + v20) = 0;
    result = 0LL;
    *a4 = v25;
  }
  return result;
}
