/*
 * XREFs of ?OnGDISurfaceChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?ReparentingFromDesktop@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 */

void __fastcall CWindowList::OnGDISurfaceChange(CWindowList *this, struct CWindowData *a2)
{
  CVisual *v2; // rcx
  int v3; // eax

  v2 = (CVisual *)*((_QWORD *)a2 + 55);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 22);
    if ( (*((_BYTE *)a2 + 673) & 0x20) != 0 )
    {
      if ( (v3 & 0x2000000) == 0 )
      {
        *((_DWORD *)v2 + 22) = v3 | 0x2000000;
        CVisual::PropagateDirtyChildren(v2);
      }
    }
    else
    {
      *((_DWORD *)v2 + 22) = v3 & 0xFDFFFFFF;
    }
  }
}
