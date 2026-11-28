/*
 * XREFs of ParseApplicationUserModelId_0 @ 0x18001EEB0
 * Callers:
 *     GetExtensionProperty2 @ 0x180007CB0 (GetExtensionProperty2.c)
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 *     ParseApplicationUserModelId @ 0x180081370 (ParseApplicationUserModelId.c)
 *     SetExtensionProperty @ 0x1800AA5C0 (SetExtensionProperty.c)
 *     VerifyApplicationUserModelId @ 0x1800AB8C0 (VerifyApplicationUserModelId.c)
 * Callees:
 *     sub_18001F460 @ 0x18001F460 (sub_18001F460.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

LONG __stdcall ParseApplicationUserModelId_0(
        PCWSTR applicationUserModelId,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName,
        UINT32 *packageRelativeApplicationIdLength,
        PWSTR packageRelativeApplicationId)
{
  WCHAR v8; // cx
  PCWSTR v9; // rbx
  unsigned int v10; // edi
  WCHAR v11; // cx
  PCWSTR v12; // rbx
  unsigned int v13; // r9d
  const char *v14; // rdx
  char v15; // al
  LONG result; // eax
  WCHAR v17; // dx
  __int64 v18; // r8
  _WORD *v19; // rbx
  unsigned int v20; // ebp
  const char *v21; // rcx
  char v22; // al
  bool v23; // cc
  UINT32 v24; // ebx
  UINT32 v25; // esi
  __int64 v26; // rdi

  if ( !applicationUserModelId
    || !packageFamilyNameLength
    || *packageFamilyNameLength && !packageFamilyName
    || !packageRelativeApplicationIdLength
    || *packageRelativeApplicationIdLength && !packageRelativeApplicationId )
  {
    return 87;
  }
  v8 = *applicationUserModelId;
  v9 = applicationUserModelId;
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
    return 87;
  }
LABEL_13:
  if ( v10 - 3 > 0x2F || (unsigned __int8)sub_18001F460(v10, applicationUserModelId) )
    return 87;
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
          return 87;
      }
      v11 = v12[1];
      ++v12;
      ++v13;
      if ( v11 == 33 )
        goto LABEL_23;
    }
    return 87;
  }
LABEL_23:
  if ( v13 != 13 )
    return 87;
  v17 = v12[1];
  v18 = v10 + 14;
  v19 = v12 + 1;
  v20 = 0;
  if ( !v17 )
    return 87;
  while ( v20 < 0x40 )
  {
    v21 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.";
    v22 = 97;
    while ( v17 != v22 )
    {
      v22 = *++v21;
      if ( !v22 )
        return 87;
    }
    v17 = v19[1];
    ++v19;
    ++v20;
    if ( !v17 )
      goto LABEL_37;
  }
  if ( *v19 )
    return 87;
LABEL_37:
  if ( v20 - 1 > 0x3F )
    return 87;
  v24 = v10 + 15;
  v25 = v20 + 1;
  if ( *packageFamilyNameLength < v10 + 15 || *packageRelativeApplicationIdLength < v25 )
  {
    *packageFamilyNameLength = v24;
    result = 122;
    *packageRelativeApplicationIdLength = v25;
  }
  else
  {
    v26 = v18;
    memcpy(packageFamilyName, applicationUserModelId, 2 * v18);
    packageFamilyName[v26] = 0;
    *packageFamilyNameLength = v24;
    memcpy(packageRelativeApplicationId, &applicationUserModelId[v26 + 1], 2LL * v20);
    result = 0;
    packageRelativeApplicationId[v20] = 0;
    *packageRelativeApplicationIdLength = v25;
  }
  return result;
}
