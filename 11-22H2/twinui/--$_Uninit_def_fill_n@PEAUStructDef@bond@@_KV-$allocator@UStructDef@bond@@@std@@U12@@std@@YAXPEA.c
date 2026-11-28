/*
 * XREFs of ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18005F2DC
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18005F190 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x18005F34C (--0Metadata@bond@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        bond::Metadata *this,
        __int64 a2)
{
  bond::Metadata *v3; // rbx
  __int64 result; // rax
  bond::StructDef *i; // rbx
  bond::Metadata *v6; // [rsp+30h] [rbp+8h]

  v3 = this;
  while ( a2 )
  {
    try
    {
      result = bond::Metadata::Metadata(v3);
      *((_QWORD *)v3 + 24) = 0LL;
      *((_QWORD *)v3 + 25) = 0LL;
      *((_QWORD *)v3 + 26) = 0LL;
      *((_QWORD *)v3 + 27) = 0LL;
      --a2;
      v3 = (bond::Metadata *)((char *)v3 + 224);
      v6 = v3;
    }
    catch ( ... )
    {
      for ( i = this; i != v6; i = (bond::StructDef *)((char *)i + 224) )
        bond::StructDef::~StructDef(i);
      throw;
    }
  }
  return result;
}
