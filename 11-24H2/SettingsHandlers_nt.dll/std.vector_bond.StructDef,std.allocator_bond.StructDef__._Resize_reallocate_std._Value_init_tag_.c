/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callers:
 *     ?NewSchemaDef@?$SchemaCache@UUnknown@bond@@X@detail@bond@@SA?AUSchemaDef@3@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

_QWORD *std::vector<bond::StructDef>::_Resize_reallocate<std::_Value_init_tag>()
{
  unsigned __int64 v0; // rsi
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rax
  __int64 v3; // r14
  _QWORD *v4; // rbx
  _QWORD *result; // rax
  bond::Metadata *v6; // [rsp+58h] [rbp+10h]
  unsigned __int64 v7; // [rsp+60h] [rbp+18h]

  v0 = 0x84BDA12F684BDA13uLL
     * ((__int64)(*((_QWORD *)&bond::detail::SchemaCache<bond::Unknown,void>::schema + 1)
                - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3);
  v1 = (0x84BDA12F684BDA13uLL * ((qword_18040E198 - (__int64)bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3)) >> 1;
  if ( 0x84BDA12F684BDA13uLL * ((qword_18040E198 - (__int64)bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3) > 0x12F684BDA12F684LL - v1 )
  {
    v2 = 0x12F684BDA12F684LL;
LABEL_3:
    v7 = v2;
    goto LABEL_4;
  }
  v2 = v1
     - 0x7B425ED097B425EDLL * ((qword_18040E198 - (__int64)bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3);
  if ( !v2 )
  {
    v2 = 1LL;
    goto LABEL_3;
  }
  v7 = v1
     - 0x7B425ED097B425EDLL * ((qword_18040E198 - (__int64)bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3);
  if ( v2 > 0x12F684BDA12F684LL )
  {
    std::_Throw_bad_array_new_length();
  }
LABEL_4:
  v3 = 27 * v2;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(216 * v2);
  try
  {
    v6 = std::_Uninitialized_value_construct_n<std::allocator<bond::StructDef>>((bond::Metadata *)&v4[27 * v0], 1 - v0);
    std::_Uninitialized_copy<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>>(
      (const struct bond::TypeDef **)bond::detail::SchemaCache<bond::Unknown,void>::schema,
      *((const struct bond::TypeDef ***)&bond::detail::SchemaCache<bond::Unknown,void>::schema + 1),
      (__int64)v4,
      (__int64)&bond::detail::SchemaCache<bond::Unknown,void>::schema);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<bond::StructDef>>((void **)&v4[27 * v0], v6);
    std::_Deallocate<16,0>(v4, 216 * v7);
    throw;
  }
  if ( (_QWORD)bond::detail::SchemaCache<bond::Unknown,void>::schema )
  {
    std::_Destroy_range<std::allocator<bond::StructDef>>(
      (void **)bond::detail::SchemaCache<bond::Unknown,void>::schema,
      *((bond::StructDef **)&bond::detail::SchemaCache<bond::Unknown,void>::schema + 1));
    std::_Deallocate<16,0>(
      (void *)bond::detail::SchemaCache<bond::Unknown,void>::schema,
      8 * ((qword_18040E198 - (__int64)bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3));
  }
  *(_QWORD *)&bond::detail::SchemaCache<bond::Unknown,void>::schema = v4;
  *((_QWORD *)&bond::detail::SchemaCache<bond::Unknown,void>::schema + 1) = v4 + 27;
  result = &v4[v3];
  qword_18040E198 = (__int64)&v4[v3];
  return result;
}
