/*
 * XREFs of _CWindowList::SettingsChange_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 */

void __fastcall CWindowList::SettingsChange_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)(a2 + 48));
}
