/*
 * XREFs of _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$4 @ 0x18024288A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  wil::critical_section::~critical_section((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 48) + 312LL));
}
