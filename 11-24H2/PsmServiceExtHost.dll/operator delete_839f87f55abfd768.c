/*
 * XREFs of ??3@YAXPEAX@Z
 * Callers:
 *     ??1?$MakeAllocator@VWeakReferenceImpl@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_E?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAPEAXI@Z
 *     ??_EBaseResourceSet@ExecutionModel@@UEAAPEAXI@Z
 *     ??_EModernResourceEnforcer@@UEAAPEAXI@Z
 *     ??_EWeakReferenceImpl@Details@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIWeakReference@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_GCBackgroundAccessStateChangedListener@@UEAAPEAXI@Z
 *     ??_GExternalResourceSet@ExecutionModel@@EEAAPEAXI@Z
 *     ??_GModernResourceEnforcerWorkItem@ModernResourceEnforcer@@QEAAPEAXI@Z
 *     ??_GResourceSet@ExecutionModel@@UEAAPEAXI@Z
 *     ?Release@HAM_ACTIVITY_RM_CONTEXT@@UEAAKXZ
 *     ?Release@ResourceManager@ExecutionModel@@UEAAKXZ
 *     ?RunNotificationWorker@ModernResourceEnforcer@@IEAAXXZ
 * Callees:
 *     free_0
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
