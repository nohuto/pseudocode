/*
 * XREFs of ??$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z @ 0x1805B0C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CShare@@QEAAKXZ @ 0x1805B1810 (-Release@CShare@@QEAAKXZ.c)
 */

__int64 __fastcall DPA_ReleaseCB<CShare>(CShare *p, void *pData)
{
  if ( p )
    CShare::Release(p);
  return 1LL;
}
