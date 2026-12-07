/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve@?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAW4D2D1_EDGE_FLAGS@@@std@@V?$checked_array_iterator@PEAW4D2D1_EDGE_FLAGS@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAW4D2D1_EDGE_FLAGS@@@stdext@@V?$move_iterator@PEAW4D2D1_EDGE_FLAGS@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

unsigned __int64 __fastcall detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdi
  LPVOID v9; // rbx
  void *v10; // rcx
  bool v11; // zf
  const void *v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  result = (v3 - v4) >> 2;
  if ( result < a2 )
  {
    v6 = (v4 - *(_QWORD *)a1) >> 2;
    v7 = v6 + a2;
    if ( v6 + a2 < v6 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v8 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)((v3 - *(_QWORD *)a1) >> 2),
           (v3 - *(_QWORD *)a1) >> 2,
           v7);
    v9 = operator new(saturated_mul(v8, 4uLL));
    std::move<std::move_iterator<enum D2D1_EDGE_FLAGS *>,stdext::checked_array_iterator<enum D2D1_EDGE_FLAGS *>>(
      (__int64)v14,
      *(const void **)a1,
      *(_QWORD *)(a1 + 8),
      &v13,
      (__int64)v9,
      v6,
      0LL);
    v10 = *(void **)a1;
    v11 = *(_QWORD *)a1 == a1 + 24;
    *(_QWORD *)a1 = v9;
    if ( v11 )
    {
      v10 = 0LL;
    }
    operator delete(v10);
    v12 = *(const void **)a1;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 4 * v6;
    result = (unsigned __int64)v12 + 4 * v8;
    *(_QWORD *)(a1 + 16) = result;
  }
  return result;
}
