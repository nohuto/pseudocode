/*
 * XREFs of ?InitializeForFormatConversion@CScanPipeline@@QEAAJAEBUPixelFormatInfo@@0IE@Z
 * Callers:
 *     ?Initialize@CFormatConverter@@IEAAJPEAVIBitmapSource@@AEBUPixelFormatInfo@@N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AddOp_Binary@ScanPipelineBuilder@@QEAAJP6AXPEBUPipelineParams@@PEBUScanOpParams@@@ZPEAUOpSpecificData@@W4Subpipe@1@@Z
 *     ?Append_Convert@ScanPipelineBuilder@@QEAAJAEBUPixelFormatInfo@@0W4Subpipe@1@@Z
 *     ?ConvertDestBufferReferences@ScanPipelineBuilder@@IEAAJXZ
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResetPipeline@CScanPipeline@@MEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CScanPipeline::InitializeForFormatConversion(
        void **this,
        const struct PixelFormatInfo *a2,
        const struct PixelFormatInfo *a3,
        unsigned int a4)
{
  __int64 v8; // r14
  signed __int32 v9; // eax
  __int64 v10; // rcx
  DWORD v11; // ebx
  __int64 v12; // r14
  _QWORD *v13; // rdx
  __int64 *v14; // r9
  __int64 v15; // r10
  __int64 v16; // rcx
  int appended; // eax
  __int64 v18; // rcx
  _QWORD *v19; // r8
  void (__fastcall *v20)(const struct PipelineParams *, const struct ScanOpParams *); // rdx
  DWORD v21; // r9d
  signed __int32 v22; // eax
  __int64 v23; // rcx
  unsigned int v25; // [rsp+20h] [rbp-78h]
  _QWORD v26[2]; // [rsp+30h] [rbp-68h] BYREF
  __int16 v27; // [rsp+40h] [rbp-58h]
  char v28; // [rsp+42h] [rbp-56h]
  int v29; // [rsp+44h] [rbp-54h]
  __m128i si128; // [rsp+48h] [rbp-50h]

  CScanPipeline::ResetPipeline((CScanPipeline *)this);
  operator delete(this[80]);
  this[80] = 0LL;
  v8 = a4;
  v9 = HrMalloc(0x30uLL, a4, this + 80);
  v11 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0x33u, 0LL);
    v25 = 66;
    goto LABEL_23;
  }
  v12 = 16 * v8;
  v13 = this + 81;
  v14 = (__int64 *)(this + 80);
  v15 = 2LL;
  do
  {
    v16 = *v14++;
    *v13++ = v12 + v16;
    --v15;
  }
  while ( v15 );
  v29 = 0;
  v27 = 257;
  v28 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v26[0] = this;
  v26[1] = this + 80;
  appended = ScanPipelineBuilder::Append_Convert((__int64)v26, (__int64)a2, (__int64)a3, (__int64)v14);
  v11 = appended;
  if ( appended < 0 )
  {
    v25 = 81;
    goto LABEL_18;
  }
  if ( !*(_DWORD *)(v26[0] + 32LL) )
  {
    if ( *(_DWORD *)a2 == 2 )
    {
      v20 = Copy_128;
    }
    else if ( *(_DWORD *)a2 == 10 || *(_DWORD *)a2 == 11 )
    {
      v20 = Copy_64;
    }
    else
    {
      v20 = *(_DWORD *)a2 == 24 || *(_DWORD *)a2 == 28 || (unsigned int)(*(_DWORD *)a2 - 87) < 2 ? Copy_32 : 0LL;
    }
    appended = ScanPipelineBuilder::AddOp_Binary((__int64)v26, (__int64)v20, v19);
    v11 = appended;
    if ( appended < 0 )
    {
      v25 = 93;
LABEL_18:
      v21 = appended;
LABEL_24:
      MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v21, v25, 0LL);
      return v11;
    }
  }
  v22 = ScanPipelineBuilder::ConvertDestBufferReferences((ScanPipelineBuilder *)v26);
  v11 = v22;
  if ( v22 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, v22, 0x95u, 0LL);
    v25 = 96;
LABEL_23:
    v21 = v11;
    goto LABEL_24;
  }
  return v11;
}
