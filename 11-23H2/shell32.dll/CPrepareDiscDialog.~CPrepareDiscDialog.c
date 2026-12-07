/*
 * XREFs of ??1CPrepareDiscDialog@@QEAA@XZ
 * Callers:
 *     _CUdfFormatter::ShowPrepareDiscDialog_::_1_::dtor$1
 * Callees:
 *     ?Release@CFormatEngine@@UEAAKXZ
 */

void __fastcall CPrepareDiscDialog::~CPrepareDiscDialog(CFormatEngine **this)
{
  *this = (CFormatEngine *)&CPrepareDiscDialog::`vftable';
  CFormatEngine::Release(this[1]);
}
