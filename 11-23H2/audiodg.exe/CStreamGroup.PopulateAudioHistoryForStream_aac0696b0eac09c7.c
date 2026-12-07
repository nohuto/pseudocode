/*
 * XREFs of ?PopulateAudioHistoryForStream@CStreamGroup@@UEAAJ_K_J11H@Z
 * Callers:
 *     ?PopulateAudioHistoryForStream@CStreamGroup@@WBI@EAAJ_K_J11H@Z
 * Callees:
 *     ?PopulateAudioHistoryForStream@CSubmixImpl@@UEAAJ_K_J11H@Z
 */

__int64 __fastcall CStreamGroup::PopulateAudioHistoryForStream(
        CStreamGroup *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  return CSubmixImpl::PopulateAudioHistoryForStream((CStreamGroup *)((char *)this + 24), a2, a3, a4, a5, a6);
}
