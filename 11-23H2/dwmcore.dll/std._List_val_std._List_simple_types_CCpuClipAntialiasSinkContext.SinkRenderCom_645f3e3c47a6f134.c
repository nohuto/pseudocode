/*
 * XREFs of std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_0c3994cbe405861b61e36de8c3dd15dd___
 * Callers:
 *     ?ProcessRenderCommands_OverlapPass@CCpuClipAntialiasSinkContext@@AEBAXIPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEAV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_0c3994cbe405861b61e36de8c3dd15dd___
 * Callees:
 *     std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Merge_same__lambda_0c3994cbe405861b61e36de8c3dd15dd___
 *     std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_0c3994cbe405861b61e36de8c3dd15dd___
 */

__int64 __fastcall std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_0c3994cbe405861b61e36de8c3dd15dd___(
        __int64 *a1,
        unsigned __int64 a2,
        char a3)
{
  unsigned __int64 v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // r9
  _QWORD *v10; // rdi
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return *a1;
  }
  if ( a2 == 1 )
  {
    return *(_QWORD *)*a1;
  }
  v7 = a2 >> 1;
  v11 = std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_0c3994cbe405861b61e36de8c3dd15dd___(
          a1,
          a2 >> 1);
  v8 = (_QWORD *)std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_0c3994cbe405861b61e36de8c3dd15dd___(
                   &v11,
                   a2 - v7);
  LOBYTE(v9) = a3;
  v10 = v8;
  *a1 = (__int64)std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Merge_same__lambda_0c3994cbe405861b61e36de8c3dd15dd___(
                   *a1,
                   v11,
                   v8,
                   v9);
  return (__int64)v10;
}
