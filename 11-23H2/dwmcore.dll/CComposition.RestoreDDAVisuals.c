/*
 * XREFs of ?RestoreDDAVisuals@CComposition@@QEBAXXZ
 * Callers:
 *     ?Render@CDDARenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ?RestoreVisuals@CVisualGroup@@QEAAXXZ
 */

void __fastcall CComposition::RestoreDDAVisuals(CComposition *this)
{
  CVisualGroup *v1; // rcx

  v1 = (CVisualGroup *)*((_QWORD *)g_pComposition + 126);
  if ( v1 )
  {
    CVisualGroup::RestoreVisuals(v1);
  }
}
