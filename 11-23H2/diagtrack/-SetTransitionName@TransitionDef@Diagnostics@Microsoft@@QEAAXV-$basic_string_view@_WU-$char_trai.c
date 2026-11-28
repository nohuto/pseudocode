/*
 * XREFs of ?SetTransitionName@TransitionDef@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002D28C
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180094300 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180250C20 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18002CF70 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18017704C (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TransitionDef::SetTransitionName(_QWORD *a1, __m128i *a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // xmm0_8
  void *v6; // r15
  _QWORD *v7; // r14
  __int64 result; // rax
  unsigned __int64 v9; // rsi
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rbx
  unsigned __int64 v13; // rdx
  __int64 size_of; // rax
  _WORD *v15; // rax
  _WORD *v16; // r15
  __m128i Src; // [rsp+20h] [rbp-28h]

  v2 = a1 + 2;
  v4 = a1[5];
  Src = *a2;
  v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v5 > v4 )
  {
    v12 = 0x7FFFFFFFFFFFFFFELL;
    if ( v5 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( (v5 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v13 = v4 >> 1;
      if ( v4 <= 0x7FFFFFFFFFFFFFFELL - (v4 >> 1) )
      {
        v12 = v13 + v4;
        if ( (v5 | 7) >= v13 + v4 )
          v12 = v5 | 7;
      }
    }
    size_of = std::_Get_size_of_n<2>(v12 + 1);
    v15 = (_WORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v7 = v2 + 2;
    v2[3] = v12;
    v2[2] = v5;
    v16 = v15;
    result = (__int64)memcpy_0(v15, (const void *)Src.m128i_i64[0], 2 * v5);
    v9 = 0LL;
    v16[v5] = 0;
    if ( v4 >= 8 )
      result = std::_Deallocate<16,0>(*v2, 2 * v4 + 2);
    *v2 = v16;
  }
  else
  {
    v6 = a1 + 2;
    if ( v4 >= 8 )
      v6 = (void *)*v2;
    v7 = a1 + 4;
    a1[4] = v5;
    result = (__int64)memmove_0(v6, (const void *)Src.m128i_i64[0], 2 * v5);
    v9 = 0LL;
    *((_WORD *)v6 + v5) = 0;
  }
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v10 = 0xCBF29CE484222325uLL;
  v11 = 2LL * *v7;
  if ( v11 )
  {
    do
    {
      result = *((unsigned __int8 *)v2 + v9++);
      v10 = 0x100000001B3LL * (result ^ v10);
    }
    while ( v9 < v11 );
  }
  a1[6] = v10;
  return result;
}
