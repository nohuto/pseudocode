/*
 * XREFs of PackageFamilyNameFromId_0 @ 0x18001F530
 * Callers:
 *     sub_18000F160 @ 0x18000F160 (sub_18000F160.c)
 *     sub_180014B04 @ 0x180014B04 (sub_180014B04.c)
 *     PackageFamilyNameFromFullName @ 0x180069720 (PackageFamilyNameFromFullName.c)
 *     PackageFamilyNameFromId @ 0x180089150 (PackageFamilyNameFromId.c)
 *     PackageFamilyNameFromProductId_0 @ 0x180156130 (PackageFamilyNameFromProductId_0.c)
 *     sub_1801567F8 @ 0x1801567F8 (sub_1801567F8.c)
 *     GetPackageFamilyNameFromProgId @ 0x18015D640 (GetPackageFamilyNameFromProgId.c)
 *     sub_1801661C4 @ 0x1801661C4 (sub_1801661C4.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     sub_18001F8D0 @ 0x18001F8D0 (sub_18001F8D0.c)
 *     sub_1800203F0 @ 0x1800203F0 (sub_1800203F0.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800A7C94 @ 0x1800A7C94 (sub_1800A7C94.c)
 *     sub_1800A9B68 @ 0x1800A9B68 (sub_1800A9B68.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

LONG __stdcall PackageFamilyNameFromId_0(
        const PACKAGE_ID *packageId,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName)
{
  PWSTR name; // rdi
  __int64 v7; // rbp
  WCHAR *v8; // r8
  PWSTR v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // r9
  WCHAR v12; // dx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rsi
  __int64 v15; // rax
  unsigned __int64 i; // rbx
  unsigned __int64 v17; // rax
  int v18; // eax
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rsi
  PWSTR publisherId; // r11
  unsigned int v22; // r10d
  __int64 v23; // rbp
  PWSTR v24; // r9
  unsigned int v25; // eax
  const char *v26; // rdx
  char v27; // al
  unsigned int v29; // edi
  int v31; // eax
  LONG v32; // ecx
  unsigned int v33; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v34; // [rsp+34h] [rbp-D4h] BYREF
  _WORD Src[64]; // [rsp+40h] [rbp-C8h] BYREF

  if ( !packageId || !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  memset(Src, 0, sizeof(Src));
  name = packageId->name;
  LODWORD(v7) = 0;
  if ( !name )
    return 87;
  v8 = Src;
  v9 = packageId->name;
  if ( !*name )
    return 87;
  v10 = 0;
  v11 = 48LL;
  do
  {
    if ( v10 >= 0x32 )
      return 87;
    v12 = *v9;
    if ( (unsigned __int16)(*v9 - 97) > 0x19u
      && (unsigned __int16)(v12 - 65) > 0x19u
      && !(v12 >= 0x30u ? v12 <= 0x39u : (unsigned __int16)(v12 - 45) <= 1u) )
    {
      return 87;
    }
    ++v9;
    *v8++ = v12;
    v7 = (unsigned int)(v7 + 1);
    v10 = v7;
  }
  while ( *v9 );
  if ( (unsigned int)v7 < 3 )
    return 87;
  v13 = 0LL;
  v14 = (unsigned int)(v9 - name);
  do
  {
    v15 = *(unsigned int *)((char *)&unk_180229D80 + v13 * 8);
    if ( v14 == v15 && CompareStringOrdinal(name, v14, (LPCWCH)(&off_180229D88)[v13], v15, 1) == 2 )
      return 87;
    v13 += 2LL;
  }
  while ( v13 < 48 );
  for ( i = 0LL; i < 46; i += 2LL )
  {
    v17 = *(unsigned int *)((char *)&unk_180229C10 + i * 8);
    if ( v14 < v17 )
      continue;
    if ( !(&off_180229C18)[i] )
    {
LABEL_57:
      RtlSetLastWin32Error(0x57u);
      continue;
    }
    if ( (v17 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v17 != -1 )
        goto LABEL_57;
      v18 = sub_18001F8D0(name, (&off_180229C18)[i], 1LL);
    }
    else
    {
      v18 = sub_1800203F0((_DWORD)name, v17, (unsigned int)(&off_180229C18)[i], v17, 1);
    }
    if ( v18 == 2 )
      return 87;
  }
  if ( v14 && name[v14 - 1] == 46 )
    return 87;
  if ( v14 >= 5 )
  {
    v19 = 0LL;
    v20 = v14 - 5;
    do
    {
      if ( name )
      {
        if ( (unsigned int)sub_1800203F0((_DWORD)name, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return 87;
      }
      else
      {
        RtlSetLastWin32Error(0x57u);
      }
      ++v19;
      ++name;
    }
    while ( v19 <= v20 );
  }
  publisherId = packageId->publisherId;
  v33 = 0;
  Src[v7] = 95;
  v22 = 0;
  v23 = (unsigned int)(v7 + 1);
  v34 = v23;
  if ( !publisherId )
  {
    if ( !(unsigned __int8)sub_1800A7C94(packageId->publisher, &v33, v8, v11) )
      return 87;
    v22 = v33;
LABEL_39:
    v29 = v23 + 13;
    if ( *packageFamilyNameLength < (int)v23 + 14 )
    {
      *packageFamilyNameLength = v23 + 14;
      return 122;
    }
    if ( publisherId )
    {
      memcpy(&Src[v23], publisherId, 2LL * v22);
    }
    else
    {
      v31 = sub_1800A9B68(v22, packageId->publisher, 64, (unsigned int)&v34, (__int64)Src);
      v32 = v31;
      if ( v31 < 0 )
      {
        if ( (v31 & 0x1FFF0000) == 0x70000 )
          return (unsigned __int16)v31;
        return v32;
      }
      v29 = v34;
    }
    memcpy(packageFamilyName, Src, 2LL * v29);
    packageFamilyName[v29] = 0;
    *packageFamilyNameLength = v29 + 1;
    return 0;
  }
  v24 = publisherId;
  if ( *publisherId )
  {
    v25 = 0;
    while ( v25 < 0xD )
    {
      v26 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
      v27 = 49;
      while ( *v24 != v27 )
      {
        v27 = *++v26;
        if ( !v27 )
          return 87;
      }
      ++v22;
      ++v24;
      v25 = v22;
      if ( !*v24 )
      {
        if ( v22 != 13 )
          return 87;
        goto LABEL_39;
      }
    }
  }
  return 87;
}
