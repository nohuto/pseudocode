/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x18002BF9C
 * Callers:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18004DAC0 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x180118FFC (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18002CF70 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801777BC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        __int64 a1,
        _OWORD *a2,
        int a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        __m128i *a8,
        __m128i *a9)
{
  _QWORD *v10; // rsi
  unsigned __int64 *v11; // r13
  unsigned __int64 v12; // rbp
  __int64 v13; // rdi
  unsigned __int64 v14; // xmm0_8
  _QWORD *v15; // rsi
  unsigned __int64 *v16; // r12
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // xmm0_8
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 size_of; // rax
  void *v23; // r12
  unsigned __int64 v24; // rdx
  __int64 v25; // rax
  void *v26; // r15
  __m128i Src; // [rsp+20h] [rbp-58h]
  __m128i Srca; // [rsp+20h] [rbp-58h]

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v10 = (_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  v11 = (unsigned __int64 *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_WORD *)(a1 + 16) = 0;
  Src = *a9;
  v12 = *(_QWORD *)(a1 + 40);
  v13 = 0x7FFFFFFFFFFFFFFELL;
  v14 = _mm_srli_si128(*a9, 8).m128i_u64[0];
  if ( v14 > 7 )
  {
    if ( v14 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( (v14 | 7) > 0x7FFFFFFFFFFFFFFELL || (v20 = v12 >> 1, v12 > 0x7FFFFFFFFFFFFFFELL - (v12 >> 1)) )
    {
      v21 = 0x7FFFFFFFFFFFFFFELL;
    }
    else
    {
      v21 = v20 + v12;
      if ( (v14 | 7) >= v20 + v12 )
        v21 = v14 | 7;
    }
    size_of = std::_Get_size_of_n<2>(v21 + 1);
    v23 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *v11 = v14;
    v10[3] = v21;
    memcpy_0(v23, (const void *)Src.m128i_i64[0], 2 * v14);
    *((_WORD *)v23 + v14) = 0;
    if ( v12 >= 8 )
      std::_Deallocate<16,0>(*v10, 2 * v12 + 2);
    *v10 = v23;
  }
  else
  {
    if ( v12 >= 8 )
      v10 = (_QWORD *)*v10;
    *v11 = v14;
    memmove_0(v10, (const void *)Src.m128i_i64[0], 2 * v14);
    *((_WORD *)v10 + v14) = 0;
  }
  *(_BYTE *)(a1 + 48) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *(_OWORD *)(a1 + 56) = *a2;
  *(_DWORD *)(a1 + 72) = a3;
  *(_DWORD *)(a1 + 76) = a4;
  *(_QWORD *)(a1 + 80) = a5;
  *(_BYTE *)(a1 + 88) = a6;
  *(_BYTE *)(a1 + 89) = a7;
  v15 = (_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  v16 = (unsigned __int64 *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 7LL;
  *(_WORD *)(a1 + 96) = 0;
  Srca = *a8;
  v17 = *(_QWORD *)(a1 + 120);
  v18 = _mm_srli_si128(*a8, 8).m128i_u64[0];
  if ( v18 > 7 )
  {
    if ( v18 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( (v18 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v24 = v17 >> 1;
      if ( v17 <= 0x7FFFFFFFFFFFFFFELL - (v17 >> 1) )
      {
        v13 = v24 + v17;
        if ( (v18 | 7) >= v24 + v17 )
          v13 = v18 | 7;
      }
    }
    v25 = std::_Get_size_of_n<2>(v13 + 1);
    v26 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v25);
    *v16 = v18;
    *(_QWORD *)(a1 + 120) = v13;
    memcpy_0(v26, (const void *)Srca.m128i_i64[0], 2 * v18);
    *((_WORD *)v26 + v18) = 0;
    if ( v17 >= 8 )
      std::_Deallocate<16,0>(*v15, 2 * v17 + 2);
    *v15 = v26;
  }
  else
  {
    if ( v17 >= 8 )
      v15 = (_QWORD *)*v15;
    *v16 = v18;
    memmove_0(v15, (const void *)Srca.m128i_i64[0], 2 * v18);
    *((_WORD *)v15 + v18) = 0;
  }
  *(_DWORD *)(a1 + 128) = 0;
  return a1;
}
