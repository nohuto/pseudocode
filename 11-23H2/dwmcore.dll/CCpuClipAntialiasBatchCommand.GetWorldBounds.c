/*
 * XREFs of ?GetWorldBounds@CCpuClipAntialiasBatchCommand@@QEBAXPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?AddRenderingCommand@CBatchOptimizer@@QEAAX$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?Render@CHWDrawListEntry@@UEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ?CalcBoundingRect@CCpuClipAntialiasSink@@QEBAXW4TemplateID@1@AEBUBounds@1@PEAUD2D_RECT_F@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CCpuClipAntialiasBatchCommand::GetWorldBounds(__int64 a1, float *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edx
  struct MilRectF *v6; // rdx
  __int128 *v8; // rax
  __int128 v9; // [rsp+20h] [rbp-30h] BYREF
  __int128 v10; // [rsp+30h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_DWORD *)(a1 + 96);
  if ( !v5 && *(float *)(a1 + 104) == *(float *)(v4 + 92) && *(float *)(a1 + 108) == *(float *)(v4 + 96) )
  {
    v8 = (__int128 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
    v6 = (struct MilRectF *)&v9;
    v9 = *v8;
  }
  else
  {
    CCpuClipAntialiasSink::CalcBoundingRect(*(_QWORD *)(v4 + 80), v5, a1 + 100, (float *)&v9);
    v6 = (struct MilRectF *)&v10;
    v10 = v9;
  }
  return CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)(a1 + 16), v6, a2);
}
