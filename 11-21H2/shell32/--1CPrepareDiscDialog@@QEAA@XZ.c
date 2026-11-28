/*
 * XREFs of ??1CPrepareDiscDialog@@QEAA@XZ @ 0x18052603C
 * Callers:
 *     _CUdfFormatter::ShowPrepareDiscDialog_::_1_::dtor$1 @ 0x1804A687E (_CUdfFormatter--ShowPrepareDiscDialog_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrepareDiscDialog::~CPrepareDiscDialog(CFormatEngine **this)
{
  *this = (CFormatEngine *)&CPrepareDiscDialog::`vftable';
  CFormatEngine::Release(this[1]);
}
