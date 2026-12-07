/*
 * XREFs of ?reserve_region@?$vector_facade@UtagCOMPOSITION_TARGET_ID_AND_STATS@@V?$buffer_impl@UtagCOMPOSITION_TARGET_ID_AND_STATS@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@_K0@Z
 * Callers:
 *     ?PostPresent@CComposition@@QEAAJ_N@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@std@@V?$checked_array_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@stdext@@V?$move_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@std@@V?$checked_array_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@stdext@@V?$move_iterator@PEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<tagCOMPOSITION_TARGET_ID_AND_STATS,detail::buffer_impl<tagCOMPOSITION_TARGET_ID_AND_STATS,4,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rdi
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdi
  LPVOID v17; // rbx
  void *v18; // rcx
  bool v19; // zf
  __int64 v20; // rsi
  __int64 v21; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v22[32]; // [rsp+40h] [rbp-48h] BYREF

  v2 = a1[1];
  v4 = a1[2];
  if ( !(0x4EC4EC4EC4EC4EC5LL * ((v4 - v2) >> 3)) )
  {
    v14 = 0x4EC4EC4EC4EC4EC5LL * ((v2 - *a1) >> 3);
    v15 = v14 + 1;
    if ( v14 + 1 < v14 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v16 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)a1,
            0x4EC4EC4EC4EC4EC5LL * ((v4 - *a1) >> 3),
            v15);
    v17 = operator new(saturated_mul(v16, 0x68uLL));
    std::move<std::move_iterator<tagCOMPOSITION_TARGET_ID_AND_STATS *>,stdext::checked_array_iterator<tagCOMPOSITION_TARGET_ID_AND_STATS *>>(
      (__int64)v22,
      (const void *)*a1,
      a1[1],
      &v21,
      (__int64)v17,
      v14,
      0LL);
    v18 = (void *)*a1;
    v19 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v17;
    if ( v19 )
    {
      v18 = 0LL;
    }
    operator delete(v18);
    v2 = *a1 + 104 * v14;
    a1[1] = v2;
    a1[2] = *a1 + 104 * v16;
  }
  v6 = *a1;
  v7 = 0x4EC4EC4EC4EC4EC5LL * ((v2 - *a1) >> 3);
  v8 = v7 - a2;
  v9 = *a1 + 8 * ((v2 - *a1) >> 3);
  if ( !v9 )
  {
    goto LABEL_15;
  }
  v10 = 0x4EC4EC4EC4EC4EC5LL * ((v2 - *a1) >> 3) - a2;
  if ( v8 > 1 )
  {
    v10 = 1LL;
  }
  v11 = v2 - 104 * v10;
  if ( v2 != v11 )
  {
    v20 = v2 - 104;
    *(_OWORD *)v9 = *(_OWORD *)v20;
    *(_OWORD *)(v9 + 16) = *(_OWORD *)(v20 + 16);
    *(_OWORD *)(v9 + 32) = *(_OWORD *)(v20 + 32);
    *(_OWORD *)(v9 + 48) = *(_OWORD *)(v20 + 48);
    *(_OWORD *)(v9 + 64) = *(_OWORD *)(v20 + 64);
    *(_OWORD *)(v9 + 80) = *(_OWORD *)(v20 + 80);
    *(_QWORD *)(v9 + 96) = *(_QWORD *)(v20 + 96);
    if ( v20 != v11 )
    {
LABEL_15:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v8 > 1 )
  {
    if ( v7 && (!v6 || v7 < 0) )
    {
      goto LABEL_15;
    }
    v12 = 104 * a2;
    std::move_backward<std::move_iterator<tagCOMPOSITION_TARGET_ID_AND_STATS *>,stdext::checked_array_iterator<tagCOMPOSITION_TARGET_ID_AND_STATS *>>(
      (__int64)v22,
      (const void *)(104 * a2 + v6),
      104 * v7 + v6 - 104,
      &v21,
      v6,
      v7,
      v7);
  }
  else
  {
    v12 = 104 * a2;
  }
  a1[1] += 104LL;
  return v12 + v6;
}
