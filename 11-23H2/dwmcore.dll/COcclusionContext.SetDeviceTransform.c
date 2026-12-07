/*
 * XREFs of ?SetDeviceTransform@COcclusionContext@@QEBAJPEBVCMILMatrix@@@Z
 * Callers:
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?UpdateDeviceTransform@CDrawingContext@@AEAAXAEBVCMILMatrix@@PEA_N@Z
 * Callees:
 *     ??$IsEqualTo@$0A@@CMILMatrix@@AEBA_NAEBV0@@Z
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?UpdateDeviceRect@CZOrderedRect@@QEAAXPEBVCMILMatrix@@@Z
 */

__int64 __fastcall COcclusionContext::SetDeviceTransform(COcclusionContext *this, const struct CMILMatrix *a2)
{
  unsigned int v2; // ebx
  const struct CMILMatrix *v3; // rsi
  unsigned int v5; // r14d
  char v6; // bp
  __int64 v7; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v8; // r8
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v14; // rcx
  float *v15; // rcx
  __int128 v16; // xmm0
  int v17; // eax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  int v20; // eax
  __int128 v21; // xmm1
  __int128 v22; // [rsp+30h] [rbp-58h] BYREF
  __int128 v23; // [rsp+40h] [rbp-48h]
  __int128 v24; // [rsp+50h] [rbp-38h]
  __int128 v25; // [rsp+60h] [rbp-28h]
  int v26; // [rsp+70h] [rbp-18h]

  v2 = 0;
  v3 = a2;
  v5 = 0;
  v6 = 0;
  if ( a2 && !CMILMatrix::IsIdentity<0>((__int64)a2, (__int64)a2) )
  {
    v10 = *(_OWORD *)v3;
    v11 = *((_OWORD *)v3 + 1);
    v26 = *((_DWORD *)v3 + 16);
    v22 = v10;
    v12 = *((_OWORD *)v3 + 2);
    v23 = v11;
    v13 = *((_OWORD *)v3 + 3);
    v24 = v12;
    v25 = v13;
    if ( CMILMatrix::Invert((CMILMatrix *)&v22, v7, v8) )
    {
      v15 = (float *)((char *)this + 1208);
      if ( !*((_BYTE *)this + 1204) || !CMILMatrix::IsEqualTo<0>(v15, (float *)v3) )
      {
        v6 = 1;
      }
      *(_OWORD *)v15 = *(_OWORD *)v3;
      *((_OWORD *)v15 + 1) = *((_OWORD *)v3 + 1);
      *((_OWORD *)v15 + 2) = *((_OWORD *)v3 + 2);
      v16 = v22;
      *((_OWORD *)v15 + 3) = *((_OWORD *)v3 + 3);
      v17 = *((_DWORD *)v3 + 16);
      v18 = v23;
      *(_OWORD *)((char *)this + 1276) = v16;
      *((_DWORD *)v15 + 16) = v17;
      v19 = v24;
      v20 = v26;
      *(_OWORD *)((char *)this + 1292) = v18;
      *((_BYTE *)this + 1204) = 1;
      v21 = v25;
      *(_OWORD *)((char *)this + 1308) = v19;
      *(_OWORD *)((char *)this + 1324) = v21;
      *((_DWORD *)this + 335) = v20;
    }
    else
    {
      v5 = -2003304441;
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, 0x88980007, 0x4Bu, 0LL);
    }
  }
  else
  {
    if ( *((_BYTE *)this + 1204) )
    {
      *((_BYTE *)this + 1204) = 0;
      v6 = 1;
    }
    v3 = 0LL;
    CMILMatrix::SetToIdentity((COcclusionContext *)((char *)this + 1208));
    CMILMatrix::SetToIdentity((COcclusionContext *)((char *)this + 1276));
  }
  if ( v6 && *((_DWORD *)this + 118) )
  {
    do
    {
      CZOrderedRect::UpdateDeviceRect((CZOrderedRect *)(*((_QWORD *)this + 56) + 36LL * v2++), v3);
    }
    while ( v2 < *((_DWORD *)this + 118) );
  }
  return v5;
}
