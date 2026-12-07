/*
 * XREFs of _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1critical_section@wil@@QEAA@XZ
 */

void __fastcall SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  wil::critical_section::~critical_section((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 56) + 312LL));
}
