/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@G$0GE@$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@GV?$buffer_impl@G$0GE@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAG_K0@Z
 * Callees:
 *     ??$uninitialized_move@V?$move_iterator@PEAG@std@@V?$checked_array_iterator@PEAG@stdext@@@std@@YA?AV?$checked_array_iterator@PEAG@stdext@@V?$move_iterator@PEAG@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

unsigned __int64 __fastcall detail::buffer_impl<unsigned short,100,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rdi
  LPVOID v8; // rbx
  void *v9; // rcx
  bool v10; // zf
  const void *v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  result = (v3 - v4) >> 1;
  if ( result < a2 )
  {
    v6 = (v4 - *(_QWORD *)a1) >> 1;
    if ( v6 + a2 < v6 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      JUMPOUT(0x180171B34LL);
    }
    v7 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)((v3 - *(_QWORD *)a1) >> 1),
           (v3 - *(_QWORD *)a1) >> 1,
           v6 + a2);
    v8 = operator new(saturated_mul(v7, 2uLL));
    std::uninitialized_move<std::move_iterator<unsigned short *>,stdext::checked_array_iterator<unsigned short *>>(
      (__int64)v13,
      *(const void **)a1,
      *(_QWORD *)(a1 + 8),
      &v12,
      (__int64)v8,
      v6,
      0LL);
    v9 = *(void **)a1;
    v10 = *(_QWORD *)a1 == a1 + 24;
    *(_QWORD *)a1 = v8;
    if ( v10 )
    {
      v9 = 0LL;
    }
    operator delete(v9);
    v11 = *(const void **)a1;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 2 * v6;
    result = (unsigned __int64)v11 + 2 * v7;
    *(_QWORD *)(a1 + 16) = result;
  }
  return result;
}
