/*
 * XREFs of ?reserve_region@?$vector_facade@UEffectInput@@V?$buffer_impl@UEffectInput@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUEffectInput@@_K0@Z
 * Callers:
 *     ??$emplace_back@UEffectInput@@@?$vector_facade@UEffectInput@@V?$buffer_impl@UEffectInput@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXUEffectInput@@@Z
 * Callees:
 *     ??$destruct_range@UEffectInput@@@detail@@YAXPEAUEffectInput@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAUEffectInput@@@std@@V?$checked_array_iterator@PEAUEffectInput@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUEffectInput@@@stdext@@V?$move_iterator@PEAUEffectInput@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUEffectInput@@@std@@V?$checked_array_iterator@PEAUEffectInput@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUEffectInput@@@stdext@@V?$move_iterator@PEAUEffectInput@@@0@0V12@@Z
 *     ??0EffectInput@@QEAA@AEBU0@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

char *__fastcall detail::vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v6; // rcx
  const struct EffectInput *v7; // rdi
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rbp
  __int64 v11; // rax
  const struct EffectInput *v12; // r12
  __int64 v13; // rsi
  unsigned __int64 v14; // rdx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdi
  LPVOID v19; // rbx
  const struct EffectInput *v20; // rcx
  bool v21; // zf
  __int64 v22; // rax
  const struct EffectInput *v23; // rsi
  __int64 v24; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v25[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 16);
  v6 = 1LL;
  if ( !(0x4EC4EC4EC4EC4EC5LL * ((v4 - v2) >> 3)) )
  {
    v16 = 0x4EC4EC4EC4EC4EC5LL * ((v2 - *(_QWORD *)a1) >> 3);
    v17 = v16 + 1;
    if ( v16 + 1 < v16 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v18 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)v6,
            0x4EC4EC4EC4EC4EC5LL * ((v4 - *(_QWORD *)a1) >> 3),
            v17);
    v19 = operator new(saturated_mul(v18, 0x68uLL));
    std::uninitialized_move<std::move_iterator<EffectInput *>,stdext::checked_array_iterator<EffectInput *>>(
      (__int64)v25,
      *(const struct EffectInput **)a1,
      *(const struct EffectInput **)(a1 + 8),
      &v24,
      (__int64)v19,
      v16,
      0LL);
    detail::destruct_range<EffectInput>(*(_QWORD *)a1, *(_QWORD *)(a1 + 8));
    v20 = *(const struct EffectInput **)a1;
    v21 = *(_QWORD *)a1 == a1 + 24;
    *(_QWORD *)a1 = v19;
    if ( v21 )
    {
      v20 = 0LL;
    }
    operator delete(v20);
    v2 = *(_QWORD *)a1 + 104 * v16;
    *(_QWORD *)(a1 + 8) = v2;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a1 + 104 * v18;
  }
  v7 = *(const struct EffectInput **)a1;
  v8 = 0x4EC4EC4EC4EC4EC5LL * ((v2 - *(_QWORD *)a1) >> 3);
  v9 = v8 - a2;
  v10 = *(_QWORD *)a1 + 8 * ((v2 - *(_QWORD *)a1) >> 3);
  if ( !v10 )
  {
    goto LABEL_20;
  }
  v11 = 0x4EC4EC4EC4EC4EC5LL * ((v2 - *(_QWORD *)a1) >> 3) - a2;
  if ( v9 > 1 )
  {
    v11 = 1LL;
  }
  v12 = (const struct EffectInput *)(v2 - 104 * v11);
  if ( (const struct EffectInput *)v2 != v12 )
  {
    v22 = 0LL;
    v23 = (const struct EffectInput *)(v2 - 104);
    v26 = 0LL;
    while ( 1 )
    {
      EffectInput::EffectInput((EffectInput *)(v10 + 104 * v22), v23);
      if ( v23 == v12 )
      {
        break;
      }
      v23 = (const struct EffectInput *)((char *)v23 - 104);
      if ( v26 )
      {
        v22 = v26 - 1;
        v26 = v22;
        if ( !v22 )
        {
          continue;
        }
      }
      goto LABEL_20;
    }
  }
  if ( v9 <= 1 )
  {
    v13 = 104 * a2;
    goto LABEL_8;
  }
  if ( v8 && (!v7 || v8 < 0) )
  {
LABEL_20:
    _invalid_parameter_noinfo_noreturn();
  }
  v13 = 104 * a2;
  std::move_backward<std::move_iterator<EffectInput *>,stdext::checked_array_iterator<EffectInput *>>(
    (__int64)v25,
    (__int64)v7 + 104 * a2,
    (__int64)v7 + 104 * v8 - 104,
    &v24,
    (__int64)v7,
    v8,
    v8);
LABEL_8:
  v14 = (unsigned __int64)v7 + 104 * a2 + 104;
  if ( v10 < v14 )
  {
    v14 = v10;
  }
  detail::destruct_range<EffectInput>((__int64)v7 + v13, v14);
  *(_QWORD *)(a1 + 8) += 104LL;
  return (char *)v7 + v13;
}
