/*
 * XREFs of ?GetStreamVpo@CStreamGroup@@UEAAJ_KIPEAUIAudioProtectedOutputController@@PEAPEAUIAudioVirtualProtectedOutput@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStreamVpo@CSubmixImpl@@UEAAJ_KIPEAUIAudioProtectedOutputController@@PEAPEAUIAudioVirtualProtectedOutput@@@Z
 */

// attributes: thunk
__int64 __fastcall CStreamGroup::GetStreamVpo(
        CSubmixImpl *this,
        __int64 a2,
        unsigned int a3,
        struct IAudioProtectedOutputController *a4,
        struct IAudioVirtualProtectedOutput **a5)
{
  return CSubmixImpl::GetStreamVpo(this, a2, a3, a4, a5);
}
