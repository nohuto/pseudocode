/*
 * XREFs of ?Create@CCachedWindowBackgroundTreatment@@SAJPEAVCWindowBackgroundTreatment@@PEAVIBitmapRealization@@AEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEBU_D3DCOLORVALUE@@PEAPEAV1@@Z
 * Callers:
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCCachedWindowBackgroundTreatment@@@?$vector@PEAVCCachedWindowBackgroundTreatment@@V?$allocator@PEAVCCachedWindowBackgroundTreatment@@@std@@@std@@QEAAPEAPEAVCCachedWindowBackgroundTreatment@@QEAPEAV2@AEBQEAV2@@Z
 *     ??0CCachedWindowBackgroundTreatment@@AEAA@PEAVCWindowBackgroundTreatment@@PEAVIBitmapRealization@@AEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEBU_D3DCOLORVALUE@@@Z
 *     ??4?$ComPtr@VCCachedWindowBackgroundTreatment@@@WRL@Microsoft@@QEAAAEAV012@PEAVCCachedWindowBackgroundTreatment@@@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?IsInfinite@?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CCachedWindowBackgroundTreatment::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float *a4,
        _OWORD *a5,
        _QWORD *a6)
{
  unsigned int v6; // esi
  float v11; // xmm0_4
  __int64 v12; // rcx
  unsigned int v13; // eax
  void (__fastcall ***v14)(_QWORD); // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  _BYTE *v17; // rdx
  __int64 v19; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v19 = 0LL;
  if ( !a2 )
  {
    goto LABEL_8;
  }
  v11 = a4[5];
  v12 = (unsigned int)(v11 <= a4[4]) + 1;
  if ( a4[2] > *a4 )
  {
    v12 = v11 <= a4[4];
  }
  v13 = v12 + 1;
  if ( a4[3] > a4[1] )
  {
    v13 = v12;
  }
  if ( v13 > 1
    || TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::IsInfinite(a4) )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, 0x80070057, 0x1C2u, 0LL);
  }
  else
  {
LABEL_8:
    v14 = (void (__fastcall ***)(_QWORD))DefaultHeap::Alloc(0x90uLL);
    if ( v14 )
    {
      v14 = (void (__fastcall ***)(_QWORD))CCachedWindowBackgroundTreatment::CCachedWindowBackgroundTreatment(
                                             (__int64)v14,
                                             a1,
                                             a2,
                                             a3,
                                             (__int64)a4,
                                             a5);
    }
    Microsoft::WRL::ComPtr<CCachedWindowBackgroundTreatment>::operator=(&v19, v14);
    v16 = v19;
    if ( v19 )
    {
      if ( a1 )
      {
        v17 = *(_BYTE **)(a1 + 336);
        if ( v17 == *(_BYTE **)(a1 + 344) )
        {
          std::vector<CCachedWindowBackgroundTreatment *>::_Emplace_reallocate<CCachedWindowBackgroundTreatment * const &>(
            (const void **)(a1 + 328),
            v17,
            &v19);
        }
        else
        {
          *(_QWORD *)v17 = v19;
          *(_QWORD *)(a1 + 336) += 8LL;
        }
      }
      *a6 = v16;
    }
    else
    {
      v6 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, 0x8007000E, 0x1CAu, 0LL);
    }
  }
  return v6;
}
