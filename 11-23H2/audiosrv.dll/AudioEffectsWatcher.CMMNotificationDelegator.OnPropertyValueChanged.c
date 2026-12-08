/*
 * XREFs of ?OnPropertyValueChanged@CMMNotificationDelegator@AudioEffectsWatcher@@UEAAJPEBGU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

__int64 __fastcall AudioEffectsWatcher::CMMNotificationDelegator::OnPropertyValueChanged(
        AudioEffectsWatcher::CMMNotificationDelegator *this,
        const unsigned __int16 *a2,
        struct _tagpropertykey *a3)
{
  void *v5; // rdx
  const struct _tagpropertykey *v6; // rcx

  if ( CompareStringOrdinal(a2, -1, *((LPCWCH *)this + 3), -1, 1) == 2
    && ((unsigned int)operator==(a3, &PKEY_AudioEndpoint_Disable_SysFx)
     || (unsigned int)operator==(v6, &PKEY_AudioEndpoint_LastSetEffectPack)) )
  {
    wil::details::SetEvent(*((wil::details **)this + 4), v5);
  }
  return 0LL;
}
