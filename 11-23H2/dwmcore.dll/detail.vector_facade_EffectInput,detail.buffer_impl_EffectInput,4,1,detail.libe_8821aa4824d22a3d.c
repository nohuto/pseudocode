/*
 * XREFs of ?clear_region@?$vector_facade@UEffectInput@@V?$buffer_impl@UEffectInput@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ??1CGraphRenderingContext@CExternalEffectGraph@@QEAA@XZ
 * Callees:
 *     ??$destruct_range@UEffectInput@@@detail@@YAXPEAUEffectInput@@0@Z
 *     ??$move@V?$move_iterator@PEAUEffectInput@@@std@@V?$checked_array_iterator@PEAUEffectInput@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUEffectInput@@@stdext@@V?$move_iterator@PEAUEffectInput@@@0@0V12@@Z
 */

__int64 __fastcall detail::vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r9
  unsigned __int64 v7; // rax
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[40]; // [rsp+40h] [rbp-28h] BYREF

  v5 = *a1;
  v7 = 0x4EC4EC4EC4EC4EC5LL * ((a1[1] - *a1) >> 3);
  if ( a3 > v7 )
  {
    v7 = std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    goto LABEL_5;
  }
  v4 = 104 * a3;
  v3 = v5 + 8 * ((a1[1] - *a1) >> 3);
  if ( a3 != v7 )
  {
LABEL_5:
    std::move<std::move_iterator<EffectInput *>,stdext::checked_array_iterator<EffectInput *>>(
      (__int64)v10,
      v4 + v5,
      v3,
      &v9,
      v5,
      v7,
      0LL);
  }
  result = detail::destruct_range<EffectInput>(v3 - v4, v3);
  a1[1] -= v4;
  return result;
}
