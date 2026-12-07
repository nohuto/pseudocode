/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVOverlayPlaneInfo@COverlayContext@@_K0@Z
 * Callees:
 *     ??$destruct_range@VOverlayPlaneInfo@COverlayContext@@@detail@@YAXPEAVOverlayPlaneInfo@COverlayContext@@0@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAVOverlayPlaneInfo@COverlayContext@@@std@@V?$checked_array_iterator@PEAVOverlayPlaneInfo@COverlayContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVOverlayPlaneInfo@COverlayContext@@@stdext@@V?$move_iterator@PEAVOverlayPlaneInfo@COverlayContext@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

unsigned __int64 __fastcall detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdi
  LPVOID v10; // rbx
  void *v11; // rcx
  bool v12; // zf
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0x6DB6DB6DB6DB6DB7LL;
  v4 = a1[2];
  v5 = a1[1];
  result = 0x6DB6DB6DB6DB6DB7LL * ((v4 - v5) >> 5);
  if ( result < a2 )
  {
    v7 = 0x6DB6DB6DB6DB6DB7LL * ((v5 - *a1) >> 5);
    v8 = v7 + a2;
    if ( v7 + a2 < v7 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v9 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)(v3 * ((v4 - *a1) >> 5)),
           v3 * ((v4 - *a1) >> 5),
           v8);
    v10 = operator new(saturated_mul(v9, 0xE0uLL));
    std::uninitialized_move<std::move_iterator<COverlayContext::OverlayPlaneInfo *>,stdext::checked_array_iterator<COverlayContext::OverlayPlaneInfo *>>(
      (__int64)v14,
      *a1,
      a1[1],
      &v13,
      (__int64)v10,
      v7,
      0LL);
    detail::destruct_range<COverlayContext::OverlayPlaneInfo>(
      (COverlayContext::OverlayPlaneInfo *)*a1,
      (COverlayContext::OverlayPlaneInfo *)a1[1]);
    v11 = (void *)*a1;
    v12 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v10;
    if ( v12 )
    {
      v11 = 0LL;
    }
    operator delete(v11);
    a1[1] = *a1 + 224 * v7;
    result = *a1 + 224 * v9;
    a1[2] = result;
  }
  return result;
}
