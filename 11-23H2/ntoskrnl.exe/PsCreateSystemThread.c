/*
 * XREFs of PsCreateSystemThread
 * Callers:
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@K@Z
 *     ?SmStWorkerThreadStartThread@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAXP6AX1@ZPEAPEAU_ETHREAD@@@Z
 *     CcInitializeAsyncReadForNodeHelper
 *     CcInitializePartition
 *     CcInitializePrivateVolumeCacheMap
 *     DifPsCreateSystemThreadWrapper
 *     DisplayBootBitmap
 *     EtwpStartLoggerThread
 *     ExpWorkerFactoryInitialization
 *     ExRegisterBootDevice
 *     FsRtlInitializeWorkerThread
 *     MiInitSystem
 *     PopCreatePowerThread
 *     PopDirectedDripsInitializePhase3
 *     PopFlushVolumes
 *     PspInitPhase0
 *     SeRmInitPhase1
 *     SmKmStoreHelperStart
 *     VfPendingInitPhase1
 *     VfPoolInitPhase1
 * Callees:
 *     PsCreateSystemThreadEx
 */

NTSTATUS __stdcall PsCreateSystemThread(
        PHANDLE ThreadHandle,
        ULONG DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ProcessHandle,
        PCLIENT_ID ClientId,
        PKSTART_ROUTINE StartRoutine,
        PVOID StartContext)
{
  return PsCreateSystemThreadEx(
           (__int64)ThreadHandle,
           DesiredAccess,
           (__int128 *)ObjectAttributes,
           (__int64)ProcessHandle,
           (__int64)ClientId,
           (__int64)StartRoutine,
           (__int64)StartContext,
           0LL,
           0LL);
}
