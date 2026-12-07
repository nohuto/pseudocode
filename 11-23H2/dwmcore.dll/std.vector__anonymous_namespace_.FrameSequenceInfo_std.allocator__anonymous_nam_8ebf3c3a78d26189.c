/*
 * XREFs of std::vector__anonymous_namespace_::FrameSequenceInfo_std::allocator__anonymous_namespace_::FrameSequenceInfo___::_Emplace_reallocate__anonymous_namespace_::FrameSequenceInfo_const_&_
 * Callers:
 *     _anonymous_namespace_::SealCurrentFrameSequence
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     _anonymous_namespace_::FrameSequenceInfo::FrameSequenceInfo
 *     std::_Destroy_range_std::allocator__anonymous_namespace_::FrameSequenceInfo___
 *     std::_Uninitialized_move__anonymous_namespace_::FrameSequenceInfo___std::allocator__anonymous_namespace_::FrameSequenceInfo___
 *     std::vector__anonymous_namespace_::FrameSequenceInfo_std::allocator__anonymous_namespace_::FrameSequenceInfo___::_Change_array
 */

__int64 __fastcall std::vector__anonymous_namespace_::FrameSequenceInfo_std::allocator__anonymous_namespace_::FrameSequenceInfo___::_Emplace_reallocate__anonymous_namespace_::FrameSequenceInfo_const___(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  void **v12; // rbp
  __int64 v13; // r13
  __int64 v14; // r15
  __int64 v15; // rbx
  void **v16; // rdi

  v6 = (a2 - *a1) / 480;
  v7 = 0xEEEEEEEEEEEEEEEFuLL * ((a1[1] - *a1) >> 5);
  if ( v7 == 0x88888888888888LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v7 + 1;
  v9 = 0xEEEEEEEEEEEEEEEFuLL * ((a1[2] - *a1) >> 5);
  v10 = v9 >> 1;
  if ( v9 > 0x88888888888888LL - (v9 >> 1) )
  {
    v11 = 0x88888888888888LL;
  }
  else
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
    {
      v11 = v10 + v9;
    }
    if ( v11 > 0x88888888888888LL )
    {
      std::_Throw_bad_array_new_length();
    }
  }
  v12 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(480 * v11);
  v13 = (__int64)&v12[60 * v6];
  anonymous_namespace_::FrameSequenceInfo::FrameSequenceInfo(v13, a3);
  v14 = a1[1];
  v15 = *a1;
  if ( a2 == v14 )
  {
    v16 = v12;
    while ( v15 != v14 )
    {
      anonymous_namespace_::FrameSequenceInfo::FrameSequenceInfo((__int64)v16, v15);
      v16 += 60;
      v15 += 480LL;
    }
    std::_Destroy_range_std::allocator__anonymous_namespace_::FrameSequenceInfo___(v16, v16);
  }
  else
  {
    std::_Uninitialized_move__anonymous_namespace_::FrameSequenceInfo___std::allocator__anonymous_namespace_::FrameSequenceInfo___(
      *a1,
      a2,
      v12);
    std::_Uninitialized_move__anonymous_namespace_::FrameSequenceInfo___std::allocator__anonymous_namespace_::FrameSequenceInfo___(
      a2,
      a1[1],
      (void **)(v13 + 480));
  }
  std::vector__anonymous_namespace_::FrameSequenceInfo_std::allocator__anonymous_namespace_::FrameSequenceInfo___::_Change_array(
    (__int64)a1,
    (__int64)v12,
    v8,
    v11);
  return v13;
}
