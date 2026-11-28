/*
 * XREFs of ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x18002D174
 * Callers:
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011AC5C (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V-$basic_string_view@.c)
 *     ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011CB78 (--0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B1DA8 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18002CF70 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18017704C (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerDef::ITriggerDef(__int64 a1, __m128i *a2, char a3)
{
  __m128i v3; // xmm0
  _QWORD *v4; // r14
  unsigned __int64 v7; // xmm0_8
  __int64 result; // rax
  __int64 v9; // rdi
  __int64 size_of; // rax
  _WORD *v11; // rax
  _WORD *v12; // rsi
  const void *Src; // [rsp+20h] [rbp-28h]

  v3 = *a2;
  v4 = (_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  Src = (const void *)v3.m128i_i64[0];
  *(_QWORD *)(a1 + 32) = 0LL;
  v7 = _mm_srli_si128(v3, 8).m128i_u64[0];
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_WORD *)(a1 + 16) = 0;
  if ( v7 > 7 )
  {
    v9 = 0x7FFFFFFFFFFFFFFELL;
    if ( v7 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( (v7 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v9 = 10LL;
      if ( (v7 | 7) >= 0xA )
        v9 = v7 | 7;
    }
    size_of = std::_Get_size_of_n<2>(v9 + 1);
    v11 = (_WORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v4[3] = v9;
    v12 = v11;
    v4[2] = v7;
    memcpy_0(v11, Src, 2 * v7);
    v12[v7] = 0;
    *v4 = v12;
  }
  else
  {
    *(_QWORD *)(a1 + 32) = v7;
    memmove_0((void *)(a1 + 16), Src, 2 * v7);
    *((_WORD *)v4 + v7) = 0;
  }
  result = a1;
  *(_BYTE *)(a1 + 48) = a3;
  return result;
}
