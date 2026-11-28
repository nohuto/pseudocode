/*
 * XREFs of ResolveLocaleHashNode @ 0x18008FE60
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     ResolveLocaleName @ 0x18008F890 (ResolveLocaleName.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18008F7FC (GetHashNodeIfNamedLocaleExists.c)
 *     FindNamedLocaleHashNode @ 0x180090B50 (FindNamedLocaleHashNode.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall ResolveLocaleHashNode(unsigned __int16 *a1, int a2, int a3)
{
  __int64 NamedLocaleHashNode; // rsi
  unsigned __int64 v4; // r9
  unsigned __int16 *i; // r10
  unsigned __int16 v9; // ax
  __int64 v10; // rdx
  WCHAR *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r9
  WCHAR v14; // ax
  WCHAR *v15; // rax
  __int64 v16; // rax
  WCHAR *v17; // rdi
  __int64 v18; // r8
  signed __int64 v19; // r11
  WCHAR *v20; // rcx
  WCHAR v21; // ax
  WCHAR *v22; // rax
  __int64 v23; // rax
  WCHAR *v24; // r10
  WCHAR *v25; // r8
  WCHAR *j; // rcx
  WCHAR *v27; // rax
  WCHAR *v28; // rax
  WCHAR *v30; // rbx
  WCHAR *v31; // rcx
  __int16 v32; // ax
  WCHAR *v33; // rax
  __int16 v34; // cx
  WCHAR v35; // ax
  WCHAR v36[88]; // [rsp+20h] [rbp-188h] BYREF
  WCHAR v37[88]; // [rsp+D0h] [rbp-D8h] BYREF

  NamedLocaleHashNode = 0LL;
  v4 = 0LL;
  for ( i = a1; ; ++i )
  {
    if ( v4 >= 0x55 )
      return 0LL;
    v9 = *i;
    if ( !*i )
      break;
    if ( (unsigned __int16)(v9 - 48) > 9u && (unsigned __int16)(v9 - 65) > 0x19u )
    {
      if ( v9 >= 0x61u )
      {
        if ( v9 > 0x7Au )
          return 0LL;
      }
      else if ( v9 != 95 && v9 != 45 )
      {
        return 0LL;
      }
    }
    ++v4;
  }
  v10 = 85LL;
  v11 = v37;
  v12 = 85LL;
  v13 = 0LL;
  do
  {
    if ( v12 == -2147483561 )
      break;
    v14 = *(WCHAR *)((char *)v11 + (char *)a1 - (char *)v37);
    if ( !v14 )
      break;
    *v11 = v14;
    ++v13;
    ++v11;
    --v12;
  }
  while ( v12 );
  v15 = v11 - 1;
  if ( v12 )
    v15 = v11;
  *v15 = 0;
  v16 = v13 - 1;
  if ( v12 )
    v16 = v13;
  v17 = &v37[v16];
  if ( !v12 )
    return 0LL;
  v18 = 0LL;
  v19 = (char *)a1 - (char *)v36;
  v20 = v36;
  do
  {
    if ( v10 == -2147483561 )
      break;
    v21 = *(WCHAR *)((char *)v20 + v19);
    if ( !v21 )
      break;
    *v20 = v21;
    ++v18;
    ++v20;
    --v10;
  }
  while ( v10 );
  v22 = v20 - 1;
  if ( v10 )
    v22 = v20;
  *v22 = 0;
  v23 = v18 - 1;
  if ( v10 )
    v23 = v18;
  v24 = &v36[v23];
  if ( !v10 )
    return 0LL;
  v25 = v36;
  for ( j = v36; ; j = v28 )
  {
    if ( j >= v24 )
    {
      v25 = j;
      goto LABEL_42;
    }
    do
    {
      if ( *j == 45 )
        break;
      if ( *j == 95 )
        break;
      ++j;
    }
    while ( j < v24 );
    if ( (*v25 == 45 || *v25 == 95) && (char *)j - (char *)v25 == 10 )
      break;
    v27 = j;
    if ( j >= v24 )
      v27 = v25;
    v25 = v27;
    v28 = j + 1;
    if ( j >= v24 )
      v28 = j;
  }
  for ( ; j < v24; ++v25 )
  {
    v35 = *j++;
    *v25 = v35;
  }
  *v25 = 0;
LABEL_42:
  v30 = v36;
  if ( v25 != v24 )
    v30 = v25;
  while ( v17 > v37 )
  {
    if ( a2 )
    {
      a2 = 0;
      goto LABEL_51;
    }
    NamedLocaleHashNode = FindNamedLocaleHashNode(v37);
    if ( !NamedLocaleHashNode )
    {
      if ( !a3 && (RtlAcquireSRWLockExclusive(&gTblPtrsLock), (NamedLocaleHashNode = FindNamedLocaleHashNode(v37)) != 0)
        || (NamedLocaleHashNode = MakeNamedLocaleHashNode(v37, 1u), !a3) )
      {
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      }
LABEL_51:
      if ( !NamedLocaleHashNode )
        goto LABEL_53;
    }
    if ( (*(_DWORD *)(NamedLocaleHashNode + 76) & 0x10000) == 0 )
      return NamedLocaleHashNode;
LABEL_53:
    if ( v30 > v36 )
      NamedLocaleHashNode = GetHashNodeIfNamedLocaleExists(v36, a3);
    if ( NamedLocaleHashNode && (*(_DWORD *)(NamedLocaleHashNode + 76) & 0x10000) == 0 )
      return NamedLocaleHashNode;
    v31 = v17;
    do
    {
      if ( v31 <= v37 )
        break;
      v32 = *--v31;
      if ( v32 == 95 )
        break;
    }
    while ( v32 != 45 );
    if ( v31 != v17 )
      *v31 = 0;
    v17 = v31;
    v33 = v30;
    do
    {
      if ( v33 <= v36 )
        break;
      v34 = *--v33;
      if ( v34 == 95 )
        break;
    }
    while ( v34 != 45 );
    if ( v33 != v30 )
      *v33 = 0;
    v30 = v33;
  }
  return gpInvLocHashN;
}
