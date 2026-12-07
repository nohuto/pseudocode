/*
 * XREFs of ?reserve_region@?$vector_facade@W4D2D1_EDGE_FLAGS@@V?$buffer_impl@W4D2D1_EDGE_FLAGS@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAW4D2D1_EDGE_FLAGS@@_K0@Z
 * Callers:
 *     ?resize@?$vector_facade@W4D2D1_EDGE_FLAGS@@V?$buffer_impl@W4D2D1_EDGE_FLAGS@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBW4D2D1_EDGE_FLAGS@@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAW4D2D1_EDGE_FLAGS@@@std@@V?$checked_array_iterator@PEAW4D2D1_EDGE_FLAGS@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAW4D2D1_EDGE_FLAGS@@@stdext@@V?$move_iterator@PEAW4D2D1_EDGE_FLAGS@@@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAW4D2D1_EDGE_FLAGS@@@std@@V?$checked_array_iterator@PEAW4D2D1_EDGE_FLAGS@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAW4D2D1_EDGE_FLAGS@@@stdext@@V?$move_iterator@PEAW4D2D1_EDGE_FLAGS@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  __int64 v11; // r10
  unsigned __int64 v12; // rax
  _DWORD *v13; // r9
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdi
  LPVOID v18; // rbx
  void *v19; // rcx
  bool v20; // zf
  __int64 v21; // rax
  _DWORD *v22; // r14
  unsigned __int64 v23; // rdx
  __int64 v24; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v25[32]; // [rsp+40h] [rbp-38h] BYREF

  v3 = a1[1];
  v5 = a1[2];
  if ( (v5 - v3) >> 2 < a3 )
  {
    v15 = (v3 - *a1) >> 2;
    v16 = v15 + a3;
    if ( v16 < v15 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v17 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (v5 - *a1) >> 2, v16);
    v18 = operator new(saturated_mul(v17, 4uLL));
    std::move<std::move_iterator<enum D2D1_EDGE_FLAGS *>,stdext::checked_array_iterator<enum D2D1_EDGE_FLAGS *>>(
      (__int64)v25,
      (const void *)*a1,
      a1[1],
      &v24,
      (__int64)v18,
      v15,
      0LL);
    v19 = (void *)*a1;
    v20 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v18;
    if ( v20 )
    {
      v19 = 0LL;
    }
    operator delete(v19);
    v3 = *a1 + 4 * v15;
    v21 = *a1 + 4 * v17;
    a1[1] = v3;
    a1[2] = v21;
  }
  v8 = *a1;
  v9 = (v3 - *a1) >> 2;
  v10 = v9 - a2;
  v11 = *a1 + 4 * v9;
  if ( a3 && (!v11 || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_24;
  }
  v12 = ((v3 - *a1) >> 2) - a2;
  if ( a3 < v10 )
  {
    v12 = a3;
  }
  v13 = (_DWORD *)(v3 - 4 * v12);
  if ( (_DWORD *)v3 != v13 )
  {
    v22 = (_DWORD *)(v3 - 4);
    v23 = a3;
    if ( v11 )
    {
      while ( v23 )
      {
        if ( --v23 >= a3 )
        {
          break;
        }
        *(_DWORD *)(v11 + 4 * v23) = *v22;
        if ( v22 == v13 )
        {
          goto LABEL_8;
        }
        --v22;
      }
    }
    goto LABEL_24;
  }
LABEL_8:
  if ( v10 > a3 )
  {
    if ( !v9 || v8 && v9 >= 0 )
    {
      std::move_backward<std::move_iterator<enum D2D1_EDGE_FLAGS *>,stdext::checked_array_iterator<enum D2D1_EDGE_FLAGS *>>(
        (__int64)v25,
        (const void *)(v8 + 4 * a2),
        v8 + 4 * (v9 - a3),
        &v24,
        v8,
        v9,
        v9);
      goto LABEL_9;
    }
LABEL_24:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_9:
  a1[1] += 4 * a3;
  return v8 + 4 * a2;
}
