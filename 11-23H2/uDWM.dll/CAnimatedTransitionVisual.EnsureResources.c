/*
 * XREFs of ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?CopyVisual@CAnimatedTransitionVisual@@QEAAJPEAV1@@Z
 *     ?OnStoryboardBegin@CAnimatedTransitionVisual@@UEAAJI@Z
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@AEBUtagRECT@@@Z
 *     ?SetBitmap@CAnimatedTransitionVisual@@QEAAJPEAVCBitmapSource@@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCCachedVisualImageProxy@@@CCompositor@@IEAAJPEAPEAVCCachedVisualImageProxy@@@Z
 *     ??$CreateProxy@VCImageLegacyMilBrushProxy@@@CCompositor@@IEAAJPEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ??$CreateProxy@VCMatrixTransformProxy@@@CCompositor@@IEAAJPEAPEAVCMatrixTransformProxy@@@Z
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Ensure3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::EnsureResources(CAnimatedTransitionVisual *this)
{
  unsigned int v2; // ebx
  int v4; // eax
  int v5; // eax
  unsigned int v6; // [rsp+20h] [rbp-18h]

  v2 = 0;
  if ( *((_BYTE *)this + 975) )
  {
    goto LABEL_7;
  }
  if ( !*((_QWORD *)this + 73) )
  {
    v4 = CCompositor::CreateProxy<CCachedVisualImageProxy>(
           *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
           (CBaseObject **)this + 73);
    v2 = v4;
    if ( v4 < 0 )
    {
      v6 = 978;
      goto LABEL_19;
    }
  }
  if ( !*((_QWORD *)this + 74) )
  {
    v4 = CCompositor::CreateProxy<CImageLegacyMilBrushProxy>(
           *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
           (CBaseObject **)this + 74);
    v2 = v4;
    if ( v4 < 0 )
    {
      v6 = 983;
LABEL_19:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, v6);
      return v2;
    }
  }
  if ( !*((_BYTE *)this + 976) )
  {
    if ( *((_BYTE *)this + 984) )
    {
      v4 = CAnimatedTransitionVisual::Ensure3DResources(this);
      v2 = v4;
      if ( v4 < 0 )
      {
        v6 = 990;
        goto LABEL_19;
      }
    }
    else
    {
      v2 = 0;
      if ( !*((_QWORD *)this + 42) )
      {
        v5 = CCompositor::CreateProxy<CMatrixTransformProxy>(
               *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
               (CBaseObject **)this + 42);
        v2 = v5;
        if ( v5 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x422u);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x3E2u);
          return v2;
        }
      }
    }
LABEL_7:
    if ( !*((_BYTE *)this + 976) )
    {
      return v2;
    }
  }
  v4 = CAnimatedTransitionVisual::_EnsureDCompResources(this);
  v2 = v4;
  if ( v4 < 0 )
  {
    v6 = 1002;
    goto LABEL_19;
  }
  return v2;
}
