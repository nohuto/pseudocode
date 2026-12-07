/*
 * XREFs of std::_Destroy_range_std::allocator__anonymous_namespace_::FrameSequenceInfo___
 * Callers:
 *     _anonymous_namespace_::FramesReport::_FramesReport
 *     std::_Uninitialized_move__anonymous_namespace_::FrameSequenceInfo___std::allocator__anonymous_namespace_::FrameSequenceInfo___
 *     std::vector__anonymous_namespace_::FrameSequenceInfo_std::allocator__anonymous_namespace_::FrameSequenceInfo___::_Change_array
 *     std::vector__anonymous_namespace_::FrameSequenceInfo_std::allocator__anonymous_namespace_::FrameSequenceInfo___::_Emplace_reallocate__anonymous_namespace_::FrameSequenceInfo_const_&_
 * Callees:
 *     _anonymous_namespace_::FrameSequenceInfo::_FrameSequenceInfo
 */

void __fastcall std::_Destroy_range_std::allocator__anonymous_namespace_::FrameSequenceInfo___(void **a1, void **a2)
{
  void **v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      anonymous_namespace_::FrameSequenceInfo::_FrameSequenceInfo(v3);
      v3 += 60;
    }
    while ( v3 != a2 );
  }
}
