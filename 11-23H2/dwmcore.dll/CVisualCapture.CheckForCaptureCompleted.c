/*
 * XREFs of ?CheckForCaptureCompleted@CVisualCapture@@IEAAXXZ
 * Callers:
 *     ?CheckOcclusionState@CVisualCapture@@UEAAJXZ
 *     ?Present@CVisualCapture@@UEAAJ_N@Z
 *     ?Render@CVisualCapture@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ?SendCaptureCompleted@CVisualCapture@@IEAAXXZ
 */

void __fastcall CVisualCapture::CheckForCaptureCompleted(CVisualCapture *this)
{
  void *v2; // rcx

  if ( !*((_BYTE *)this + 1913) )
  {
    v2 = (void *)*((_QWORD *)this + 238);
    if ( v2 )
    {
      if ( !WaitForSingleObject(v2, 0) )
      {
        CVisualCapture::SendCaptureCompleted(this);
      }
    }
  }
}
