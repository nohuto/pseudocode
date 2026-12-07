/*
 * XREFs of IsUMgrQueryUserContextPresent
 * Callers:
 *     ?GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z
 *     ?GetUserTokenHandle@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsUMgrQueryUserContextPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381E48 == 1 )
  {
    return 1;
  }
  if ( dword_180381E48 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_18027D0F8, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180381E48 = 2 - (Present != 0);
  return result;
}
