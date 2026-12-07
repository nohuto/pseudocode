/*
 * XREFs of ?CheckVisibilityAndInsertIntoBspTree@CBspPreComputeHelper@@AEAAJPEAVCVisual@@_N@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?CreatePolygonAndPushToBspTree@CBspPreComputeHelper@@AEAAJPEAVCVisual@@_N11@Z
 *     ?GetTopByReference@?$CWatermarkStack@W4Enum@MilBackfaceVisibility@@$0EA@$01$09@@QEBAPEBW4Enum@MilBackfaceVisibility@@XZ
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?IsFacingUser@CMILMatrix@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBspPreComputeHelper::CheckVisibilityAndInsertIntoBspTree(
        CBspPreComputeHelper *this,
        struct CVisual *a2,
        char a3)
{
  unsigned __int32 v6; // ebx
  const struct CMILMatrix *TopByReference; // rax
  const struct CMILMatrix *v8; // rax
  const struct Windows::Foundation::Numerics::float4x4 *v9; // rdx
  _DWORD *v10; // rax
  char v11; // r8
  char v12; // cl
  signed __int32 PolygonAndPushToBspTree; // eax
  __int64 v14; // rcx
  _OWORD v16[4]; // [rsp+30h] [rbp-58h] BYREF
  int v17; // [rsp+70h] [rbp-18h]

  v6 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(struct CVisual *))(*(_QWORD *)a2 + 248LL))(a2) || a3 )
  {
    TopByReference = CMatrixStack::GetTopByReference((CBspPreComputeHelper *)((char *)this + 64));
    v16[0] = *(_OWORD *)TopByReference;
    v16[1] = *((_OWORD *)TopByReference + 1);
    v16[2] = *((_OWORD *)TopByReference + 2);
    v16[3] = *((_OWORD *)TopByReference + 3);
    v17 = *((_DWORD *)TopByReference + 16);
    v8 = CMatrixStack::GetTopByReference((CBspPreComputeHelper *)((char *)this + 96));
    CMILMatrix::Multiply(v8, (const struct CMILMatrix *)v16, (struct CMILMatrix *)v16);
    CMILMatrix::IsFacingUser((CMILMatrix *)v16, v9);
    v10 = (_DWORD *)CWatermarkStack<enum MilBackfaceVisibility::Enum,64,2,10>::GetTopByReference((__int64)this + 128);
    v12 = 1;
    if ( !v11 )
    {
      if ( *v10 == 1 && !a3 )
      {
        return v6;
      }
      if ( *v10 )
      {
        v12 = 0;
      }
    }
    PolygonAndPushToBspTree = CBspPreComputeHelper::CreatePolygonAndPushToBspTree(this, a2, v11, v12, a3);
    v6 = PolygonAndPushToBspTree;
    if ( PolygonAndPushToBspTree < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, PolygonAndPushToBspTree, 0x11Eu, 0LL);
    }
  }
  return v6;
}
