/*
 * XREFs of _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 56) + 312LL));
}
