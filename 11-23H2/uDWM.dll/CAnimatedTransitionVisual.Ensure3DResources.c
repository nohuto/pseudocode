/*
 * XREFs of ?Ensure3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCEffectGroupProxy@@@CCompositor@@IEAAJPEAPEAVCEffectGroupProxy@@@Z
 *     ??$CreateProxy@VCMatrixTransform3dProxy@@@CCompositor@@IEAAJPEAPEAVCMatrixTransform3dProxy@@@Z
 *     ??$CreateProxy@VCScaleTransformProxy@@@CCompositor@@IEAAJPEAPEAVCScaleTransformProxy@@@Z
 *     ??$CreateProxy@VCTransform3dGroupProxy@@@CCompositor@@IEAAJPEAPEAVCTransform3dGroupProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::Ensure3DResources(CAnimatedTransitionVisual *this)
{
  unsigned int v1; // ebx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax

  v1 = 0;
  if ( *((_QWORD *)this + 37)
    || (v3 = CCompositor::CreateProxy<CMatrixTransform3dProxy>(
               *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
               (CBaseObject **)this + 37),
        v1 = v3,
        v3 >= 0) )
  {
    if ( *((_QWORD *)this + 38)
      || (v4 = CCompositor::CreateProxy<CMatrixTransform3dProxy>(
                 *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                 (CBaseObject **)this + 38),
          v1 = v4,
          v4 >= 0) )
    {
      if ( *((_QWORD *)this + 39)
        || (v5 = CCompositor::CreateProxy<CTransform3dGroupProxy>(
                   *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                   (CBaseObject **)this + 39),
            v1 = v5,
            v5 >= 0) )
      {
        if ( *((_QWORD *)this + 40)
          || (v6 = CCompositor::CreateProxy<CEffectGroupProxy>(
                     *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                     (__int64 *)this + 40),
              v1 = v6,
              v6 >= 0) )
        {
          if ( !*((_QWORD *)this + 41) )
          {
            v7 = CCompositor::CreateProxy<CScaleTransformProxy>(
                   *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                   (CBaseObject **)this + 41);
            v1 = v7;
            if ( v7 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x60Cu);
            }
          }
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x607u);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x602u);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x5FDu);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x5F8u);
  }
  return v1;
}
