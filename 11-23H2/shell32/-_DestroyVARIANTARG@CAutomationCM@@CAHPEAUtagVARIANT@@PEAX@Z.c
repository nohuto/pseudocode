/*
 * XREFs of ?_DestroyVARIANTARG@CAutomationCM@@CAHPEAUtagVARIANT@@PEAX@Z @ 0x180483400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutomationCM::_DestroyVARIANTARG(VARIANTARG *p, void *pData)
{
  VariantClear(p);
  return 1LL;
}
