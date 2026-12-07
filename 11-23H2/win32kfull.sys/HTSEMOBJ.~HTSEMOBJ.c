/*
 * XREFs of ??1HTSEMOBJ@@QEAA@XZ
 * Callers:
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     EngHTBlt
 * Callees:
 *     ?vRelease@HTSEMOBJ@@QEAAXXZ
 */

void __fastcall HTSEMOBJ::~HTSEMOBJ(HTSEMOBJ *this)
{
  HTSEMOBJ::vRelease(this);
}
