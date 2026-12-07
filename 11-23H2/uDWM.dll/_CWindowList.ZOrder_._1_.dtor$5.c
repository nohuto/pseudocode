/*
 * XREFs of _CWindowList::ZOrder_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 */

void __fastcall CWindowList::ZOrder_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)(a2 + 56));
}
