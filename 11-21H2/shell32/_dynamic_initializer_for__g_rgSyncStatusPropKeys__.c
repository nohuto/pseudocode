/*
 * XREFs of _dynamic_initializer_for__g_rgSyncStatusPropKeys__ @ 0x180002660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__g_rgSyncStatusPropKeys__()
{
  __int64 result; // rax

  dword_180757A80 = 25;
  *(_OWORD *)&g_rgSyncStatusPropKeys = PKEY_Sync_ItemState;
  dword_180757A94 = 26;
  xmmword_180757A84 = PKEY_Sync_ItemStatusText;
  dword_180757AA8 = 27;
  dword_180757ABC = 28;
  xmmword_180757A98 = PKEY_Sync_ItemStatusDescription;
  dword_180757AD0 = 29;
  result = 30LL;
  dword_180757AE4 = 30;
  xmmword_180757AAC = PKEY_Sync_ItemStatusAction;
  xmmword_180757AC0 = PKEY_Sync_GlobalActivityMessage;
  xmmword_180757AD4 = PKEY_Sync_LastSyncedMessage;
  return result;
}
