/*
 * XREFs of PackageFullNameFromId_0 @ 0x1800FD71A
 * Callers:
 *     PackageFullNameFromId @ 0x1800FD690 (PackageFullNameFromId.c)
 *     VerifyPackageId @ 0x18015E740 (VerifyPackageId.c)
 *     GetPackagePath @ 0x18015F750 (GetPackagePath.c)
 * Callees:
 *     sub_1800A7C94 @ 0x1800A7C94 (sub_1800A7C94.c)
 *     sub_1800A9B68 @ 0x1800A9B68 (sub_1800A9B68.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_1800FD6B4 @ 0x1800FD6B4 (sub_1800FD6B4.c)
 *     sub_180160A70 @ 0x180160A70 (sub_180160A70.c)
 *     sub_180160BB4 @ 0x180160BB4 (sub_180160BB4.c)
 *     sub_180160E40 @ 0x180160E40 (sub_180160E40.c)
 *     sub_180160F64 @ 0x180160F64 (sub_180160F64.c)
 */

LONG __stdcall PackageFullNameFromId_0(
        const PACKAGE_ID *packageId,
        UINT32 *packageFullNameLength,
        PWSTR packageFullName)
{
  PWSTR name; // rcx
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  unsigned __int16 *publisherId; // rsi
  __int64 v15; // r15
  char v16; // al
  unsigned int v17; // r14d
  int v19; // eax
  LONG v20; // ecx
  _BYTE v21[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v23; // [rsp+38h] [rbp-C8h] BYREF
  _WORD Src[128]; // [rsp+40h] [rbp-C0h] BYREF

  if ( !packageId || !packageFullNameLength || *packageFullNameLength && !packageFullName )
    return 87;
  memset(Src, 0, 0xFEuLL);
  name = packageId->name;
  v23 = 0;
  v22 = 0;
  if ( !(unsigned __int8)sub_180160BB4(name, v7, &v23, Src) )
    return 87;
  v8 = v23 + 1;
  Src[v23] = 95;
  if ( !(unsigned __int8)sub_180160F64(&packageId->version, (unsigned int)(127 - v8), &v22, &Src[v8]) )
    return 87;
  v9 = (unsigned int)(v8 + v22);
  v10 = (unsigned int)(v9 + 1);
  Src[v9] = 95;
  if ( !(unsigned __int8)sub_180160A70(packageId->processorArchitecture, (unsigned int)(127 - v10), &v22, &Src[v10]) )
    return 87;
  v11 = (unsigned int)(v10 + v22);
  v21[0] = 0;
  v12 = (unsigned int)(v11 + 1);
  Src[v11] = 95;
  if ( !(unsigned __int8)sub_180160E40(
                           packageId->resourceId,
                           127 - (int)v12,
                           (unsigned int)&v22,
                           (unsigned int)&Src[v12],
                           (__int64)v21)
    || v21[0] && packageId->processorArchitecture != 11 )
  {
    return 87;
  }
  v13 = (unsigned int)(v12 + v22);
  v22 = 0;
  publisherId = packageId->publisherId;
  Src[v13] = 95;
  v15 = (unsigned int)(v13 + 1);
  v23 = v13 + 1;
  v16 = publisherId
      ? sub_1800FD6B4(publisherId, (unsigned int *)&v22)
      : sub_1800A7C94(packageId->publisher, (unsigned int *)&v22);
  if ( !v16 )
    return 87;
  v17 = v15 + 13;
  if ( *packageFullNameLength < (int)v15 + 14 )
  {
    *packageFullNameLength = v15 + 14;
    return 122;
  }
  if ( publisherId )
  {
    memcpy(&Src[v15], publisherId, 2LL * (unsigned int)v22);
    goto LABEL_24;
  }
  v19 = sub_1800A9B68(v22, (__int64)packageId->publisher, 127, &v23, (__int64)Src);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v17 = v23;
LABEL_24:
    memcpy(packageFullName, Src, 2LL * v17);
    packageFullName[v17] = 0;
    *packageFullNameLength = v17 + 1;
    return 0;
  }
  if ( (v19 & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)v19;
  return v20;
}
