/*
 * XREFs of ??1?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@QEAA@XZ @ 0x1802DE6EC
 * Callers:
 *     _NotesManager::_UnregisterForApplicationStateChanges_::_1_::dtor$0 @ 0x1800F6362 (_NotesManager--_UnregisterForApplicationStateChanges_--_1_--dtor$0.c)
 *     __anonymous_namespace_::GetApplicationState_::_1_::dtor$1 @ 0x1802DF106 (__anonymous_namespace_--GetApplicationState_--_1_--dtor$1.c)
 *     __anonymous_namespace_::TerminateStickyApplication_::_1_::dtor$0 @ 0x1802E0E7E (__anonymous_namespace_--TerminateStickyApplication_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::~ComPtr<IApplicationStateChangeOutOfProcNotificationService>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(a1);
}
