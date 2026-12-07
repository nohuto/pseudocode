/*
 * XREFs of ?CreateBrushForCVI@CSecondaryWindowRepresentation@@QEAAJW4Enum@MilStretch@@PEAVCCachedVisualImageProxy@@PEAVCRectResourceProxy@@PEAVCDoubleResourceProxy@@PEAPEAVCImageLegacyMilBrushProxy@@@Z
 * Callers:
 *     ?GetBrush@CSecondaryWindowRepresentation@@QEAAJW4Enum@MilStretch@@PEAPEAVCRectResourceProxy@@1PEAPEAVCDoubleResourceProxy@@PEAPEAVCSizeResourceProxy@@PEAPEAVCCachedVisualImageProxy@@PEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callees:
 *     ??$CreateProxy@VCImageLegacyMilBrushProxy@@@CCompositor@@IEAAJPEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Update@CImageLegacyMilBrushProxy@@QEAAJNAEBUMilRectF@@0PEBVCDoubleResourceProxy@@W4Enum@MilBrushMappingMode@@2PEBVCRectResourceProxy@@3W44MilStretch@@W44MilTileMode@@W44MilHorizontalAlignment@@W44MilVerticalAlignment@@PEBVCBaseImageProxy@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSecondaryWindowRepresentation::CreateBrushForCVI(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        CBaseObject **a6)
{
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // edi
  unsigned int v12; // eax
  volatile signed __int32 *v13; // rbx
  int v14; // eax
  __int64 v16; // [rsp+38h] [rbp-41h]
  __int64 v17; // [rsp+50h] [rbp-29h]
  CBaseObject *v18; // [rsp+70h] [rbp-9h] BYREF
  __int128 v19; // [rsp+78h] [rbp-1h] BYREF
  __int128 v20; // [rsp+88h] [rbp+Fh] BYREF

  v18 = 0LL;
  v8 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  v19 = 0LL;
  v9 = CCompositor::CreateProxy<CImageLegacyMilBrushProxy>(v8, &v18);
  v11 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x45Au);
    goto LABEL_9;
  }
  if ( a4 )
  {
    v12 = 0;
    v19 = 0LL;
  }
  else
  {
    v12 = 1;
    v19 = _xmm;
  }
  v16 = a4;
  v13 = (volatile signed __int32 *)v18;
  v20 = _xmm;
  v14 = CImageLegacyMilBrushProxy::Update(
          (__int64)v18,
          v10,
          (__int64)&v19,
          (__int64)&v20,
          a5,
          v12,
          1,
          v16,
          0LL,
          2,
          v17,
          0,
          0,
          a3);
  v11 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x487u);
LABEL_10:
    if ( v13 )
    {
      CBaseObject::Release((CBaseObject *)v13);
    }
    return v11;
  }
  if ( *a6 )
  {
    CBaseObject::Release(*a6);
  }
  *a6 = (CBaseObject *)v13;
  if ( v13 )
  {
    _InterlockedIncrement(v13 + 2);
LABEL_9:
    v13 = (volatile signed __int32 *)v18;
    goto LABEL_10;
  }
  return v11;
}
