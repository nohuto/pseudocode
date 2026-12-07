/*
 * XREFs of ?OnSystemBackdropUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?SetSystemBackdropType@CWindowList@@UEAAJPEAUIDwmWindow@@W4SYSTEMBACKDROP_TYPE@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVisualSurfaceProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 */

void __fastcall CTopLevelWindow::OnSystemBackdropUpdated(CTopLevelWindow *this)
{
  int v1; // eax
  int v3; // eax
  struct CVisual *v4; // rdx

  v1 = *((_DWORD *)this + 22);
  if ( (v1 & 0x4000) == 0 )
  {
    *((_DWORD *)this + 22) = v1 | 0x4000;
    CVisual::PropagateDirtyChildren(this);
  }
  v3 = *((_DWORD *)this + 22);
  if ( (v3 & 0x100000) == 0 )
  {
    *((_DWORD *)this + 22) = v3 | 0x100000;
    CVisual::PropagateDirtyChildren(this);
  }
  v4 = (struct CVisual *)*((_QWORD *)this + 40);
  if ( v4 )
  {
    VisualCollection::Remove((VisualCollection *)(*((_QWORD *)this + 36) + 32LL), v4);
    Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease((CBaseObject **)this + 40);
  }
}
