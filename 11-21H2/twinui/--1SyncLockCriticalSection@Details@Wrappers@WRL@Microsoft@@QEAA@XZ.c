/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180136674
 * Callers:
 *     _ComponentUIPlugin::HideComponent_::_1_::dtor$0 @ 0x180191BBB (_ComponentUIPlugin--HideComponent_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::ShowComponent_::_1_::dtor$0 @ 0x180192ABE (_ComponentUIPlugin--ShowComponent_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$0 @ 0x18019308E (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_MonitorViewlessHostForCrashes_::_1_::dtor$1 @ 0x180193A87 (_ComponentUIPlugin--_MonitorViewlessHostForCrashes_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x180193CD6 (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$9 @ 0x18019457F (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$9.c)
 *     _ComponentUIPlugin::_RegisterForWindowReadiness_::_1_::dtor$1 @ 0x180194962 (_ComponentUIPlugin--_RegisterForWindowReadiness_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(this);
}
