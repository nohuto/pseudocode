/*
 * XREFs of _dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__ @ 0x1800016F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__()
{
  __int64 result; // rax

  *(struct _tagpropertykey *)byte_1807556A8 = PKEY_AppUserModel_ActivationContext;
  dword_1807556CC = 3;
  dword_1807556E0 = 2;
  xmmword_1807556BC = PKEY_Setting_SettingID;
  dword_1807556F4 = 4;
  *(struct _tagpropertykey *)byte_1807556F8 = PKEY_Setting_GroupID;
  xmmword_1807556D0 = PKEY_Setting_HostID;
  dword_18075571C = 6;
  result = PKEY_Tile_Background.pid;
  xmmword_1807556E4 = PKEY_Setting_PageID;
  *(struct _tagpropertykey *)byte_180755874 = PKEY_Tile_Background;
  xmmword_18075570C = PKEY_Setting_Condition;
  return result;
}
