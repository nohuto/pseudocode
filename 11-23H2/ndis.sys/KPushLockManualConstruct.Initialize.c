/*
 * XREFs of ?Initialize@KPushLockManualConstruct@@QEAAXXZ
 * Callers:
 *     ?InitializeSubsystem@KnobNamespace@@SAXXZ
 *     ?ndisInitializeDmaSubsystem@@YAXXZ
 *     ?ndisInitializeWatchdogSubsystem@@YAXXZ
 *     ?ndisMpHookNmrInitializeClient@@YAJXZ
 *     ?ndisPcwInitialize@@YAJXZ
 *     DriverEntry
 * Callees:
 *     <none>
 */

void __fastcall KPushLockManualConstruct::Initialize(KPushLockManualConstruct *this)
{
  *(_QWORD *)this = 0LL;
}
