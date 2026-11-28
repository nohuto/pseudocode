/*
 * XREFs of IsUMgrQueryUserContextPresent @ 0x1800107E4
 * Callers:
 *     ?GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z @ 0x180245A5C (-GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z.c)
 *     ?GetUserTokenHandle@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x180245BF4 (-GetUserTokenHandle@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_p.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180010170 (ApiSetQueryApiSetPresence_0.c)
 */

char IsUMgrQueryUserContextPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381E48 == 1 )
    return 1;
  if ( dword_180381E48 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"BD", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180381E48 = 2 - (v1 != 0);
  return result;
}
