/*
 * XREFs of _anonymous_namespace_::FrameSequenceInfo::_FrameSequenceInfo
 * Callers:
 *     _anonymous_namespace_::_dynamic_atexit_destructor_for___currentSequence__
 *     _anonymous_namespace_::SealCurrentFrameSequence
 *     std::_Destroy_range_std::allocator__anonymous_namespace_::FrameSequenceInfo___
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@PEAU?$_Tree_node@_KPEAX@1@@Z
 *     std::_Tree_val_std::_Tree_simple_types_std::pair__anonymous_namespace_::AnimationId_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______::_Erase_tree_std::allocator_std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const____void_______
 */

void __fastcall anonymous_namespace_::FrameSequenceInfo::_FrameSequenceInfo(void **a1)
{
  void **v1; // rbx

  v1 = a1 + 56;
  std::_Tree_val_std::_Tree_simple_types_std::pair__anonymous_namespace_::AnimationId_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______::_Erase_tree_std::allocator_std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const____void_______(
    (__int64)(a1 + 56),
    (__int64)(a1 + 56),
    *((_QWORD *)a1[56] + 1));
  std::_Deallocate<16,0>(*v1, 0x38uLL);
  std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_tree<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
    (__int64)(a1 + 53),
    (__int64)(a1 + 53),
    *((_QWORD *)a1[53] + 1));
  std::_Deallocate<16,0>(a1[53], 0x28uLL);
  std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_tree<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
    (__int64)(a1 + 51),
    (__int64)(a1 + 51),
    *((_QWORD *)a1[51] + 1));
  std::_Deallocate<16,0>(a1[51], 0x28uLL);
}
