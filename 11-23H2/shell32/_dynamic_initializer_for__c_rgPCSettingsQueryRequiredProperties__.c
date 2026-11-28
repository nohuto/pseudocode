/*
 * XREFs of _dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__ @ 0x180003480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__()
{
  __int64 result; // rax

  *(struct _tagpropertykey *)byte_180824708 = PKEY_AppUserModel_ActivationContext;
  dword_18082472C = 3;
  dword_180824740 = 2;
  xmmword_18082471C = PKEY_Setting_SettingID;
  dword_180824754 = 4;
  *(struct _tagpropertykey *)byte_180824758 = PKEY_Setting_GroupID;
  xmmword_180824730 = PKEY_Setting_HostID;
  dword_18082477C = 6;
  result = PKEY_Tile_Background.pid;
  xmmword_180824744 = PKEY_Setting_PageID;
  *(struct _tagpropertykey *)byte_1808248D4 = PKEY_Tile_Background;
  xmmword_18082476C = PKEY_Setting_Condition;
  return result;
}
