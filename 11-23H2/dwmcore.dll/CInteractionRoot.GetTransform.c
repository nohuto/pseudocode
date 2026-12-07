/*
 * XREFs of ?GetTransform@CInteractionRoot@@UEBA?AVCMILMatrix@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 */

__int64 __fastcall CInteractionRoot::GetTransform(__int64 a1, CMILMatrix *a2)
{
  __int64 v2; // rdx

  CMILMatrix::SetToIdentity(a2);
  return v2;
}
