/*
 * XREFs of ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 * Callers:
 *     ?_UpdateResourcesForMonitor@CLivePreview@@AEAAJPEAULivePreviewResource@@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJPEBUtagRECT@@PEAPEAVCRectangleGeometryProxy@@@Z
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 *     ?ValidateVisual@CDesktopThumbnailCVIVisual@@UEAAJXZ
 *     ?ValidateVisual@CTransitionWindowSnapshot@@UEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCRectangleGeometryProxy@@@CCompositor@@IEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetRectangle@CRectangleGeometryProxy@@QEAAJMMMMMMMMMMMM_N@Z
 */

__int64 __fastcall ResourceHelper::CreateRectangleGeometry(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        struct CRectangleGeometryProxy **a5)
{
  struct CRectangleGeometryProxy **v5; // rsi
  CRectangleGeometryProxy *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  int v13; // eax

  v5 = a5;
  a5 = (struct CRectangleGeometryProxy **)*a5;
  v9 = (CRectangleGeometryProxy *)a5;
  if ( !a5 )
  {
    v13 = CCompositor::CreateProxy<CRectangleGeometryProxy>(
            *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
            (CBaseObject **)&a5);
    v11 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x1Du);
      v9 = (CRectangleGeometryProxy *)a5;
      goto LABEL_4;
    }
    v9 = (CRectangleGeometryProxy *)a5;
  }
  v10 = CRectangleGeometryProxy::SetRectangle(v9, (float)a1, (float)a2, (float)a3 + (float)a1);
  v11 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x2Du);
  }
  else
  {
    *v5 = v9;
    v9 = 0LL;
  }
LABEL_4:
  if ( v9 )
  {
    CBaseObject::Release(v9);
  }
  return v11;
}
