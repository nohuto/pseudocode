/*
 * XREFs of OpenPackageInfoByFullNameForUser @ 0x18001B590
 * Callers:
 *     OpenPackageInfoByFullName @ 0x180087700 (OpenPackageInfoByFullName.c)
 * Callees:
 *     sub_1800175F4 @ 0x1800175F4 (sub_1800175F4.c)
 *     sub_18001B5F8 @ 0x18001B5F8 (sub_18001B5F8.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 */

LONG __stdcall OpenPackageInfoByFullNameForUser(
        PSID userSid,
        PCWSTR packageFullName,
        const UINT32 reserved,
        PACKAGE_INFO_REFERENCE *packageInfoReference)
{
  int v5; // eax
  LONG v6; // ebx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( !packageFullName || !packageInfoReference )
    return 87;
  v8 = 0LL;
  v5 = sub_1800175F4(userSid, packageFullName, &v8);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( (v5 & 0x1FFF0000) == 0x70000 )
      v6 = (unsigned __int16)v5;
  }
  else
  {
    v6 = sub_18001B5F8(&v8, packageInfoReference);
  }
  sub_18001D5E8(v8);
  return v6;
}
