/*
 * XREFs of ?SetDirtyFlags@CDesktopThumbnailCVIVisual@@UEAAXK@Z
 * Callers:
 *     ?OnOffsetUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?Update@CDesktopThumbnailCVIVisual@@QEAAXAEBUtagRECT@@N@Z
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 */

void __fastcall CDesktopThumbnailCVIVisual::SetDirtyFlags(CDesktopThumbnailCVIVisual *this, int a2)
{
  __int64 v4; // rcx
  CVisual *v5; // rcx
  int v6; // eax

  if ( *((_BYTE *)this + 345) )
  {
    v4 = *((_QWORD *)this + 40);
    if ( v4 )
    {
      v5 = *(CVisual **)(v4 + 440);
      if ( v5 )
      {
        v6 = *((_DWORD *)v5 + 22);
        if ( (v6 & 0x8000000) == 0 )
        {
          *((_DWORD *)v5 + 22) = v6 | 0x8000000;
          CVisual::PropagateDirtyChildren(v5);
        }
      }
    }
  }
  if ( (a2 & *((_DWORD *)this + 22)) != a2 )
  {
    *((_DWORD *)this + 22) |= a2;
    CVisual::PropagateDirtyChildren(this);
  }
}
