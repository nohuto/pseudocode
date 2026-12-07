/*
 * XREFs of ?bEfToL@EFLOAT@@QEAAHAEAJ@Z
 * Callers:
 *     ?bWiden@EPATHOBJ@@QEAAHAEAV1@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@@Z
 * Callees:
 *     bFToL
 */

__int64 __fastcall EFLOAT::bEfToL(EFLOAT *this, int *a2)
{
  return bFToL(*(float *)this, a2, 6u);
}
