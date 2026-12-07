/*
 * XREFs of ?ShowHideCursors@CComposition@@IEAAX_N@Z
 * Callers:
 *     ?HideVisuals@COffScreenRenderTarget@@MEAAXXZ
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 * Callees:
 *     ??_GCExcludeVisualReference@@QEAAPEAXI@Z
 *     ?GetVisual@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?Hide@CExcludeVisualReference@@QEAAXXZ
 *     ?RemoveAt@?$DynArray@PEAVCExcludeVisualReference@@$0A@@@QEAAJI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CComposition::ShowHideCursors(CComposition *this, char a2)
{
  int v2; // ebx
  _QWORD *v4; // rsi
  CExcludeVisualReference *v5; // rdi
  CExcludeVisualReference *v6; // rcx
  unsigned int v7; // r8d

  v2 = *((_DWORD *)this + 248);
  if ( v2 > 0 )
  {
    v4 = (_QWORD *)((char *)this + 968);
    do
    {
      v5 = *(CExcludeVisualReference **)(*v4 + 8LL * (unsigned int)(v2 - 1));
      if ( CExcludeVisualReference::GetVisual(v5) )
      {
        if ( a2 )
        {
          (**(void (***)(void))v5)();
        }
        else
        {
          CExcludeVisualReference::Hide(v6);
        }
      }
      else
      {
        DynArray<CExcludeVisualReference *,0>::RemoveAt((__int64)v4, v7);
        if ( v5 )
        {
          CExcludeVisualReference::`scalar deleting destructor'(v5);
        }
      }
      --v2;
    }
    while ( v2 > 0 );
  }
}
