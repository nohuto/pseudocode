/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Flist_node@U?$pair@U_GUID@@_N@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _EffectPack::CanProcessingModeBeParameterized_::_1_::dtor$10
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Flist_node<std::pair<_GUID,bool>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Flist_node<std::pair<_GUID,bool>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
  {
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)0x20);
  }
}
