/*
 * XREFs of ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x180080CE8
 * Callers:
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180080E34 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V-$basic_string_view@.c)
 *     ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180166C48 (--0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSyntheticTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180268398 (--$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSynthetic.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180068970 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerDef::ITriggerDef(__int64 a1, __m128i *a2, char a3)
{
  __m128i v3; // xmm0
  _QWORD *v4; // rsi
  unsigned __int64 *v5; // r13
  unsigned __int64 v8; // xmm0_8
  unsigned __int64 v9; // rbp
  __int64 result; // rax
  __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  __int64 size_of; // rax
  _WORD *v14; // rax
  _WORD *v15; // r12
  const void *Src; // [rsp+20h] [rbp-38h]

  v3 = *a2;
  v4 = (_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v5 = (unsigned __int64 *)(a1 + 32);
  *(_QWORD *)(a1 + 40) = 7LL;
  Src = (const void *)v3.m128i_i64[0];
  *(_QWORD *)(a1 + 32) = 0LL;
  v8 = _mm_srli_si128(v3, 8).m128i_u64[0];
  *(_WORD *)(a1 + 16) = 0;
  v9 = *(_QWORD *)(a1 + 40);
  if ( v8 > v9 )
  {
    v11 = 0x7FFFFFFFFFFFFFFELL;
    if ( v8 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( (v8 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v12 = v9 >> 1;
      if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
      {
        v11 = v12 + v9;
        if ( (v8 | 7) >= v12 + v9 )
          v11 = v8 | 7;
      }
    }
    size_of = std::_Get_size_of_n<2>(v11 + 1);
    v14 = (_WORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v4[3] = v11;
    v15 = v14;
    *v5 = v8;
    memcpy_0(v14, Src, 2 * v8);
    v15[v8] = 0;
    if ( v9 >= 8 )
      std::_Deallocate<16,0>(*v4, 2 * v9 + 2);
    *v4 = v15;
  }
  else
  {
    if ( v9 >= 8 )
      v4 = (_QWORD *)*v4;
    *v5 = v8;
    memmove_0(v4, Src, 2 * v8);
    *((_WORD *)v4 + v8) = 0;
  }
  result = a1;
  *(_BYTE *)(a1 + 48) = a3;
  return result;
}
