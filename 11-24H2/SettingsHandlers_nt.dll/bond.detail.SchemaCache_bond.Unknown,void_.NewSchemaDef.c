/*
 * XREFs of ?NewSchemaDef@?$SchemaCache@UUnknown@bond@@X@detail@bond@@SA?AUSchemaDef@3@XZ
 * Callers:
 *     _dynamic_initializer_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??0?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ
 *     ??1StructDef@bond@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
__int128 *bond::detail::SchemaCache<bond::Unknown,void>::NewSchemaDef()
{
  char v0; // dl
  void **v1; // rsi
  unsigned __int64 v2; // rcx
  __int64 v3; // rdi
  void **v4; // rbx

  bond::detail::SchemaCache<bond::Unknown,void>::schema = 0LL;
  qword_18040E198 = 0LL;
  word_18040E1A4 = 0;
  bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>(&qword_18040E1A8);
  bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>(&qword_18040E1B0);
  byte_18040E1B8 = v0;
  dword_18040E1A0 = 10;
  v1 = (void **)*((_QWORD *)&bond::detail::SchemaCache<bond::Unknown,void>::schema + 1);
  v2 = 0x84BDA12F684BDA13uLL
     * ((__int64)(*((_QWORD *)&bond::detail::SchemaCache<bond::Unknown,void>::schema + 1)
                - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3);
  if ( v2 <= 1 )
  {
    if ( !v2 )
    {
      if ( 0x84BDA12F684BDA13uLL
         * ((qword_18040E198 - (__int64)bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3) )
      {
        *((_QWORD *)&bond::detail::SchemaCache<bond::Unknown,void>::schema + 1) = std::_Uninitialized_value_construct_n<std::allocator<bond::StructDef>>(
                                                                                    *((bond::Metadata **)&bond::detail::SchemaCache<bond::Unknown,void>::schema
                                                                                    + 1),
                                                                                    1LL);
      }
      else
      {
        std::vector<bond::StructDef>::_Resize_reallocate<std::_Value_init_tag>();
      }
    }
  }
  else
  {
    v3 = bond::detail::SchemaCache<bond::Unknown,void>::schema + 216;
    v4 = (void **)(bond::detail::SchemaCache<bond::Unknown,void>::schema + 216);
    if ( (_QWORD)bond::detail::SchemaCache<bond::Unknown,void>::schema + 216LL != *((_QWORD *)&bond::detail::SchemaCache<bond::Unknown,void>::schema
                                                                                  + 1) )
    {
      do
      {
        bond::StructDef::~StructDef(v4);
        v4 += 27;
      }
      while ( v4 != v1 );
    }
    *((_QWORD *)&bond::detail::SchemaCache<bond::Unknown,void>::schema + 1) = v3;
  }
  return &bond::detail::SchemaCache<bond::Unknown,void>::schema;
}
