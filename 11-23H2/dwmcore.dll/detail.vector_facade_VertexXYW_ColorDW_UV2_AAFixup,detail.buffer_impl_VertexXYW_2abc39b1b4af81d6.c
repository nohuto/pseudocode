/*
 * XREFs of ?reserve_region@?$vector_facade@UVertexXYW_ColorDW_UV2_AAFixup@@V?$buffer_impl@UVertexXYW_ColorDW_UV2_AAFixup@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUVertexXYW_ColorDW_UV2_AAFixup@@_K0@Z
 * Callers:
 *     ?insert@?$vector_facade@UVertexXYW_ColorDW_UV2_AAFixup@@V?$buffer_impl@UVertexXYW_ColorDW_UV2_AAFixup@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@UVertexXYW_ColorDW_UV2_AAFixup@@@2@V?$basic_iterator@$$CBUVertexXYW_ColorDW_UV2_AAFixup@@@2@_KAEBUVertexXYW_ColorDW_UV2_AAFixup@@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUVertexXYW_ColorDW_UV2_AAFixup@@@std@@V?$checked_array_iterator@PEAUVertexXYW_ColorDW_UV2_AAFixup@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUVertexXYW_ColorDW_UV2_AAFixup@@@stdext@@V?$move_iterator@PEAUVertexXYW_ColorDW_UV2_AAFixup@@@0@0V12@@Z
 *     ?ensure_extra_capacity@?$buffer_impl@UVertexXYW_ColorDW_UV2_AAFixup@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

__int64 __fastcall detail::vector_facade<VertexXYW_ColorDW_UV2_AAFixup,detail::buffer_impl<VertexXYW_ColorDW_UV2_AAFixup,40,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // r9
  unsigned __int64 v9; // r11
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rsi
  _OWORD *v13; // r10
  __int64 v14; // rdi
  _OWORD *v16; // rax
  unsigned __int64 v17; // rdx
  _OWORD *v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v20[32]; // [rsp+40h] [rbp-28h] BYREF

  detail::buffer_impl<VertexXYW_ColorDW_UV2_AAFixup,40,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
    (__int64)a1,
    a3);
  v6 = *a1;
  v7 = a1[1];
  v8 = (v7 - *a1) >> 6;
  v9 = v8 - a2;
  v10 = *a1 + (v8 << 6);
  if ( a3 && (!v10 || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_19;
  }
  v11 = ((a1[1] - *a1) >> 6) - a2;
  if ( a3 < v9 )
  {
    v11 = a3;
  }
  v12 = a3 << 6;
  v13 = (_OWORD *)(v7 - (v11 << 6));
  if ( (_OWORD *)v7 != v13 )
  {
    v16 = (_OWORD *)(v7 - 64);
    v17 = a3;
    v18 = (_OWORD *)(v12 + v10);
    if ( v10 )
    {
      while ( v17 )
      {
        --v17;
        v18 -= 4;
        if ( v17 >= a3 )
        {
          break;
        }
        *v18 = *v16;
        v18[1] = v16[1];
        v18[2] = v16[2];
        v18[3] = v16[3];
        if ( v16 == v13 )
        {
          goto LABEL_7;
        }
        v16 -= 4;
      }
    }
    goto LABEL_19;
  }
LABEL_7:
  if ( v9 > a3 )
  {
    if ( !v8 || v6 && v8 >= 0 )
    {
      v14 = a2 << 6;
      std::move_backward<std::move_iterator<VertexXYW_ColorDW_UV2_AAFixup *>,stdext::checked_array_iterator<VertexXYW_ColorDW_UV2_AAFixup *>>(
        (__int64)v20,
        (const void *)(v14 + v6),
        v6 + ((v8 - a3) << 6),
        &v19,
        v6,
        v8,
        v8);
      goto LABEL_9;
    }
LABEL_19:
    _invalid_parameter_noinfo_noreturn();
  }
  v14 = a2 << 6;
LABEL_9:
  a1[1] += v12;
  return v14 + v6;
}
