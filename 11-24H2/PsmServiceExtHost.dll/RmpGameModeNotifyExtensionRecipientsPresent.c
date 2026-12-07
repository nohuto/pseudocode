/*
 * XREFs of ?RmpGameModeNotifyExtensionRecipientsPresent@@YAXPEAU_RM_GAME_MODE_CONTEXT@@E@Z
 * Callers:
 *     ?RmpGameModePolicyWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?RmpGameModeAcquireLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     IsNotifyGameModeExtensionRecipientsPresentPresent
 */

void __fastcall RmpGameModeNotifyExtensionRecipientsPresent(struct _RM_GAME_MODE_CONTEXT *a1, char a2)
{
  unsigned int v4; // edi

  if ( *((_BYTE *)a1 + 140) != a2 )
  {
    v4 = 0;
    *((_DWORD *)a1 + 20) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1 + 9);
    if ( IsNotifyGameModeExtensionRecipientsPresentPresent() )
    {
      LOBYTE(v4) = a2 != 0;
      NotifyGameModeExtensionRecipientsPresent(v4);
    }
    *((_BYTE *)a1 + 140) = a2;
    RmpGameModeAcquireLock((_RTL_SRWLOCK *)a1);
  }
}
