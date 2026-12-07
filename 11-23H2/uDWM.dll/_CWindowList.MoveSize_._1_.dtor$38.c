/*
 * XREFs of _CWindowList::MoveSize_::_1_::dtor$38
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 */

void __fastcall CWindowList::MoveSize_::_1_::dtor_38(__int64 a1, __int64 a2)
{
  CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)(a2 + 128));
}
