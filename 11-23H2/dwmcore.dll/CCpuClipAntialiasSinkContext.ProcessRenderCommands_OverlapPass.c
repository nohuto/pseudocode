/*
 * XREFs of ?ProcessRenderCommands_OverlapPass@CCpuClipAntialiasSinkContext@@AEBAXIPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEAV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callers:
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 * Callees:
 *     ?reserve_region@?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUBounds@CCpuClipAntialiasSink@@_K0@Z
 *     std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_0c3994cbe405861b61e36de8c3dd15dd___
 *     std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_894843b827d9c4fe3ec8d7f4d554a50c___
 */

__int64 __fastcall CCpuClipAntialiasSinkContext::ProcessRenderCommands_OverlapPass(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v4; // rsi
  float v7; // xmm0_4
  unsigned __int64 v8; // rax
  float v9; // xmm1_4
  float **v10; // rbx
  float v11; // r14d
  __int64 v12; // xmm6_8
  float v13; // xmm2_4
  __int64 result; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-20h]
  char v18; // [rsp+68h] [rbp+28h]

  v4 = a3;
  LOBYTE(a3) = v18;
  std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_894843b827d9c4fe3ec8d7f4d554a50c___(
    *(float ***)v4,
    *(_QWORD *)(v4 + 8),
    a3);
  v7 = FLOAT_N3_4028235e38;
  v8 = 0LL;
  v9 = FLOAT_3_4028235e38;
  LOWORD(v17) = a2;
  v10 = *(float ***)v4;
  v11 = FLOAT_N3_4028235e38;
  *((float *)&v17 + 1) = FLOAT_3_4028235e38;
  v12 = v17;
  while ( 1 )
  {
    v10 = (float **)*v10;
    if ( v10 == *(float ***)v4 )
    {
      break;
    }
    v13 = *((float *)v10 + 7);
    if ( v13 <= v9 || v7 <= *((float *)v10 + 6) )
    {
      if ( v8 > 1 )
      {
        v15 = detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
                a4,
                0xAAAAAAAAAAAAAAABuLL * ((a4[1] - *a4) >> 2));
        *(_QWORD *)v15 = v12;
        *(float *)(v15 + 8) = v11;
      }
      v12 = *(__int64 *)((char *)v10 + 20);
      v8 = 1LL;
      v11 = *((float *)v10 + 7);
      LODWORD(v17) = v12;
      v9 = *((float *)&v12 + 1);
      v7 = v11;
    }
    else
    {
      if ( *((float *)v10 + 6) <= v9 )
      {
        HIDWORD(v17) = *((_DWORD *)v10 + 6);
        v9 = *((float *)&v17 + 1);
        v12 = v17;
      }
      if ( v7 <= v13 )
      {
        v7 = *((float *)v10 + 7);
        v11 = v7;
      }
      ++v8;
    }
  }
  if ( v8 > 1 )
  {
    v16 = detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
            a4,
            0xAAAAAAAAAAAAAAABuLL * ((a4[1] - *a4) >> 2));
    *(_QWORD *)v16 = v12;
    *(float *)(v16 + 8) = v11;
  }
  result = *a4;
  if ( a4[1] != *a4 )
  {
    return std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_0c3994cbe405861b61e36de8c3dd15dd___(
             *(__int64 **)v4,
             *(_QWORD *)(v4 + 8),
             v18);
  }
  return result;
}
