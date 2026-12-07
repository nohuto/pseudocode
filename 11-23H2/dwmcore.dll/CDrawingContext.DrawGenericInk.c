/*
 * XREFs of ?DrawGenericInk@CDrawingContext@@UEAAJPEAUIDCompositionDirectInkWetStrokePartner@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTryIgnoreCpuClippingScope@CDrawingContext@@QEAA@XZ
 *     ?DrawGenericInk@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAUIDCompositionDirectInkWetStrokePartner@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@M_N@Z
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?HasDeferredD2DLayers@CScopedClipStack@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::DrawGenericInk(
        CDrawingContext *this,
        struct IDCompositionDirectInkWetStrokePartner *a2,
        bool a3)
{
  unsigned __int64 v3; // r15
  __int64 v7; // rcx
  unsigned int v8; // ebx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  char *v11; // rsi
  int v12; // eax
  float v13; // xmm0_4
  int v14; // ecx
  enum D2D1_PRIMITIVE_BLEND v15; // r8d
  int v16; // ecx
  enum D2D1_PRIMITIVE_BLEND v18; // [rsp+20h] [rbp-60h]
  CDrawingContext *v19; // [rsp+40h] [rbp-40h] BYREF
  __int128 v20; // [rsp+48h] [rbp-38h] BYREF
  __int128 v21; // [rsp+58h] [rbp-28h] BYREF
  int v22; // [rsp+68h] [rbp-18h]
  int v23; // [rsp+6Ch] [rbp-14h]

  v19 = 0LL;
  v3 = (unsigned __int64)this + 8;
  if ( (**((unsigned __int8 (__fastcall ***)(char *))this + 1))((char *)this + 8) )
  {
    v8 = -2147467263;
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, 0x80004001, 0x2FBu, 0LL);
    goto LABEL_22;
  }
  if ( CScopedClipStack::HasDeferredD2DLayers((CDrawingContext *)((char *)this + 880)) )
  {
    v9 = (*(__int64 (__fastcall **)(struct IDCompositionDirectInkWetStrokePartner *, __int128 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           &v20);
    v8 = v9;
    if ( v9 < 0 )
    {
      v18 = 771;
      goto LABEL_21;
    }
    v22 = 0;
    v11 = (char *)this - 16;
    v23 = 0;
    v21 = v20;
    v9 = CDrawingContext::CTryIgnoreCpuClippingScope::Enter(
           (__int64 *)&v19,
           (__int64)this - 16,
           (struct MilRectF *)&v21,
           0LL);
    v8 = v9;
    if ( v9 < 0 )
    {
      v18 = 773;
LABEL_21:
      MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, v18, 0LL);
      goto LABEL_22;
    }
  }
  else
  {
    v11 = (char *)this - 16;
  }
  v9 = (*(__int64 (__fastcall **)(CDrawingContext *))(*(_QWORD *)this + 112LL))(this);
  v8 = v9;
  if ( v9 < 0 )
  {
    v18 = 776;
    goto LABEL_21;
  }
  v12 = *((_DWORD *)this + 808);
  if ( v12 )
  {
    v13 = *(float *)(*((_QWORD *)this + 406) + 4LL * (unsigned int)(v12 - 1));
  }
  else
  {
    v13 = *(float *)&FLOAT_1_0;
  }
  v14 = *((_DWORD *)this + 81);
  v15 = D2D1_PRIMITIVE_BLEND_SOURCE_OVER;
  if ( v14 )
  {
    v16 = v14 - 1;
    if ( v16 )
    {
      if ( v16 == 3 )
      {
        v15 = D2D1_PRIMITIVE_BLEND_MIN;
      }
    }
    else
    {
      v15 = D2D1_PRIMITIVE_BLEND_COPY;
    }
  }
  v9 = CD2DContext::DrawGenericInk(
         (CD2DContext *)(*((_QWORD *)this + 3) + 16LL),
         (const struct ID2DContextOwner *)(v3 & -(__int64)(v11 != 0LL)),
         a2,
         (enum D2D1_ANTIALIAS_MODE)(*((_DWORD *)this + 80) != 0),
         v15,
         v13,
         a3);
  v8 = v9;
  if ( v9 < 0 )
  {
    v18 = 783;
    goto LABEL_21;
  }
LABEL_22:
  CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope(&v19);
  return v8;
}
