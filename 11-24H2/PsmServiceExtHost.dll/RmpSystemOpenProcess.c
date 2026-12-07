/*
 * XREFs of ?RmpSystemOpenProcess@@YAJPEAPEAXKK@Z
 * Callers:
 *     ?HampClientStart@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAT_RM_SID@@PEAXKKPEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@@Z
 *     ?HampHostProcessDepAllocateState@@YAJPEAU_HAM_HOST_PROCESS_DEPENDENCY@@KK@Z
 *     ?RmAvailabilityCheck@ResourceManager@ExecutionModel@@QEAAJKPEAU_ResourceInfo@2@W4Enum@Priority@2@K@Z
 *     ?RmpGameModeAllocateObjectsForRecipientProcess@@YAJPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAX@Z
 *     ?RunWatchdog@ExternalResourceSet@ExecutionModel@@AEAAXXZ
 *     RmGameModeRSrvDisableForRegisteredProcess
 *     RmGameModeRSrvReenableForRegisteredProcess
 *     RmGameModeRSrvRegisterPairedAuxiliaryProcess
 *     RmGameModeRSrvRegisterProcess
 *     RmGameModeRSrvUnregisterProcess
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RmpSystemOpenProcess(void **a1, ACCESS_MASK a2, unsigned int a3)
{
  unsigned __int128 v4; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES v5; // [rsp+30h] [rbp-38h] BYREF

  memset(&v5.RootDirectory, 0, 40);
  *(_QWORD *)&v5.Length = 48LL;
  v4 = a3;
  return NtOpenProcess(a1, a2, &v5, (PCLIENT_ID)&v4);
}
