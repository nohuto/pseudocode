/*
 * XREFs of ?OnAsyncInitComplete@AddVoicesSingleton@Speech@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ
 */

// attributes: thunk
void __fastcall SystemSettings::Speech::AddVoicesSingleton::OnAsyncInitComplete(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged(this);
}
