/*
 * XREFs of ?s_IsPolicyActive@CAccent@@SA_NPEBUACCENT_POLICY@@@Z
 * Callers:
 *     ?_EnsureBackgroundVisual@CAccent@@IEAAJPEBUACCENT_POLICY@@PEAPEAVCRenderDataVisual@@PEAVCVisual@@@Z
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 *     ?StartTransition@CAccent@@QEAAJXZ
 * Callees:
 *     <none>
 */

char __fastcall CAccent::s_IsPolicyActive(const struct ACCENT_POLICY *a1)
{
  int v1; // eax
  char v2; // cl

  v1 = *(_DWORD *)a1;
  if ( !*(_DWORD *)a1 )
  {
    return 0;
  }
  v2 = 1;
  if ( (unsigned int)(v1 - 5) <= 1 )
  {
    return 0;
  }
  return v2;
}
