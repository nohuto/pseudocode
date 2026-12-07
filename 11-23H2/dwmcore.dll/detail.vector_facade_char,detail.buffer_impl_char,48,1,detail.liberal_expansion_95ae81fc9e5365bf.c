/*
 * XREFs of ?reserve_region@?$vector_facade@DV?$buffer_impl@D$0DA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAD_K0@Z
 * Callers:
 *     ?insert@?$vector_facade@DV?$buffer_impl@D$0DA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@D@2@V?$basic_iterator@$$CBD@2@_KAEBD@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAD@std@@V?$checked_array_iterator@PEAD@stdext@@@std@@YA?AV?$checked_array_iterator@PEAD@stdext@@V?$move_iterator@PEAD@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEA_N@std@@V?$checked_array_iterator@PEA_N@stdext@@@std@@YA?AV?$checked_array_iterator@PEA_N@stdext@@V?$move_iterator@PEA_N@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<char,detail::buffer_impl<char,48,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  __int64 v5; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rbx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r8
  SIZE_T v17; // rdi
  LPVOID v18; // rbx
  void *v19; // rcx
  bool v20; // zf
  SIZE_T v21; // rax
  _BYTE *v22; // r10
  __int64 v23; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v24[32]; // [rsp+40h] [rbp-38h] BYREF

  v3 = a1[1];
  v5 = a1[2];
  if ( v5 - v3 < a3 )
  {
    v15 = v3 - *a1;
    v16 = v15 + a3;
    if ( v16 < v15 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v17 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, v5 - *a1, v16);
    v18 = operator new(v17);
    std::uninitialized_move<std::move_iterator<bool *>,stdext::checked_array_iterator<bool *>>(
      (__int64)v24,
      (char *)*a1,
      a1[1],
      &v23,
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
    v3 = *a1 + v15;
    v21 = v17 + *a1;
    a1[1] = v3;
    a1[2] = v21;
  }
  v8 = *a1;
  v9 = v3 - *a1;
  v10 = v9 - a2;
  if ( a3 && (!v3 || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_25;
  }
  v11 = v3 - *a1 - a2;
  v12 = a3;
  if ( a3 < v10 )
  {
    v11 = a3;
  }
  if ( v3 != v3 - v11 )
  {
    v22 = (_BYTE *)(v3 - 1);
    if ( v3 )
    {
      while ( v12 )
      {
        if ( --v12 >= a3 )
        {
          break;
        }
        *(_BYTE *)(v3 + v12) = *v22;
        if ( v22 == (_BYTE *)(v3 - v11) )
        {
          goto LABEL_8;
        }
        --v22;
      }
    }
    goto LABEL_25;
  }
LABEL_8:
  if ( v10 > a3 )
  {
    if ( !v9 || v8 && v9 >= 0 )
    {
      v13 = v8 + a2;
      std::move_backward<std::move_iterator<char *>,stdext::checked_array_iterator<char *>>(
        (__int64)v24,
        (const void *)(v8 + a2),
        v9 + v8 - a3,
        &v23,
        v8,
        v9,
        v9);
      goto LABEL_10;
    }
LABEL_25:
    _invalid_parameter_noinfo_noreturn();
  }
  v13 = v8 + a2;
LABEL_10:
  a1[1] += a3;
  return v13;
}
