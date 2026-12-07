/*
 * XREFs of ?UpdateHasBackdropInputFlag@CVisual@@IEAAXPEBVCBackdropBrush@@@Z
 * Callers:
 *     ?UpdateBackdropBlurFlag@CVisual@@AEAAXXZ
 *     ?UpdateBackdropBlurFlagForTreeEffect@CLayerVisual@@AEAAXXZ
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ?ClearAllBackdropVisualImages@CVisual@@AEAAXXZ
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?PropagateBackdropUpdates@CVisual@@AEAAXHH@Z
 */

void __fastcall CVisual::UpdateHasBackdropInputFlag(CVisual **this, const struct CBackdropBrush *a2)
{
  CVisual *v4; // rcx
  void **v5; // rbx
  const char **v6; // rax
  char *v7; // [rsp+30h] [rbp+8h] BYREF
  char *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( (a2 != 0LL) != ((_BYTE)this[34] & 1) )
  {
    if ( dword_1803E3760 )
    {
      v5 = (void **)DwmDbg::DbgString::DbgString(&v7, "m_fHasBackdropInput=%d", a2 != 0LL);
      v6 = (const char **)DwmDbg::DbgString::DbgString(&v8, "Visual-HasBackdropInputFlagChanged");
      DwmDbg::Backdrops::LogBrushEtwEvent(v6, this, v5);
    }
    v4 = this[11];
    if ( a2 )
    {
      if ( v4 )
      {
        CVisual::PropagateBackdropUpdates(v4, 1, 0);
      }
      *((_BYTE *)this + 272) |= 1u;
    }
    else
    {
      if ( v4 )
      {
        CVisual::PropagateBackdropUpdates(v4, -1, 0);
      }
      *((_BYTE *)this + 272) &= ~1u;
      CVisual::ClearAllBackdropVisualImages((CVisual *)this);
    }
  }
}
