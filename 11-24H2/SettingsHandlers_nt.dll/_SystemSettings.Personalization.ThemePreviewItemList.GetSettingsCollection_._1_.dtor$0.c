/*
 * XREFs of _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)(a2 + 152));
}
