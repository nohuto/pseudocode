/*
 * XREFs of ??3@YAXPEAX@Z @ 0x1400428F0
 * Callers:
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z @ 0x1400078E4 (-GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140011BE8 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140025F90 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     GetAssignedAccessTypeForUser @ 0x1400296C0 (GetAssignedAccessTypeForUser.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x14002AB30 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ??1CTraceCollector@@UEAA@XZ @ 0x14002AB94 (--1CTraceCollector@@UEAA@XZ.c)
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x14002B3E0 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002B418 (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x14002B4D0 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x14002B790 (--_ECSession@@UEAAPEAXI@Z.c)
 *     ??_GAssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@UEAAPEAXI@Z @ 0x1400338A0 (--_GAssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ??_GWinlogonNotifyProvider@@UEAAPEAXI@Z @ 0x1400391F0 (--_GWinlogonNotifyProvider@@UEAAPEAXI@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x140045F40 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ??_ERegDeleteStackFrame@@QEAAPEAXI@Z @ 0x140046870 (--_ERegDeleteStackFrame@@QEAAPEAXI@Z.c)
 *     ??_GCandidateAccountManagerPolicyTraceProvider@@UEAAPEAXI@Z @ 0x14004FB20 (--_GCandidateAccountManagerPolicyTraceProvider@@UEAAPEAXI@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x140052A78 (-reset@-$shared_object@V-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??_G?$__base@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z @ 0x140078260 (--_G-$__base@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z.c)
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x14007EA60 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 *     ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x140099CF0 (--_GCTraceCollector@@UEAAPEAXI@Z.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140099DBC (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x1400AD210 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 *     ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x1400AFFF0 (--_EInProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z @ 0x1400B0030 (--_GOutOfProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??_EAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@UEAAPEAXI@Z @ 0x1400B3450 (--_EAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
