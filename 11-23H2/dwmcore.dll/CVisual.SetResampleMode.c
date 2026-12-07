/*
 * XREFs of ?SetResampleMode@CVisual@@QEAAXW4Enum@CompositionResampleMode@@@Z
 * Callers:
 *     ?ProcessResampleMode@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_RESAMPLEMODE@@@Z
 *     ?Render@COffScreenRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ?SetData@CSparseStorage@@QEAAXIIPEBX@Z
 */

void __fastcall CVisual::SetResampleMode(__int64 a1, int a2)
{
  CSparseStorage *v2; // rcx
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  v2 = (CSparseStorage *)(a1 + 224);
  if ( a2 == `CVisual::SetWorldRenderingScaleOverride'::`2'::sc_defaultValue )
  {
    *(_DWORD *)(*(_QWORD *)v2 + 4LL) &= ~0x2000000u;
  }
  else
  {
    CSparseStorage::SetData(v2, 7, 4u, &v3);
  }
}
