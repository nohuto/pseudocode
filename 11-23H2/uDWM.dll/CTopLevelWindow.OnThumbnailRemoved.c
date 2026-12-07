/*
 * XREFs of ?OnThumbnailRemoved@CTopLevelWindow@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?UnregisterThumbnail@CWindowList@@AEAAJPEAVCThumbnailData@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CTopLevelWindow::OnThumbnailRemoved(CTopLevelWindow *this, struct CVisual *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax

  v3 = 0;
  v4 = *((_QWORD *)this + 73);
  if ( v4 )
  {
    v5 = VisualCollection::Remove((VisualCollection *)(v4 + 32), a2);
    v3 = v5;
    if ( v5 >= 0 )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 73) + 72LL) == (*((_QWORD *)this + 65) != 0LL) )
      {
        v6 = CWindowData::NotifyRepresentationChanged(*((CWindowData **)this + 94));
        v3 = v6;
        if ( v6 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x763u);
        }
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x75Cu);
    }
  }
  return v3;
}
