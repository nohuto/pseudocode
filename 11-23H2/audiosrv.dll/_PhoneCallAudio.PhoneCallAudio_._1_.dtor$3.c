/*
 * XREFs of _PhoneCallAudio::PhoneCallAudio_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@VPhoneCallEndTimer@@@ATL@@QEAA@XZ
 */

__int64 __fastcall PhoneCallAudio::PhoneCallAudio_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<PhoneCallEndTimer>::~CAutoPtr<PhoneCallEndTimer>((__int64 *)(*(_QWORD *)(a2 + 64) + 56LL));
}
