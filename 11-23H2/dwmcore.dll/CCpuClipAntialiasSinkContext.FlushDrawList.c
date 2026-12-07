/*
 * XREFs of ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 * Callers:
 *     ?ApplyDeferredD2DLayersInScope@CScopedClipStack@@QEAAJPEAVCDrawingContext@@@Z
 *     ?Pop@CDrawingContext@@UEAAJXZ
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?clear@?$vector_facade@USinkRenderParameters@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkRenderParameters@CCpuClipAntialiasSinkContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear_region@?$vector_facade@URampPair@CoordMap@@V?$buffer_impl@URampPair@CoordMap@@$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?ProcessRenderCommands_OcclusionPass@CCpuClipAntialiasSinkContext@@AEBAXIPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ProcessRenderCommands_OverlapPass@CCpuClipAntialiasSinkContext@@AEBAXIPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEAV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ProcessRenderCommands_RenderPass@CCpuClipAntialiasSinkContext@@AEBAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCpuClipAntialiasSinkContext::FlushDrawList(
        CCpuClipAntialiasSinkContext *this,
        struct CDrawingContext *a2,
        unsigned int a3)
{
  __int64 v3; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD **v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  _BYTE *v13; // r8
  _BYTE *v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  unsigned __int64 v17; // r8
  int v18; // eax
  unsigned int v19; // esi
  __int64 v20; // rdx
  _BYTE *v21; // rcx
  unsigned __int64 v22; // r8
  _QWORD **v23; // rdx
  _QWORD *v24; // rcx
  _QWORD *v25; // rbx
  void *v26; // [rsp+30h] [rbp-49h] BYREF
  __int64 v27; // [rsp+38h] [rbp-41h]
  int v28[2]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE *v29; // [rsp+48h] [rbp-31h]
  char *v30; // [rsp+50h] [rbp-29h]
  _BYTE v31[48]; // [rsp+58h] [rbp-21h] BYREF
  char v32; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = a3;
  if ( !CCommonRegistryData::CpuClipAASinkEnableRender )
  {
LABEL_5:
    detail::vector_facade<CCpuClipAntialiasSinkContext::SinkRenderParameters,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkRenderParameters,10,1,detail::liberal_expansion_policy>>::clear((__int64 *)(*((_QWORD *)this + 2) + 8LL + 432 * v3));
    return 0LL;
  }
  v27 = 0LL;
  v6 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v6 = v6;
  v6[1] = v6;
  v26 = v6;
  CCpuClipAntialiasSinkContext::ProcessRenderCommands_OcclusionPass((__int64)this, v3, (_QWORD **)&v26);
  if ( !v27 )
  {
LABEL_3:
    v8 = (_QWORD **)v26;
    **((_QWORD **)v26 + 1) = 0LL;
    v9 = *v8;
    if ( v9 )
    {
      do
      {
        v11 = (_QWORD *)*v9;
        operator delete(v9);
        v9 = v11;
      }
      while ( v11 );
    }
    operator delete(v26);
    goto LABEL_5;
  }
  if ( CCommonRegistryData::CpuClipAASinkEnableIntermediates )
  {
    *(_QWORD *)v28 = v31;
    v29 = v31;
    v30 = &v32;
    CCpuClipAntialiasSinkContext::ProcessRenderCommands_OverlapPass(v7, v3, (__int64)&v26, (__int64 *)v28);
    v13 = v29;
    v14 = *(_BYTE **)v28;
    if ( v29 != *(_BYTE **)v28 )
    {
      v15 = CCpuClipAntialiasSinkContext::ProcessRenderCommands_OffscreenRenderPass(
              (__int64)this,
              (__int64)a2,
              v3,
              (unsigned int **)&v26,
              (__int64 *)v28);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          127LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
          (const char *)(unsigned int)v15);
        v21 = *(_BYTE **)v28;
        v22 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v29[-*(_QWORD *)v28] >> 2);
        if ( v22 )
        {
          detail::vector_facade<CoordMap::RampPair,detail::buffer_impl<CoordMap::RampPair,6,1,detail::liberal_expansion_policy>>::clear_region(
            (__int64 *)v28,
            v20,
            v22);
          v21 = *(_BYTE **)v28;
        }
        *(_QWORD *)v28 = 0LL;
        if ( v21 == v31 )
        {
          v21 = 0LL;
        }
        operator delete(v21);
        std::list<CCpuClipAntialiasSinkContext::SinkRenderCommand>::~list<CCpuClipAntialiasSinkContext::SinkRenderCommand>(&v26);
        return v16;
      }
      v13 = v29;
      v14 = *(_BYTE **)v28;
    }
    v17 = 0xAAAAAAAAAAAAAAABuLL * ((v13 - v14) >> 2);
    if ( v17 )
    {
      detail::vector_facade<CoordMap::RampPair,detail::buffer_impl<CoordMap::RampPair,6,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)v28,
        v12,
        v17);
      v14 = *(_BYTE **)v28;
    }
    *(_QWORD *)v28 = 0LL;
    if ( v14 == v31 )
    {
      v14 = 0LL;
    }
    operator delete(v14);
  }
  v18 = CCpuClipAntialiasSinkContext::ProcessRenderCommands_RenderPass((__int64)this, (__int64)a2, v3, (__int64 **)&v26);
  v19 = v18;
  if ( v18 >= 0 )
  {
    goto LABEL_3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    131LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
    (const char *)(unsigned int)v18);
  v23 = (_QWORD **)v26;
  **((_QWORD **)v26 + 1) = 0LL;
  v24 = *v23;
  if ( *v23 )
  {
    do
    {
      v25 = (_QWORD *)*v24;
      std::_Deallocate<16,0>(v24, 0x20uLL);
      v24 = v25;
    }
    while ( v25 );
  }
  std::_Deallocate<16,0>(v26, 0x20uLL);
  return v19;
}
