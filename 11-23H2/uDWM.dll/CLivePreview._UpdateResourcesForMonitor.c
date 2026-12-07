/*
 * XREFs of ?_UpdateResourcesForMonitor@CLivePreview@@AEAAJPEAULivePreviewResource@@@Z
 * Callers:
 *     ?_UpdateResources@CLivePreview@@AEAAJXZ
 *     ?s_UpdateResourcesForMonitor@CLivePreview@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
 * Callees:
 *     ??$CreateProxy@VCCachedVisualImageProxy@@@CCompositor@@IEAAJPEAPEAVCCachedVisualImageProxy@@@Z
 *     ??$CreateProxy@VCImageLegacyMilBrushProxy@@@CCompositor@@IEAAJPEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ??$ReleaseGDIObject@PEAUHRGN__@@@@YAXAEAPEAUHRGN__@@@Z
 *     ?_UpdateResourcesForMonitorHelper@CLivePreview@@AEAAJPEBVCTopLevelWindow@@PEAULivePreviewResource@@@Z
 *     ?CreateGeometryFromHRGN@ResourceHelper@@SAJPEAUHRGN__@@PEAPEAVCRgnGeometryProxy@@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?Freeze@CCachedVisualImageProxy@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Update@CCachedVisualImageProxy@@QEAAJAEBUMilRectF@@AEBUMilSizeD@@PEBVCRectResourceProxy@@PEBVCSizeResourceProxy@@PEAVCVisualProxy@@W4Enum@MilBrushMappingMode@@@Z
 *     ?Update@CImageLegacyMilBrushProxy@@QEAAJNAEBUMilRectF@@0PEBVCDoubleResourceProxy@@W4Enum@MilBrushMappingMode@@2PEBVCRectResourceProxy@@3W44MilStretch@@W44MilTileMode@@W44MilHorizontalAlignment@@W44MilVerticalAlignment@@PEBVCBaseImageProxy@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLivePreview::_UpdateResourcesForMonitor(CLivePreview *this, struct LivePreviewResource *a2)
{
  unsigned int v3; // ebx
  int *v5; // r9
  unsigned int v6; // esi
  CLivePreview *v7; // rcx
  const struct CTopLevelWindow *v8; // rdx
  int updated; // eax
  __int64 v10; // r9
  int v11; // edx
  int v12; // r8d
  int v13; // r8d
  int RectangleGeometry; // eax
  CCachedVisualImageProxy **v15; // rsi
  int v16; // eax
  __int64 i; // rax
  __int64 v18; // rax
  CCachedVisualImageProxy *v19; // rcx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // r9
  int v27; // edx
  int v28; // r8d
  int v29; // r8d
  int v30; // eax
  CCachedVisualImageProxy **v31; // rsi
  int v32; // eax
  __int64 j; // rax
  __int64 v34; // rax
  CCachedVisualImageProxy *v35; // rcx
  int v36; // eax
  int v37; // eax
  __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  int GeometryFromHRGN; // eax
  struct CRectangleGeometryProxy **v44; // [rsp+20h] [rbp-69h]
  struct CRectangleGeometryProxy **v45; // [rsp+20h] [rbp-69h]
  __int64 v46; // [rsp+50h] [rbp-39h]
  CCachedVisualImageProxy *v47; // [rsp+68h] [rbp-21h]
  CCachedVisualImageProxy *v48; // [rsp+68h] [rbp-21h]
  __int128 v49; // [rsp+70h] [rbp-19h] BYREF
  __int128 v50; // [rsp+80h] [rbp-9h] BYREF
  __int128 v51; // [rsp+90h] [rbp+7h] BYREF

  v3 = 0;
  SetRectEmpty((LPRECT)a2);
  SetRectEmpty((LPRECT)((char *)a2 + 40));
  SetRectEmpty((LPRECT)a2 + 5);
  *((_QWORD *)a2 + 12) = CreateRectRgn(0, 0, 0, 0);
  v6 = 0;
  if ( !*((_DWORD *)this + 84) )
  {
LABEL_5:
    *((_BYTE *)a2 + 128) = !IsRectEmpty((const RECT *)a2);
    *((_BYTE *)a2 + 129) = !IsRectEmpty((const RECT *)((char *)a2 + 40));
    if ( *((_BYTE *)a2 + 128) )
    {
      v10 = 0LL;
      v11 = *((_DWORD *)a2 + 1);
      v12 = *((_DWORD *)a2 + 3) - v11;
      if ( v12 >= 0 )
      {
        v10 = (unsigned int)v12;
      }
      v13 = 0;
      if ( *((_DWORD *)a2 + 2) - *(_DWORD *)a2 >= 0 )
      {
        v13 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
      }
      RectangleGeometry = ResourceHelper::CreateRectangleGeometry(
                            *(_DWORD *)a2,
                            v11,
                            v13,
                            v10,
                            (struct CRectangleGeometryProxy **)a2 + 2);
      v3 = RectangleGeometry;
      if ( RectangleGeometry < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RectangleGeometry, 0x4BBu);
        return v3;
      }
      v15 = (CCachedVisualImageProxy **)((char *)a2 + 24);
      if ( !*((_QWORD *)a2 + 3) )
      {
        v16 = CCompositor::CreateProxy<CCachedVisualImageProxy>(
                *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                (CBaseObject **)a2 + 3);
        v3 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x4BFu);
          return v3;
        }
      }
      for ( i = 0LL; i < 4; ++i )
      {
        *((float *)&v49 + i) = (float)*((int *)a2 + i);
      }
      v18 = *((_QWORD *)this + 59);
      v19 = *v15;
      v50 = 0LL;
      v20 = CCachedVisualImageProxy::Update(
              (__int64)v19,
              (__int64)&v49,
              (__int64)&v50,
              0LL,
              0LL,
              *(_QWORD *)(v18 + 16),
              0);
      v3 = v20;
      if ( v20 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x4CEu);
        return v3;
      }
      v21 = CCachedVisualImageProxy::Freeze(*v15);
      v3 = v21;
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x4D0u);
        return v3;
      }
      if ( !*((_QWORD *)a2 + 4) )
      {
        v23 = CCompositor::CreateProxy<CImageLegacyMilBrushProxy>(
                *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                (CBaseObject **)a2 + 4);
        v3 = v23;
        if ( v23 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v23, 0x4D4u);
          return v3;
        }
      }
      v47 = *v15;
      v24 = *((_QWORD *)a2 + 4);
      v44 = (struct CRectangleGeometryProxy **)*((_QWORD *)this + 56);
      v51 = _xmm;
      v49 = _xmm;
      v25 = CImageLegacyMilBrushProxy::Update(
              v24,
              v22,
              (__int64)&v51,
              (__int64)&v49,
              (__int64)v44,
              1u,
              1,
              0LL,
              0LL,
              0,
              v46,
              0,
              0,
              (__int64)v47);
      v3 = v25;
      if ( v25 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0x4EFu);
        return v3;
      }
    }
    if ( *((_BYTE *)a2 + 129) )
    {
      v26 = 0LL;
      v27 = *((_DWORD *)a2 + 11);
      v28 = *((_DWORD *)a2 + 13) - v27;
      if ( v28 >= 0 )
      {
        v26 = (unsigned int)v28;
      }
      v29 = 0;
      if ( *((_DWORD *)a2 + 12) - *((_DWORD *)a2 + 10) >= 0 )
      {
        v29 = *((_DWORD *)a2 + 12) - *((_DWORD *)a2 + 10);
      }
      v30 = ResourceHelper::CreateRectangleGeometry(
              *((_DWORD *)a2 + 10),
              v27,
              v29,
              v26,
              (struct CRectangleGeometryProxy **)a2 + 7);
      v3 = v30;
      if ( v30 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v30, 0x4F9u);
        return v3;
      }
      v31 = (CCachedVisualImageProxy **)((char *)a2 + 64);
      if ( !*((_QWORD *)a2 + 8) )
      {
        v32 = CCompositor::CreateProxy<CCachedVisualImageProxy>(
                *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                (CBaseObject **)a2 + 8);
        v3 = v32;
        if ( v32 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v32, 0x4FDu);
          return v3;
        }
      }
      for ( j = 0LL; j < 4; ++j )
      {
        *((float *)&v49 + j) = (float)*((int *)a2 + j + 10);
      }
      v34 = *((_QWORD *)this + 61);
      v35 = *v31;
      v51 = 0LL;
      v36 = CCachedVisualImageProxy::Update(
              (__int64)v35,
              (__int64)&v49,
              (__int64)&v51,
              0LL,
              0LL,
              *(_QWORD *)(v34 + 16),
              0);
      v3 = v36;
      if ( v36 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v36, 0x50Cu);
        return v3;
      }
      v37 = CCachedVisualImageProxy::Freeze(*v31);
      v3 = v37;
      if ( v37 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v37, 0x50Eu);
        return v3;
      }
      if ( !*((_QWORD *)a2 + 9) )
      {
        v39 = CCompositor::CreateProxy<CImageLegacyMilBrushProxy>(
                *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                (CBaseObject **)a2 + 9);
        v3 = v39;
        if ( v39 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v39, 0x512u);
          return v3;
        }
      }
      v40 = *((_QWORD *)a2 + 9);
      v48 = *v31;
      v45 = (struct CRectangleGeometryProxy **)*((_QWORD *)this + 57);
      v50 = _xmm;
      v49 = _xmm;
      v41 = CImageLegacyMilBrushProxy::Update(
              v40,
              v38,
              (__int64)&v50,
              (__int64)&v49,
              (__int64)v45,
              1u,
              1,
              0LL,
              0LL,
              0,
              v46,
              0,
              0,
              (__int64)v48);
      v3 = v41;
      if ( v41 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v41, 0x52Du);
        return v3;
      }
      GeometryFromHRGN = ResourceHelper::CreateGeometryFromHRGN(
                           *((HRGN *)a2 + 12),
                           (struct CRgnGeometryProxy **)a2 + 13);
      v3 = GeometryFromHRGN;
      if ( GeometryFromHRGN < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, GeometryFromHRGN, 0x52Fu);
        return v3;
      }
    }
    ReleaseGDIObject<HRGN__ *>((void **)a2 + 12);
    return v3;
  }
  while ( 1 )
  {
    v7 = *(CLivePreview **)(*((_QWORD *)this + 39) + 40LL * v6);
    v8 = (const struct CTopLevelWindow *)*((_QWORD *)v7 + 55);
    if ( v8 )
    {
      updated = CLivePreview::_UpdateResourcesForMonitorHelper(v7, v8, a2, v5);
      v3 = updated;
      if ( updated < 0 )
      {
        break;
      }
    }
    if ( ++v6 >= *((_DWORD *)this + 84) )
    {
      goto LABEL_5;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x4ACu);
  return v3;
}
