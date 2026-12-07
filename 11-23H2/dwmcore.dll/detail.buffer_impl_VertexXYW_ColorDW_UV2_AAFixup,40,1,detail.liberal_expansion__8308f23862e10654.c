/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@UVertexXYW_ColorDW_UV2_AAFixup@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@UVertexXYW_ColorDW_UV2_AAFixup@@V?$buffer_impl@UVertexXYW_ColorDW_UV2_AAFixup@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUVertexXYW_ColorDW_UV2_AAFixup@@_K0@Z
 * Callees:
 *     ??$uninitialized_move@V?$move_iterator@PEAUVertexXYW_ColorDW_UV2_AAFixup@@@std@@V?$checked_array_iterator@PEAUVertexXYW_ColorDW_UV2_AAFixup@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUVertexXYW_ColorDW_UV2_AAFixup@@@stdext@@V?$move_iterator@PEAUVertexXYW_ColorDW_UV2_AAFixup@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

void __fastcall detail::buffer_impl<VertexXYW_ColorDW_UV2_AAFixup,40,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  LPVOID v7; // rbx
  void *v8; // rcx
  bool v9; // zf
  unsigned __int64 v10; // rsi
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  if ( (v3 - v4) >> 6 < a2 )
  {
    v5 = (v4 - *(_QWORD *)a1) >> 6;
    if ( v5 + a2 < v5 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      JUMPOUT(0x18016FDDELL);
    }
    v6 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)((v3 - *(_QWORD *)a1) >> 6),
           (v3 - *(_QWORD *)a1) >> 6,
           v5 + a2);
    v7 = operator new(saturated_mul(v6, 0x40uLL));
    std::uninitialized_move<std::move_iterator<VertexXYW_ColorDW_UV2_AAFixup *>,stdext::checked_array_iterator<VertexXYW_ColorDW_UV2_AAFixup *>>(
      (__int64)v12,
      *(const void **)a1,
      *(_QWORD *)(a1 + 8),
      &v11,
      (__int64)v7,
      v5,
      0LL);
    v8 = *(void **)a1;
    v9 = *(_QWORD *)a1 == a1 + 32;
    *(_QWORD *)a1 = v7;
    if ( v9 )
    {
      v8 = 0LL;
    }
    operator delete(v8);
    v10 = *(_QWORD *)a1 + (v5 << 6);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a1 + (v6 << 6);
    *(_QWORD *)(a1 + 8) = v10;
  }
}
