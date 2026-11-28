/*
 * XREFs of ??1CPrepareDiscDialog@@QEAA@XZ @ 0x1805BE074
 * Callers:
 *     _CUdfFormatter::ShowPrepareDiscDialog_::_1_::dtor$1 @ 0x18053A372 (_CUdfFormatter--ShowPrepareDiscDialog_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrepareDiscDialog::~CPrepareDiscDialog(CFormatEngine **this)
{
  *this = (CFormatEngine *)&CPrepareDiscDialog::`vftable';
  CFormatEngine::Release(this[1]);
}
