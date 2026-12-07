/*
 * XREFs of CmpLightWeightCleanupSetSecDescUoW
 * Callers:
 *     CmpCleanupLightWeightUoWData
 *     CmpLightWeightCommitSetSecDescUoW
 *     CmpLightWeightPrepareSetSecDescUoW
 * Callees:
 *     CmpDereferenceSecurityNode
 *     ExFreePoolWithTag
 */

void __fastcall CmpLightWeightCleanupSetSecDescUoW(_QWORD *P)
{
  ULONG_PTR v1; // rdx

  v1 = *(unsigned int *)P;
  if ( (_DWORD)v1 != -1 )
  {
    CmpDereferenceSecurityNode(P[1], v1);
  }
  ExFreePoolWithTag(P, 'wUMC');
}
