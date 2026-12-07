/*
 * XREFs of ?ApplyState@CExternalLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?ApplyState@CColorSpaceLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@CGammaBlendLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@CLinearInterpolationLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@CTreeEffectLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?ApplyRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushDeviceTransform@CDrawingContext@@IEAAJAEBVCMILMatrix@@PEA_N@Z
 *     ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExternalLayer::ApplyState(CExternalLayer *this, struct CDrawingContext *a2)
{
  signed __int32 v4; // eax
  __int64 v5; // rcx
  unsigned __int32 v6; // ebx
  signed __int32 v7; // eax
  __int64 v8; // rcx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v13; // r8
  bool v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0;
  v4 = (*(__int64 (__fastcall **)(CExternalLayer *, struct CDrawingContext *, char *))(*(_QWORD *)this + 64LL))(
         this,
         a2,
         (char *)this + 48);
  v6 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, v4, 0xB3u, 0LL);
    goto LABEL_11;
  }
  v7 = CDrawingContext::PushDeviceTransform(
         a2,
         (CExternalLayer *)((char *)this + 48),
         (struct Windows::Foundation::Numerics::float4x4 *)&v14);
  v6 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0xB7u, 0LL);
    goto LABEL_11;
  }
  *((_BYTE *)this + 32) = 1;
  v9 = CExternalLayer::ApplyRenderTarget(this, a2);
  v6 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0xBBu, 0LL);
LABEL_11:
    CExternalLayer::RestoreState(this, a2, v13);
    return v6;
  }
  if ( !v14 || !(*(unsigned __int8 (__fastcall **)(CExternalLayer *))(*(_QWORD *)this + 72LL))(this) )
  {
    v11 = *((_QWORD *)a2 + 1009);
    *((_QWORD *)a2 + 1009) = 0LL;
    *((_QWORD *)this + 5) = v11;
  }
  return v6;
}
