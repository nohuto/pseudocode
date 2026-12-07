/*
 * XREFs of ?clear_region@?$vector_facade@PEAVCDrawListEntry@@V?$buffer_impl@PEAVCDrawListEntry@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 * Callees:
 *     ??$uninitialized_move@V?$move_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@std@@V?$checked_array_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@stdext@@V?$move_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@0@0V12@@Z
 */

unsigned __int64 __fastcall detail::vector_facade<CDrawListEntry *,detail::buffer_impl<CDrawListEntry *,4,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v4; // rcx
  unsigned __int64 result; // rax
  bool v6; // zf
  __int64 v7; // rdi
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+40h] [rbp-28h] BYREF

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
    result = std::uninitialized_move<std::move_iterator<COverlayContext::OverlayPlaneInfo * *>,stdext::checked_array_iterator<COverlayContext::OverlayPlaneInfo * *>>(
               (__int64)v9,
               (const void *)(v7 + v4),
               v4 + 8 * result,
               &v8,
               v4,
               result,
               0LL);
  }
  a1[1] -= v7;
  return result;
}
