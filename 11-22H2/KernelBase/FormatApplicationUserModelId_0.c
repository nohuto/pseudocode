/*
 * XREFs of FormatApplicationUserModelId_0 @ 0x18001B350
 * Callers:
 *     PsmGetAumidFromKey @ 0x180062A60 (PsmGetAumidFromKey.c)
 *     FormatApplicationUserModelId @ 0x180088680 (FormatApplicationUserModelId.c)
 *     VerifyPackageRelativeApplicationId @ 0x18015E8B0 (VerifyPackageRelativeApplicationId.c)
 * Callees:
 *     sub_18001E7F0 @ 0x18001E7F0 (sub_18001E7F0.c)
 *     sub_18001E860 @ 0x18001E860 (sub_18001E860.c)
 *     sub_18001EAC0 @ 0x18001EAC0 (sub_18001EAC0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

LONG __stdcall FormatApplicationUserModelId_0(
        PCWSTR packageFamilyName,
        PCWSTR packageRelativeApplicationId,
        UINT32 *applicationUserModelIdLength,
        PWSTR applicationUserModelId)
{
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rcx
  UINT32 v12; // esi
  __int64 v13; // rbx
  LONG result; // eax
  _DWORD v15[4]; // [rsp+20h] [rbp-E0h] BYREF
  _WORD Src[136]; // [rsp+30h] [rbp-D0h] BYREF

  if ( !packageFamilyName
    || !packageRelativeApplicationId
    || !applicationUserModelIdLength
    || *applicationUserModelIdLength && !applicationUserModelId )
  {
    return 87;
  }
  memset(Src, 0, 0x104uLL);
  v15[0] = 0;
  if ( !(unsigned __int8)sub_18001E860(packageFamilyName) )
    return 87;
  if ( packageFamilyName[v15[0]] != 95 )
    return 87;
  v8 = (unsigned int)(v15[0] + 1);
  Src[v15[0]] = 95;
  v15[0] = 0;
  if ( !(unsigned __int8)sub_18001EAC0(&packageFamilyName[v8], 95LL, v15, &Src[v8]) )
    return 87;
  v9 = (unsigned int)(v8 + v15[0]);
  v15[0] = 0;
  v10 = (unsigned int)(v9 + 1);
  Src[v9] = 33;
  if ( !(unsigned __int8)sub_18001E7F0(packageRelativeApplicationId, v9, v15, &Src[v10]) )
    return 87;
  v11 = (unsigned int)(v10 + v15[0]);
  v12 = v11 + 1;
  if ( *applicationUserModelIdLength < (int)v11 + 1 )
  {
    *applicationUserModelIdLength = v12;
    return 122;
  }
  else
  {
    v13 = v11;
    memcpy(applicationUserModelId, Src, 2 * v11);
    applicationUserModelId[v13] = 0;
    result = 0;
    *applicationUserModelIdLength = v12;
  }
  return result;
}
