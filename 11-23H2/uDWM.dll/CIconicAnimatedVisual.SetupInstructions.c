/*
 * XREFs of ?SetupInstructions@CIconicAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 * Callees:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?Create@CSolidRectangleInstruction@@SAJPEAPEAV1@@Z
 *     ?GetPillarBoxColor@CImmersiveState@@SAXPEAU_D3DCOLORVALUE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CIconicAnimatedVisual::SetupInstructions(CIconicAnimatedVisual *this)
{
  int *v1; // rbx
  CBaseObject *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  float v7; // xmm1_4
  __m128i v8; // xmm0
  float v9; // xmm1_4
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // ebx
  CBaseObject *v14; // rdx
  __int128 v15; // xmm1
  int v16; // eax
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  CBaseObject *v22; // [rsp+30h] [rbp-38h] BYREF
  CBaseObject *v23; // [rsp+38h] [rbp-30h] BYREF
  struct _D3DCOLORVALUE v24; // [rsp+40h] [rbp-28h] BYREF
  __int128 v25; // [rsp+50h] [rbp-18h]

  v22 = 0LL;
  v1 = (int *)((char *)this + 376);
  v3 = 0LL;
  v23 = 0LL;
  if ( IsRectEmpty((const RECT *)((char *)this + 376)) )
  {
    goto LABEL_6;
  }
  CImmersiveState::GetPillarBoxColor(&v24, v4, v5, v6);
  v7 = (float)*((int *)this + 96);
  *(float *)&v25 = (float)*v1;
  v8 = _mm_cvtsi32_si128(*((_DWORD *)this + 95));
  *((float *)&v25 + 2) = v7;
  v9 = (float)*((int *)this + 97);
  DWORD1(v25) = _mm_cvtepi32_ps(v8).m128_u32[0];
  *((float *)&v25 + 3) = v9;
  v10 = CSolidRectangleInstruction::Create(&v23);
  v13 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0xC0u);
    v3 = v23;
    goto LABEL_12;
  }
  v3 = v23;
  v14 = v23;
  v15 = *(__int128 *)&v24.r;
  *((_OWORD *)v23 + 2) = v25;
  *((_OWORD *)v14 + 1) = v15;
  v16 = CRenderDataVisual::AddInstruction(this, v14, v11, v12);
  v13 = v16;
  if ( v16 >= 0 )
  {
LABEL_6:
    v17 = CDrawGeometryInstruction::Create(
            *((struct CBaseLegacyMilBrushProxy **)this + 39),
            *((struct CBaseGeometryProxy **)this + 44),
            &v22);
    v13 = v17;
    if ( v17 >= 0 )
    {
      v20 = CRenderDataVisual::AddInstruction(this, v22, v18, v19);
      v13 = v20;
      if ( v20 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0xCAu);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0xC9u);
    }
    if ( v22 )
    {
      CBaseObject::Release(v22);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0xC3u);
  }
LABEL_12:
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  return v13;
}
