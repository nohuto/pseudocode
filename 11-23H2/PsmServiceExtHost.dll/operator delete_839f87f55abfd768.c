/*
 * XREFs of ??3@YAXPEAX@Z
 * Callers:
 *     ??1?$MakeAllocator@VCBackgroundAccessStateChangedListener@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_E?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAPEAXI@Z
 *     ??_EBaseResourceSet@ExecutionModel@@UEAAPEAXI@Z
 *     ??_EModernResourceEnforcer@@UEAAPEAXI@Z
 *     ??_EWeakReferenceImpl@Details@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIWeakReference@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_GCBackgroundAccessStateChangedListener@@UEAAPEAXI@Z
 *     ??_GExternalResourceSet@ExecutionModel@@EEAAPEAXI@Z
 *     ??_GResourceSet@ExecutionModel@@UEAAPEAXI@Z
 *     ??_V@YAXPEAX@Z
 *     ?ApplicationStateNotification@ModernResourceEnforcer@@QEAAXPEAT_RM_SID@@KPEBGQEAKQEA_KKPEAXW4_PSM_INTERNAL_HOST_STATE@@@Z
 *     ?MemoryLimitNotification@ModernResourceEnforcer@@QEAAXPEAT_RM_SID@@KPEBGK_K@Z
 *     ?NotificationWorkCallback@ModernResourceEnforcer@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?Release@HAM_ACTIVITY_RM_CONTEXT@@UEAAKXZ
 *     ?Release@ResourceManager@ExecutionModel@@UEAAKXZ
 * Callees:
 *     free_0
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
