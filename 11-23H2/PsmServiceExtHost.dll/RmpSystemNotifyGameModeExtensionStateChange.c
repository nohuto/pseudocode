/*
 * XREFs of ?RmpSystemNotifyGameModeExtensionStateChange@@YAXPEAXE@Z
 * Callers:
 *     ?RmpGameModeTryApplySystemExtensionPolicy@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeUnapplySystemExtensionPolicy@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 * Callees:
 *     IsNotifyGameModeExtensionRecipientsPresentPresent
 */

void __fastcall RmpSystemNotifyGameModeExtensionStateChange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  char v6; // al
  __int64 v7; // rdx

  v4 = a2;
  v6 = IsNotifyGameModeExtensionRecipientsPresentPresent(a1, a2, a3, a4);
  v7 = 0LL;
  if ( v6 )
  {
    LOBYTE(v7) = v4 != 0;
    NotifySystemExpandedResourceModeStateChange(a1, v7);
  }
}
