/*
 * XREFs of ?ProcessRenderCommands_RenderPass@CCpuClipAntialiasSinkContext@@AEBAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@@Z
 * Callers:
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 * Callees:
 *     ??$TakeItemFromCache@VCBatchCommand@@@CDrawListBatchManager@@CAJPEAV?$ShrinkableArray@PEAVCBatchCommand@@U?$UniqueLifetime@PEAVCBatchCommand@@@@@@PEAPEAVCBatchCommand@@@Z
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?InitializeForRendering@CBatchCommand@@QEAAXPEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubmitRenderCommand@CD2DContext@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@PEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCpuClipAntialiasSinkContext::ProcessRenderCommands_RenderPass(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 **a4)
{
  __int64 v4; // rdi
  __int64 v8; // r15
  int v9; // eax
  unsigned int v10; // ebx
  __int64 *v11; // rbx
  _BYTE *v12; // r12
  __int64 v13; // rax
  int v14; // edi
  CBatchCommand *v15; // rcx
  CBatchCommand *v16; // rcx
  __int64 v18; // rdx
  __int64 v19; // [rsp+30h] [rbp-20h]
  unsigned int v20[2]; // [rsp+40h] [rbp-10h] BYREF
  char v21; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  CBatchCommand *v23; // [rsp+90h] [rbp+40h] BYREF
  __int64 v24; // [rsp+98h] [rbp+48h]
  __int64 v25; // [rsp+A8h] [rbp+58h]

  v4 = *(_QWORD *)(a2 + 40);
  v24 = v4;
  v8 = *(_QWORD *)(a1 + 16) + 432LL * a3;
  if ( !a4[1] )
  {
    return 0LL;
  }
  v9 = CDrawingContext::ApplyRenderStateInternal((CDrawingContext *)a2, 1);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = *a4;
    while ( 1 )
    {
      do
      {
        v11 = (__int64 *)*v11;
        if ( v11 == *a4 )
        {
          return 0LL;
        }
        v19 = *(_QWORD *)(v8 + 8);
        v12 = *(_BYTE **)(v19 + 40LL * *((unsigned int *)v11 + 4));
        v25 = 5LL * *((unsigned int *)v11 + 4);
        v13 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 40LL))(v12);
      }
      while ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 48LL))(v13, a2) < 0 );
      if ( (v12[48] & 4) != 0 )
      {
        *(_BYTE *)(a2 + 8095) = 1;
      }
      v23 = 0LL;
      *(_QWORD *)v20 = 0LL;
      v21 = 1;
      v14 = CDrawListBatchManager::TakeItemFromCache<CBatchCommand>(v4 + 64, v20);
      if ( v21 )
      {
        v15 = v23;
        v23 = *(CBatchCommand **)v20;
        if ( v15 )
        {
          CBatchCommand::`scalar deleting destructor'(v15);
        }
      }
      if ( v14 < 0 )
      {
        break;
      }
      CBatchCommand::InitializeForRendering(
        (__int64)v23,
        v12,
        *(_DWORD *)(v19 + 8 * v25 + 12),
        *(float *)(v19 + 8 * v25 + 8),
        (CMILMatrix *)(a1 + 904));
      v16 = v23;
      *((_DWORD *)v23 + 24) = 0;
      *(_QWORD *)((char *)v16 + 100) = *(__int64 *)((char *)v11 + 20);
      *((_DWORD *)v16 + 27) = *((_DWORD *)v11 + 7);
      *((_OWORD *)v16 + 7) = *(_OWORD *)(a1 + 904);
      *((_OWORD *)v16 + 8) = *(_OWORD *)(a1 + 920);
      *((_OWORD *)v16 + 9) = *(_OWORD *)(a1 + 936);
      *((_OWORD *)v16 + 10) = *(_OWORD *)(a1 + 952);
      *((_DWORD *)v16 + 44) = *(_DWORD *)(a1 + 968);
      v14 = CD2DContext::SubmitRenderCommand(
              (CD2DContext *)(v24 + 16),
              (__int64 *)&v23,
              *(struct CHwLightCollectionBuffer **)(v19 + 8 * v25 + 16),
              *(struct ClipPlaneInfoRef **)(v19 + 8 * v25 + 24));
      if ( v14 < 0 )
      {
        v18 = 549LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
          (const char *)(unsigned int)v14);
        if ( v23 )
        {
          CBatchCommand::`scalar deleting destructor'(v23);
        }
        return (unsigned int)v14;
      }
      if ( v23 )
      {
        CBatchCommand::`scalar deleting destructor'(v23);
      }
      v4 = v24;
    }
    v18 = 533LL;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    507LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
