/*
 * XREFs of sub_180161778 @ 0x180161778
 * Callers:
 *     PackageFamilyNameFromFullNameA @ 0x18015E530 (PackageFamilyNameFromFullNameA.c)
 *     PackageIdFromFullNameA @ 0x18015E5E0 (PackageIdFromFullNameA.c)
 *     VerifyPackageFullNameA @ 0x18015E6C0 (VerifyPackageFullNameA.c)
 * Callees:
 *     sub_180160FD4 @ 0x180160FD4 (sub_180160FD4.c)
 *     sub_180161088 @ 0x180161088 (sub_180161088.c)
 *     sub_1801611C4 @ 0x1801611C4 (sub_1801611C4.c)
 *     sub_180161F90 @ 0x180161F90 (sub_180161F90.c)
 */

__int64 __fastcall sub_180161778(char *a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  char *v6; // rsi
  char v7; // al
  char *v8; // rbx
  unsigned int v9; // ebp
  char v10; // r8
  unsigned int v11; // r12d
  char v12; // r9
  char *i; // rbx
  char v14; // al
  size_t v15; // r15
  char *j; // rbx
  char v17; // al
  char *v18; // rbx
  unsigned int v19; // edi
  __int64 v20; // r8
  char v21; // al
  unsigned int v22; // edi
  __int64 result; // rax
  _BYTE *v24; // rbx
  char v25; // al
  _BYTE *v26; // rbx
  char *v27; // rsi
  char *v28; // rax
  char v29; // cl
  unsigned int v30; // edx
  char *v31; // rbx
  char v32; // cl
  const char *v33; // r9
  char v34; // r8
  char v35; // [rsp+68h] [rbp+10h]

  v6 = a1;
  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  v7 = *a1;
  v8 = a1;
  v9 = 0;
  v10 = 95;
  while ( v7 != v10 )
  {
    if ( !v7 )
      return 87LL;
    if ( v9 >= 0x32 )
    {
      if ( v7 != v10 )
        return 87LL;
      break;
    }
    if ( !sub_180160FD4(v7) )
      return 87LL;
    ++v8;
    ++v9;
    v7 = *v8;
  }
  if ( v9 - 3 > 0x2F || sub_180161088(v9, (__int64)v6) )
    return 87LL;
  v11 = 0;
  v12 = 95;
  for ( i = v8 + 1; ; ++i )
  {
    v14 = *i;
    if ( *i == 95 )
      break;
    if ( !v14 )
      return 87LL;
    if ( v11 >= 0x17 )
      break;
    ++v11;
  }
  if ( v14 != 95 || v11 > 0x17 )
    return 87LL;
  v15 = 0LL;
  for ( j = i + 1; ; ++j )
  {
    v17 = *j;
    if ( *j == 95 )
      break;
    if ( !v17 )
      return 87LL;
    if ( v15 >= 7 )
      break;
    ++v15;
  }
  if ( v17 != 95 || v15 > 7 )
    return 87LL;
  v18 = j + 1;
  v35 = 0;
  v19 = 0;
  v20 = (__int64)v18;
  v21 = *v18;
  if ( *v18 == 126 )
  {
    v21 = v18[1];
    v19 = 1;
    v35 = 1;
LABEL_31:
    if ( v21 != v12 )
      return 87LL;
  }
  else
  {
    while ( v21 != v12 )
    {
      if ( !v21 )
        return 87LL;
      if ( v19 >= 0x1E )
        goto LABEL_31;
      if ( !sub_180160FD4(v21) )
        return 87LL;
      ++v18;
      ++v19;
      v21 = *v18;
    }
  }
  if ( v19 > 0x1E )
    return 87LL;
  if ( !v19 )
    goto LABEL_36;
  if ( sub_180161088(v19, v20) )
    return 87LL;
  v12 = 95;
LABEL_36:
  v22 = v9 + v19 + 64;
  if ( *a3 < v22 )
  {
    *a3 = v22;
    return 122LL;
  }
  v24 = (_BYTE *)(a4 + 48);
  *(_DWORD *)a4 = 0;
  *(_QWORD *)(a4 + 16) = a4 + 48;
  while ( 1 )
  {
    v25 = *v6++;
    if ( v25 == v12 )
      break;
    *v24++ = v25;
  }
  *v24 = 0;
  v26 = v24 + 1;
  result = sub_1801611C4((__int64)v6, a4 + 8);
  if ( !(_DWORD)result )
  {
    v27 = &v6[v11 + 1];
    result = sub_180161F90(v27, v15);
    if ( !(_DWORD)result )
    {
      if ( !v35 )
      {
        *(_DWORD *)(a4 + 4) = 0xFFFF;
        *(_QWORD *)(a4 + 32) = v26;
        v28 = &v27[v15 + 1];
        while ( 1 )
        {
          v29 = *v28++;
          if ( v29 == 95 )
            break;
          *v26++ = v29;
        }
        *v26 = 0;
        v30 = 0;
        v31 = v26 + 1;
        *(_QWORD *)(a4 + 24) = 0LL;
        *(_QWORD *)(a4 + 40) = v31;
        v32 = *v28;
        if ( *v28 )
        {
          do
          {
            if ( v30 >= 0xD )
              break;
            v33 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
            v34 = 49;
            while ( v32 != v34 )
            {
              v34 = *++v33;
              if ( !*v33 )
                return 87LL;
            }
            ++v28;
            *v31++ = v32;
            ++v30;
            v32 = *v28;
          }
          while ( *v28 );
          if ( !*v28 && v30 == 13 )
          {
            *v31 = 0;
            result = 0LL;
            *a3 = v22;
            return result;
          }
        }
      }
      return 87LL;
    }
  }
  return result;
}
