/*
 * XREFs of ?RestoreCursors@CComposition@@QEAAXXZ
 * Callers:
 *     ?Render@COffScreenRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?RestoreVisuals@CMagnifierRenderTarget@@MEAAXXZ
 *     ?RestoreVisuals@COffScreenRenderTarget@@MEAAXXZ
 * Callees:
 *     ??_GCExcludeVisualReference@@QEAAPEAXI@Z
 *     ?GetVisual@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?RemoveAt@?$DynArray@PEAVCExcludeVisualReference@@$0A@@@QEAAJI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CComposition::RestoreCursors(CComposition *this)
{
  int v1; // ebx
  _QWORD *v2; // rdi
  __int64 v3; // rbp
  CExcludeVisualReference *v4; // rsi

  v1 = *((_DWORD *)this + 248);
  if ( v1 > 0 )
  {
    v2 = (_QWORD *)((char *)this + 968);
    do
    {
      v3 = (unsigned int)(v1 - 1);
      v4 = *(CExcludeVisualReference **)(*v2 + 8 * v3);
      (*(void (__fastcall **)(CExcludeVisualReference *))(*(_QWORD *)v4 + 8LL))(v4);
      if ( !CExcludeVisualReference::GetVisual(v4) )
      {
        DynArray<CExcludeVisualReference *,0>::RemoveAt((__int64)v2, v3);
        CExcludeVisualReference::`scalar deleting destructor'(v4);
      }
      --v1;
    }
    while ( v1 > 0 );
  }
}
