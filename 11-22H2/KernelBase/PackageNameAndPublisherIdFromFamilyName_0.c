/*
 * XREFs of PackageNameAndPublisherIdFromFamilyName_0 @ 0x18001F110
 * Callers:
 *     PackageSidFromFamilyName_0 @ 0x1800058DC (PackageSidFromFamilyName_0.c)
 *     sub_18001B980 @ 0x18001B980 (sub_18001B980.c)
 *     PackageNameAndPublisherIdFromFamilyName @ 0x1800812D0 (PackageNameAndPublisherIdFromFamilyName.c)
 *     VerifyPackageFamilyName @ 0x1800AB870 (VerifyPackageFamilyName.c)
 *     GetSystemMetadataPathForPackageFamily_0 @ 0x180162B4C (GetSystemMetadataPathForPackageFamily_0.c)
 * Callees:
 *     sub_18001F460 @ 0x18001F460 (sub_18001F460.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

LONG __stdcall PackageNameAndPublisherIdFromFamilyName_0(
        PCWSTR packageFamilyName,
        UINT32 *packageNameLength,
        PWSTR packageName,
        UINT32 *packagePublisherIdLength,
        PWSTR packagePublisherId)
{
  WCHAR v9; // cx
  PCWSTR v10; // rbx
  unsigned int v11; // edi
  __int64 v12; // rsi
  WCHAR v13; // cx
  _WORD *v14; // rbx
  unsigned int v15; // r9d
  const char *v16; // rdx
  char v17; // al
  LONG result; // eax
  UINT32 v19; // edi

  if ( !packageFamilyName
    || !packageNameLength
    || *packageNameLength && !packageName
    || !packagePublisherIdLength
    || *packagePublisherIdLength && !packagePublisherId )
  {
    return 87;
  }
  v9 = *packageFamilyName;
  v10 = packageFamilyName;
  v11 = 0;
  if ( v9 != 95 )
  {
    while ( v9 && v11 < 0x32 )
    {
      if ( (unsigned __int16)(v9 - 97) > 0x19u
        && (unsigned __int16)(v9 - 65) > 0x19u
        && !(v9 >= 0x30u ? v9 <= 0x39u : (unsigned __int16)(v9 - 45) <= 1u) )
      {
        break;
      }
      v9 = v10[1];
      ++v10;
      ++v11;
      if ( v9 == 95 )
        goto LABEL_13;
    }
    return 87;
  }
LABEL_13:
  if ( v11 - 3 > 0x2F )
    return 87;
  v12 = v11;
  if ( (unsigned __int8)sub_18001F460(v11, packageFamilyName) )
    return 87;
  v13 = v10[1];
  v14 = v10 + 1;
  v15 = 0;
  if ( !v13 )
    return 87;
  while ( v15 < 0xD )
  {
    v16 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
    v17 = 49;
    while ( v13 != v17 )
    {
      v17 = *++v16;
      if ( !v17 )
        return 87;
    }
    v13 = v14[1];
    ++v14;
    ++v15;
    if ( !v13 )
      goto LABEL_22;
  }
  if ( *v14 )
    return 87;
LABEL_22:
  if ( v15 != 13 )
    return 87;
  v19 = v11 + 1;
  if ( *packageNameLength < v19 || *packagePublisherIdLength < 0xE )
  {
    *packageNameLength = v19;
    result = 122;
    *packagePublisherIdLength = 14;
  }
  else
  {
    memcpy(packageName, packageFamilyName, 2 * v12);
    packageName[v12] = 0;
    *(_OWORD *)packagePublisherId = *(_OWORD *)&packageFamilyName[v12 + 1];
    *((_QWORD *)packagePublisherId + 2) = *(_QWORD *)&packageFamilyName[v12 + 9];
    *((_DWORD *)packagePublisherId + 6) = *(_DWORD *)&packageFamilyName[v12 + 13];
    result = 0;
    *packageNameLength = v19;
    *packagePublisherIdLength = 14;
  }
  return result;
}
