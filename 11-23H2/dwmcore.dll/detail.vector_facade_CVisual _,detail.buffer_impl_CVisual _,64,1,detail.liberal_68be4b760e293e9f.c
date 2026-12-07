/*
 * XREFs of ?clear_region@?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ??1?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 * Callees:
 *     ??$uninitialized_move@V?$move_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@std@@V?$checked_array_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@stdext@@V?$move_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@0@0V12@@Z
 */

unsigned __int64 __fastcall detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v4; // rcx
  unsigned __int64 result; // rax
  bool v6; // zf
  __int64 v7; // rdi
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]

  v4 = *a1;
  result = (a1[1] - v4) >> 3;
  v6 = a3 == result;
  if ( a3 > result )
  {
    result = std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  v7 = 8 * a3;
  if ( !v6 )
  {
    *(_QWORD *)&v8 = v4;
    *((_QWORD *)&v8 + 1) = result;
    v10 = 0LL;
    v9 = v8;
    result = std::uninitialized_move<std::move_iterator<COverlayContext::OverlayPlaneInfo * *>,stdext::checked_array_iterator<COverlayContext::OverlayPlaneInfo * *>>(
               (__int64)&v8,
               (const void *)(v7 + v4),
               v4 + 8 * result,
               (__int64 *)&v9,
               v4,
               result,
               0LL);
  }
  a1[1] -= v7;
  return result;
}
