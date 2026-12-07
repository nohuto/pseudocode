/*
 * XREFs of ?SetWorldRenderingScaleOverride@CVisual@@QEAAXM@Z
 * Callers:
 *     ?ProcessSetContextOverrides@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCONTEXTOVERRIDES@@@Z
 * Callees:
 *     ?SetData@CSparseStorage@@QEAAXIIPEBX@Z
 */

void __fastcall CVisual::SetWorldRenderingScaleOverride(CVisual *this, float a2)
{
  CSparseStorage *v2; // rcx
  float v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  v2 = (CVisual *)((char *)this + 224);
  if ( LODWORD(a2) == `CVisual::SetWorldRenderingScaleOverride'::`2'::sc_defaultValue )
  {
    *(_DWORD *)(*(_QWORD *)v2 + 4LL) &= ~0x40000u;
  }
  else
  {
    CSparseStorage::SetData(v2, 14, 4u, &v3);
  }
}
