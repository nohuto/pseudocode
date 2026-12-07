/*
 * XREFs of ?UpdateTransform@CVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCMatrixTransformProxy@@@CCompositor@@IEAAJPEAPEAVCMatrixTransformProxy@@@Z
 *     ?GetCurrentTransform@CVisual@@AEAA_NPEAUD2DMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetTransform@CVisualProxy@@QEAAJPEAVCBaseTransformProxy@@@Z
 *     ?Update@CMatrixTransformProxy@@QEAAJAEBU_MilMatrix3x2D@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CVisual::UpdateTransform(CVisualProxy **this)
{
  CBaseObject **v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  char CurrentTransform; // al
  float v7; // xmm1_4
  DOUBLE v8; // xmm0_8
  CMatrixTransformProxy *v9; // rcx
  int v10; // eax
  struct _MilMatrix3x2D v12; // [rsp+38h] [rbp-29h] BYREF
  float v13[16]; // [rsp+68h] [rbp+7h] BYREF

  v1 = this + 14;
  if ( !this[14] )
  {
    v3 = CCompositor::CreateProxy<CMatrixTransformProxy>(
           *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
           v1);
    v4 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x28Eu);
      return v4;
    }
    v5 = CVisualProxy::SetTransform(this[2], *v1);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x28Fu);
      return v4;
    }
  }
  CurrentTransform = CVisual::GetCurrentTransform((CVisual *)this, (struct D2DMatrix *)v13);
  v7 = v13[1];
  v8 = v13[0];
  *((_BYTE *)this + 92) = (2 * CurrentTransform) | *((_BYTE *)this + 92) & 0xFD;
  v9 = *v1;
  v12.S_11 = v8;
  v12.S_12 = v7;
  v12.S_21 = v13[4];
  v12.S_22 = v13[5];
  v12.DX = v13[12];
  v12.DY = v13[13];
  v10 = CMatrixTransformProxy::Update(v9, &v12);
  v4 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x29Du);
  }
  return v4;
}
