/*
 * XREFs of ?GetD2DEffectNoRef@CFilterEffect@@QEAAJPEAVCDrawingContext@@PEAUID2D1Bitmap1@@PEAPEAUID2D1Effect@@@Z
 * Callers:
 *     ?GetD2DEffectNoRef@CFilterEffect@@QEAAJPEAVCDrawingContext@@PEAUID2D1Bitmap1@@PEAPEAUID2D1Effect@@@Z
 *     ?RenderLayer@CFilterEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$ReleaseInterface@UID2D1Effect@@@@YAXAEAPEAUID2D1Effect@@@Z
 *     ?FindOrCreateResourceNoRef@?$CDeviceResourceTable@VCD2DEffect@@VCFilterEffect@@@@QEAAJPEAVCD3DDevice@@PEAPEAVCD2DEffect@@@Z
 *     ?GetD2DEffectNoRef@CFilterEffect@@QEAAJPEAVCDrawingContext@@PEAUID2D1Bitmap1@@PEAPEAUID2D1Effect@@@Z
 *     ?GetInputEffectForAtlasedSurface@CFilterEffect@@AEAAJPEAVCDrawingContext@@AEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@PEAVCCompositionSurfaceBitmap@@PEAPEAUID2D1Effect@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFilterEffect::GetD2DEffectNoRef(
        _RTL_CRITICAL_SECTION *this,
        struct CD3DDevice **a2,
        struct ID2D1Bitmap1 *a3,
        struct ID2D1Effect **a4)
{
  int SpinCount; // eax
  ID2D1Effect *v5; // rdi
  struct ID2D1Effect *v6; // r14
  int v9; // ebx
  DWORD v10; // r9d
  int D2DEffectNoRef; // eax
  struct ID2D1Effect *v12; // rbx
  int v13; // eax
  struct ID2D1Effect **v14; // rax
  __int64 v15; // r15
  __int64 v16; // r13
  __int64 v17; // rcx
  unsigned int v18; // r12d
  char v19; // al
  _RTL_CRITICAL_SECTION *v20; // rcx
  signed __int32 InputEffectForAtlasedSurface; // eax
  __int64 v22; // rcx
  unsigned int v24; // [rsp+20h] [rbp-28h]
  struct ID2D1Effect *v25; // [rsp+30h] [rbp-18h] BYREF
  __int64 SpinCount_low; // [rsp+38h] [rbp-10h]
  struct ID2D1Effect *v27; // [rsp+90h] [rbp+48h] BYREF
  struct CDrawingContext *v28; // [rsp+98h] [rbp+50h]
  struct ID2D1Bitmap1 *v29; // [rsp+A0h] [rbp+58h]
  struct ID2D1Effect **v30; // [rsp+A8h] [rbp+60h]

  v30 = a4;
  v29 = a3;
  v28 = (struct CDrawingContext *)a2;
  SpinCount = this->SpinCount;
  v5 = 0LL;
  *a4 = 0LL;
  v6 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  LODWORD(this->SpinCount) = SpinCount ^ ((unsigned __int8)SpinCount ^ (unsigned __int8)(SpinCount + 2)) & 6;
  if ( (((unsigned __int8)SpinCount ^ ((unsigned __int8)SpinCount ^ (unsigned __int8)(SpinCount + 2)) & 6) & 6) != 2 )
  {
    v9 = -2147467259;
    v24 = 27;
    goto LABEL_3;
  }
  D2DEffectNoRef = CDeviceResourceTable<CD2DEffect,CFilterEffect>::FindOrCreateResourceNoRef(this + 2, a2[5], &v25);
  v9 = D2DEffectNoRef;
  if ( D2DEffectNoRef < 0 )
  {
    v24 = 31;
    goto LABEL_27;
  }
  v12 = v25;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v25 + 10) + 8LL))(*((_QWORD *)v25 + 10));
  v5 = (ID2D1Effect *)*((_QWORD *)v12 + 10);
  D2DEffectNoRef = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *, ID2D1Effect *))this->DebugInfo[4].ProcessLocksList.Flink)(
                     this,
                     v5);
  v9 = D2DEffectNoRef;
  if ( D2DEffectNoRef < 0 )
  {
    v24 = 33;
LABEL_27:
    v10 = D2DEffectNoRef;
    goto LABEL_28;
  }
  v13 = this[3].SpinCount;
  if ( !v13 )
  {
    (*(void (__fastcall **)(ID2D1Effect *, _QWORD, struct ID2D1Bitmap1 *, __int64))(*(_QWORD *)v5 + 112LL))(
      v5,
      0LL,
      a3,
      1LL);
    goto LABEL_8;
  }
  if ( v13 <= 0 )
  {
LABEL_8:
    v14 = v30;
    *v30 = v5;
    if ( v9 < 0 )
    {
      goto LABEL_30;
    }
    goto LABEL_31;
  }
  SpinCount_low = SLODWORD(this[3].SpinCount);
  v15 = 0LL;
  while ( 1 )
  {
    v16 = *((_QWORD *)this[3].LockSemaphore + v15);
    v17 = *(_QWORD *)(v16 + 24);
    v18 = *((_DWORD *)this[3].OwningThread + v15);
    if ( !v17 )
    {
      (*(void (__fastcall **)(ID2D1Effect *, _QWORD, struct ID2D1Bitmap1 *, __int64))(*(_QWORD *)v5 + 112LL))(
        v5,
        v18,
        v29,
        1LL);
      goto LABEL_20;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 56LL))(v17, 61LL);
    v20 = *(_RTL_CRITICAL_SECTION **)(v16 + 24);
    if ( v19 )
    {
      v25 = 0LL;
      D2DEffectNoRef = CFilterEffect::GetD2DEffectNoRef(v20, (struct CD3DDevice **)v28, v29, &v25);
      v9 = D2DEffectNoRef;
      if ( D2DEffectNoRef < 0 )
      {
        v24 = 61;
        goto LABEL_27;
      }
      ID2D1Effect::SetInputEffect(v5, v18, v25);
      goto LABEL_20;
    }
    if ( !((unsigned __int8 (__fastcall *)(_RTL_CRITICAL_SECTION *, __int64))v20->DebugInfo[1].CriticalSection)(
            v20,
            42LL) )
    {
      break;
    }
    InputEffectForAtlasedSurface = CFilterEffect::GetInputEffectForAtlasedSurface(
                                     (__int64)this,
                                     (__int64)v28,
                                     v16 + 4,
                                     *(_QWORD *)(v16 + 24),
                                     &v27);
    v9 = InputEffectForAtlasedSurface;
    if ( InputEffectForAtlasedSurface < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, InputEffectForAtlasedSurface, 0x49u, 0LL);
      v6 = v27;
      goto LABEL_29;
    }
    ID2D1Effect::SetInputEffect(v5, v18, v27);
    ReleaseInterface<ID2D1Effect>((__int64 *)&v27);
    v6 = v27;
LABEL_20:
    if ( ++v15 >= SpinCount_low )
    {
      goto LABEL_8;
    }
  }
  v9 = -2147467263;
  v24 = 82;
LABEL_3:
  v10 = v9;
LABEL_28:
  MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, v10, v24, 0LL);
LABEL_29:
  v14 = v30;
LABEL_30:
  *v14 = 0LL;
LABEL_31:
  if ( v5 )
  {
    (*(void (__fastcall **)(ID2D1Effect *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  LODWORD(this->SpinCount) ^= (LODWORD(this->SpinCount) ^ (2 * (LODWORD(this->SpinCount) >> 1) - 2)) & 6;
  return (unsigned int)v9;
}
