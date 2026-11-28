/*
 * XREFs of ?OnAsyncInitComplete@AddVoicesSingleton@Speech@SystemSettings@@MEAAXXZ @ 0x1800CDBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::Speech::AddVoicesSingleton::OnAsyncInitComplete(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged(this);
}
