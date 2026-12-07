/*
 * XREFs of ?ComputeShadowPath@CProjectedShadow@@AEBA?AW4Enum@ShadowPath@@PEAVCDrawingContext@@@Z
 * Callers:
 *     ?Draw@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?CanUseFastShadow@CProjectedShadow@@AEBA_NXZ
 *     ?GetBlurForBoundary@CProjectedShadow@@AEBAMW4Enum@ApproxBlurStageBoundary@@@Z
 *     ?IsShadowAxisAlignedRectToReceiver@CProjectedShadow@@AEBA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectedShadow::ComputeShadowPath(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  float v11; // xmm1_4
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx

  v6 = 0;
  if ( CProjectedShadow::CanUseFastShadow((CProjectedShadowCaster **)a1, a2, a3, a4) )
  {
    return 1LL;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 72) + 96LL) + 216LL))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 96LL)) != 1
    || !CProjectedShadow::IsShadowAxisAlignedRectToReceiver((CProjectedShadowCaster **)a1, v8, v9, v10) )
  {
    return 0LL;
  }
  v11 = *(float *)(a1 + 96);
  if ( v11 >= CProjectedShadow::GetBlurForBoundary(a1, 3) )
  {
    return 5LL;
  }
  v13 = *(_QWORD *)(a2 + 40);
  if ( *(int *)(v13 + 584) < 37632 || *(_BYTE *)(v13 + 1505) )
  {
    return 0LL;
  }
  if ( v11 >= CProjectedShadow::GetBlurForBoundary(v12, 2) )
  {
    return 4LL;
  }
  LOBYTE(v6) = v11 >= CProjectedShadow::GetBlurForBoundary(v14, 1);
  return (unsigned int)(v6 + 2);
}
