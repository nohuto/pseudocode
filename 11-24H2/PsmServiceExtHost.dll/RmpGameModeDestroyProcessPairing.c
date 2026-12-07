/*
 * XREFs of ?RmpGameModeDestroyProcessPairing@@YAXPEAU_RM_GAME_MODE_PROCESS_PAIRING@@@Z
 * Callers:
 *     ?RmpGameModeClearPairingTree@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 */

void __fastcall RmpGameModeDestroyProcessPairing(struct _RM_GAME_MODE_PROCESS_PAIRING *a1)
{
  __int64 v2; // rdi

  if ( *((_QWORD *)a1 + 2) != -1LL )
  {
    v2 = *((_QWORD *)a1 + 7);
    RtlRbRemoveNode((PRTL_RB_TREE)(*((_QWORD *)a1 + 6) + 72LL), (PRTL_BALANCED_NODE)a1);
    *((_QWORD *)a1 + 2) = -1LL;
    RtlRbRemoveNode((PRTL_RB_TREE)(v2 + 72), (PRTL_BALANCED_NODE)a1 + 1);
    *((_QWORD *)a1 + 5) = -1LL;
  }
  RmpGameModeDereferenceRecipientProcess(*((struct _RM_GAME_MODE_RECIPIENT_PROCESS **)a1 + 6));
  RmpGameModeDereferenceRecipientProcess(*((struct _RM_GAME_MODE_RECIPIENT_PROCESS **)a1 + 7));
  HampFreeHeap(a1);
}
