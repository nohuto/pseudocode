/*
 * XREFs of std::_Uninitialized_move__anonymous_namespace_::FrameSequenceInfo___std::allocator__anonymous_namespace_::FrameSequenceInfo___
 * Callers:
 *     std::vector__anonymous_namespace_::FrameSequenceInfo_std::allocator__anonymous_namespace_::FrameSequenceInfo___::_Emplace_reallocate__anonymous_namespace_::FrameSequenceInfo_const_&_
 * Callees:
 *     _anonymous_namespace_::FrameSequenceInfo::FrameSequenceInfo_0
 *     std::_Destroy_range_std::allocator__anonymous_namespace_::FrameSequenceInfo___
 */

void **__fastcall std::_Uninitialized_move__anonymous_namespace_::FrameSequenceInfo___std::allocator__anonymous_namespace_::FrameSequenceInfo___(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 480LL )
  {
    anonymous_namespace_::FrameSequenceInfo::FrameSequenceInfo_0((__int64)a3, i);
    a3 += 60;
  }
  std::_Destroy_range_std::allocator__anonymous_namespace_::FrameSequenceInfo___(a3, a3);
  return a3;
}
