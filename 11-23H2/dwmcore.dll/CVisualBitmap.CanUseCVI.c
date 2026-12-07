/*
 * XREFs of ?CanUseCVI@CVisualBitmap@@AEAA_NPEAVCDrawingContext@@@Z
 * Callers:
 *     ?Draw@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?EnsureCachedVisualImage@CVisualBitmap@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CVisualBitmap::CanUseCVI(struct CComposition **this, struct CDrawingContext *a2)
{
  char v2; // bl

  v2 = 0;
  if ( !*((_DWORD *)a2 + 84)
    || *((_DWORD *)a2 + 85)
    || *((_DWORD *)a2 + 86)
    || (**((unsigned __int8 (__fastcall ***)(char *))a2 + 3))((char *)a2 + 24) )
  {
    return (int)CVisualBitmap::EnsureCachedVisualImage(this) >= 0;
  }
  return v2;
}
