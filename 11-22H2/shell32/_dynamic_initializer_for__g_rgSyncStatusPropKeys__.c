/*
 * XREFs of _dynamic_initializer_for__g_rgSyncStatusPropKeys__ @ 0x180004530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__g_rgSyncStatusPropKeys__()
{
  __int64 result; // rax

  dword_180826B30 = 25;
  *(_OWORD *)&g_rgSyncStatusPropKeys = PKEY_Sync_ItemState;
  dword_180826B44 = 26;
  xmmword_180826B34 = PKEY_Sync_ItemStatusText;
  dword_180826B58 = 27;
  dword_180826B6C = 28;
  xmmword_180826B48 = PKEY_Sync_ItemStatusDescription;
  dword_180826B80 = 29;
  result = 30LL;
  dword_180826B94 = 30;
  xmmword_180826B5C = PKEY_Sync_ItemStatusAction;
  xmmword_180826B70 = PKEY_Sync_GlobalActivityMessage;
  xmmword_180826B84 = PKEY_Sync_LastSyncedMessage;
  return result;
}
