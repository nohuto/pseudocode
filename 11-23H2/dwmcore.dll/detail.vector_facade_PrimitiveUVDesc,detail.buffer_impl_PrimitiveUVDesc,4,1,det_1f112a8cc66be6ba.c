/*
 * XREFs of ?reserve_region@?$vector_facade@UPrimitiveUVDesc@@V?$buffer_impl@UPrimitiveUVDesc@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUPrimitiveUVDesc@@_K0@Z
 * Callers:
 *     ?resize@?$vector_facade@UPrimitiveUVDesc@@V?$buffer_impl@UPrimitiveUVDesc@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBUPrimitiveUVDesc@@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUPrimitiveUVDesc@@@std@@V?$checked_array_iterator@PEAUPrimitiveUVDesc@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUPrimitiveUVDesc@@@stdext@@V?$move_iterator@PEAUPrimitiveUVDesc@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUPrimitiveUVDesc@@@std@@V?$checked_array_iterator@PEAUPrimitiveUVDesc@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUPrimitiveUVDesc@@@stdext@@V?$move_iterator@PEAUPrimitiveUVDesc@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<PrimitiveUVDesc,detail::buffer_impl<PrimitiveUVDesc,4,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // r11
  __int64 v15; // rdi
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdi
  LPVOID v20; // rbx
  void *v21; // rcx
  bool v22; // zf
  __int64 v23; // r14
  __int64 v24; // rdx
  unsigned __int64 v25; // r9
  __int64 v26; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v27[32]; // [rsp+40h] [rbp-48h] BYREF

  v3 = a1[1];
  v5 = a1[2];
  if ( 0x4EC4EC4EC4EC4EC5LL * ((v5 - v3) >> 2) < a3 )
  {
    v17 = 0x4EC4EC4EC4EC4EC5LL * ((v3 - *a1) >> 2);
    v18 = v17 + a3;
    if ( v18 < v17 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v19 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)a1,
            0x4EC4EC4EC4EC4EC5LL * ((v5 - *a1) >> 2),
            v18);
    v20 = operator new(saturated_mul(v19, 0x34uLL));
    std::uninitialized_move<std::move_iterator<PrimitiveUVDesc *>,stdext::checked_array_iterator<PrimitiveUVDesc *>>(
      (__int64)v27,
      *a1,
      a1[1],
      &v26,
      (__int64)v20,
      v17,
      0LL);
    v21 = (void *)*a1;
    v22 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v20;
    if ( v22 )
    {
      v21 = 0LL;
    }
    operator delete(v21);
    v3 = *a1 + 52 * v17;
    a1[1] = v3;
    a1[2] = *a1 + 52 * v19;
  }
  v8 = *a1;
  v9 = 0x4EC4EC4EC4EC4EC5LL * ((v3 - *a1) >> 2);
  v10 = *a1 + 4 * ((v3 - *a1) >> 2);
  v11 = v9 - a2;
  if ( a3 && (!v10 || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_25;
  }
  v12 = 0x4EC4EC4EC4EC4EC5LL * ((v3 - *a1) >> 2) - a2;
  if ( a3 < v11 )
  {
    v12 = a3;
  }
  v13 = 52 * a3;
  v14 = v3 - 52 * v12;
  if ( v3 != v14 )
  {
    v23 = v3 - 52;
    v24 = v10 + v13 + 8;
    v25 = a3;
    if ( v10 )
    {
      while ( v25 )
      {
        --v25;
        v24 -= 52LL;
        if ( v25 >= a3 )
        {
          break;
        }
        *(_DWORD *)(v24 - 8) = *(_DWORD *)v23;
        *(_DWORD *)(v24 - 4) = *(_DWORD *)(v23 + 4);
        *(_DWORD *)v24 = *(_DWORD *)(v23 + 8);
        *(_DWORD *)(v24 + 4) = *(_DWORD *)(v23 + 12);
        *(_DWORD *)(v24 + 8) = *(_DWORD *)(v23 + 16);
        *(_DWORD *)(v24 + 12) = *(_DWORD *)(v23 + 20);
        *(_DWORD *)(v24 + 16) = *(_DWORD *)(v23 + 24);
        *(_DWORD *)(v24 + 20) = *(_DWORD *)(v23 + 28);
        *(_DWORD *)(v24 + 24) = *(_DWORD *)(v23 + 32);
        *(_OWORD *)(v24 + 28) = *(_OWORD *)(v23 + 36);
        if ( v23 == v14 )
        {
          goto LABEL_8;
        }
        v23 -= 52LL;
      }
    }
    goto LABEL_25;
  }
LABEL_8:
  if ( v11 > a3 )
  {
    if ( !v9 || v8 && v9 >= 0 )
    {
      v15 = 52 * a2;
      std::move_backward<std::move_iterator<PrimitiveUVDesc *>,stdext::checked_array_iterator<PrimitiveUVDesc *>>(
        (__int64)v27,
        52 * a2 + v8,
        v8 + 52 * (v9 - a3),
        &v26,
        v8,
        v9,
        v9);
      goto LABEL_10;
    }
LABEL_25:
    _invalid_parameter_noinfo_noreturn();
  }
  v15 = 52 * a2;
LABEL_10:
  a1[1] += v13;
  return v15 + v8;
}
