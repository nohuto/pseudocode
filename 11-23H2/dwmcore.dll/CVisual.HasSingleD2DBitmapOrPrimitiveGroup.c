/*
 * XREFs of ?HasSingleD2DBitmapOrPrimitiveGroup@CVisual@@QEBA_NXZ
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?HasProjectedShadowReceivers@CVisual@@QEBA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CVisual::HasSingleD2DBitmapOrPrimitiveGroup(CVisual *this)
{
  __int64 v1; // r11
  char v2; // bl

  v2 = 0;
  if ( !CVisual::HasProjectedShadowReceivers(this) )
  {
    return (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v1 + 352LL))(v1) != 0;
  }
  return v2;
}
