/*
 * XREFs of ?CreatePolygonAndPushToBspTree@CBspPreComputeHelper@@AEAAJPEAVCVisual@@_N11@Z
 * Callers:
 *     ?CheckVisibilityAndInsertIntoBspTree@CBspPreComputeHelper@@AEAAJPEAVCVisual@@_N@Z
 * Callees:
 *     ??$ReleaseInterface@VCPolygon@@@@YAXAEAPEAVCPolygon@@@Z
 *     ??0CBspNode@@QEAA@_N@Z
 *     ??2CBspNode@@SAPEAX_K@Z
 *     ?GetPolygonNoRef@CVisual@@IEAAJPEAVCMILMatrix@@MIW4Enum@MilBitmapBorderMode@@W43MilCompositingMode@@W43MilBitmapInterpolationMode@@_N44PEAPEAVCPolygon@@@Z
 *     ?GetTopByReference@?$CWatermarkStack@M$0EA@$01$09@@QEBAPEBMXZ
 *     ?GetTopByReference@?$CWatermarkStack@PEAVCBspNode@@$0EA@$01$09@@QEBAPEBQEAVCBspNode@@XZ
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@PEAVCBspNode@@$0EA@$01$09@@QEAA_NPEAPEAVCBspNode@@@Z
 *     ?Push@?$CWatermarkStack@PEAVCBspNode@@$0EA@$01$09@@QEAAJAEBQEAVCBspNode@@@Z
 *     ?PushPolygon@CBspNode@@QEAAJPEAVCPolygon@@_N@Z
 */

__int64 __fastcall CBspPreComputeHelper::CreatePolygonAndPushToBspTree(
        CBspPreComputeHelper *this,
        struct CVisual *a2,
        char a3,
        char a4,
        char a5)
{
  const struct CMILMatrix *TopByReference; // rax
  int v10; // ecx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  char *v14; // rax
  char v15; // bl
  float *v16; // rax
  int *v17; // r8
  int v18; // r9d
  int v19; // r10d
  int v20; // r11d
  signed __int32 PolygonNoRef; // eax
  __int64 v22; // rcx
  unsigned int v23; // ebx
  int *v24; // rcx
  CBspNode *v25; // rsi
  CBspNode *v26; // rax
  __int64 v27; // rcx
  signed __int32 v28; // eax
  __int64 v29; // rcx
  signed __int32 v30; // eax
  __int64 v31; // rcx
  CBspNode *v33; // [rsp+68h] [rbp-21h] BYREF
  _OWORD v34[4]; // [rsp+78h] [rbp-11h] BYREF
  int v35; // [rsp+B8h] [rbp+2Fh]
  struct CPolygon *v36; // [rsp+E8h] [rbp+5Fh] BYREF

  TopByReference = CMatrixStack::GetTopByReference((CBspPreComputeHelper *)((char *)this + 96));
  v36 = 0LL;
  v10 = *((_DWORD *)this + 72);
  v11 = *((_OWORD *)TopByReference + 1);
  v34[0] = *(_OWORD *)TopByReference;
  v12 = *((_OWORD *)TopByReference + 2);
  v34[1] = v11;
  v13 = *((_OWORD *)TopByReference + 3);
  v35 = *((_DWORD *)TopByReference + 16);
  v14 = 0LL;
  v34[2] = v12;
  v34[3] = v13;
  if ( v10 )
  {
    v14 = (char *)(*((_QWORD *)this + 38) + (unsigned int)(v10 - 1));
  }
  v15 = *v14;
  v16 = (float *)CWatermarkStack<float,64,2,10>::GetTopByReference((__int64)this + 256);
  PolygonNoRef = CVisual::GetPolygonNoRef(
                   (__int64)a2,
                   (__int64)v34,
                   *v16,
                   *v17,
                   v18,
                   v19,
                   v20,
                   a4,
                   v15,
                   a5,
                   (__int64 *)&v36);
  v23 = PolygonNoRef;
  if ( PolygonNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, PolygonNoRef, 0x1BCu, 0LL);
    goto LABEL_13;
  }
  v25 = *(CBspNode **)CWatermarkStack<CBspNode *,64,2,10>::GetTopByReference((__int64)this);
  if ( v25 )
  {
    goto LABEL_10;
  }
  CWatermarkStack<CBspNode *,64,2,10>::Pop(v24, 0LL);
  v26 = (CBspNode *)CBspNode::operator new();
  if ( !v26 || (v33 = CBspNode::CBspNode(v26, a3), (v25 = v33) == 0LL) )
  {
    v23 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v27, 0LL, 0, 0x8007000E, 0x1C7u, 0LL);
    goto LABEL_13;
  }
  v28 = CWatermarkStack<CBspNode *,64,2,10>::Push((unsigned int *)this, &v33);
  v23 = v28;
  if ( v28 >= 0 )
  {
LABEL_10:
    v30 = CBspNode::PushPolygon(v25, v36, a3);
    v23 = v30;
    if ( v30 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v31, 0LL, 0, v30, 0x1CCu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, v28, 0x1C9u, 0LL);
  }
LABEL_13:
  ReleaseInterface<CPolygon>((__int64 *)&v36);
  return v23;
}
