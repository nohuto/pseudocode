/*
 * XREFs of ?RmpGameModeDereferenceRemovedProcesses@@YAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?RmpGameModeRecipientProcessTerminationCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 *     ?RmpGameModeUnregisterProcess@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAX@Z
 * Callees:
 *     ?RmpGameModeCancelRecipientProcessThreadpoolWait@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 */

void __fastcall RmpGameModeDereferenceRemovedProcesses(struct _LIST_ENTRY *a1)
{
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v3; // r8
  volatile signed __int64 *p_Blink; // rdi
  _LIST_ENTRY *Blink; // rdx

  while ( 1 )
  {
    Flink = a1->Flink;
    if ( a1->Flink == a1 )
    {
      break;
    }
    v3 = Flink->Flink;
    p_Blink = (volatile signed __int64 *)&Flink[-4].Blink;
    if ( Flink->Flink->Blink != Flink || (Blink = Flink->Blink, Blink->Flink != Flink) )
    {
      __fastfail(3u);
    }
    Blink->Flink = v3;
    v3->Blink = Blink;
    *Flink = 0LL;
    RmpGameModeCancelRecipientProcessThreadpoolWait(&Flink[-4].Blink);
    RmpGameModeDereferenceRecipientProcess(p_Blink);
  }
}
