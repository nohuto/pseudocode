/*
 * XREFs of ??3@YAXPEAX@Z
 * Callers:
 *     ??1CTraceCollector@@UEAA@XZ
 *     ??_EAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@UEAAPEAXI@Z
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z
 *     ??_ECGlobalStore@@UEAAPEAXI@Z
 *     ??_ECMachine@@UEAAPEAXI@Z
 *     ??_ECSession@@UEAAPEAXI@Z
 *     ??_ECUser@@UEAAPEAXI@Z
 *     ??_EInProcEncryptHandle@@UEAAPEAXI@Z
 *     ??_ERegDeleteStackFrame@@QEAAPEAXI@Z
 *     ??_G?$__base@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z
 *     ??_GAssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@UEAAPEAXI@Z
 *     ??_GCandidateAccountManagerPolicyTraceProvider@@UEAAPEAXI@Z
 *     ??_GCTraceCollector@@UEAAPEAXI@Z
 *     ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z
 *     ??_GResultException@wil@@UEAAPEAXI@Z
 *     ??_Gtype_info@@UEAAPEAXI@Z
 *     ??_GWinlogonNotifyProvider@@UEAAPEAXI@Z
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?reset@?$shared_object@V?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ
 *     GetAssignedAccessTypeForUser
 * Callees:
 *     free_0
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
