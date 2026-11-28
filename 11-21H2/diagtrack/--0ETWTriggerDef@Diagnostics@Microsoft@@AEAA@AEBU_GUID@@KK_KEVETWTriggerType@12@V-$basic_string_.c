/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x18005FF2C
 * Callers:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800B969C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x180163AD4 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800614B0 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180068970 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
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
  _QWORD *v13; // rdi
  unsigned __int64 *v14; // rcx
  unsigned __int64 v15; // xmm0_8
  _QWORD *v16; // rdi
  unsigned __int64 *v17; // r12
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // xmm0_8
  __int64 v21; // rbx
  unsigned __int64 v22; // rdx
  __int64 size_of; // rax
  void *v24; // r15
  __m128i Src; // [rsp+20h] [rbp-38h]
  __m128i Srca; // [rsp+20h] [rbp-38h]

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v13 = (_QWORD *)(a1 + 16);
  v14 = (unsigned __int64 *)(a1 + 32);
  *v14 = 0LL;
  v13[3] = 7LL;
  *(_WORD *)v13 = 0;
  Src = *a9;
  v15 = _mm_srli_si128(*a9, 8).m128i_u64[0];
  if ( v15 > v13[3] )
  {
    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v13);
  }
  else
  {
    if ( v13[3] >= 8uLL )
      v13 = (_QWORD *)*v13;
    *v14 = v15;
    memmove_0(v13, (const void *)Src.m128i_i64[0], 2 * v15);
    *((_WORD *)v13 + v15) = 0;
  }
  *(_BYTE *)(a1 + 48) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *(_OWORD *)(a1 + 56) = *a2;
  *(_DWORD *)(a1 + 72) = a3;
  *(_DWORD *)(a1 + 76) = a4;
  *(_QWORD *)(a1 + 80) = a5;
  *(_BYTE *)(a1 + 88) = a6;
  *(_BYTE *)(a1 + 89) = a7;
  v16 = (_QWORD *)(a1 + 96);
  v17 = (unsigned __int64 *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 7LL;
  *(_WORD *)(a1 + 96) = 0;
  Srca = *a8;
  v18 = *(_QWORD *)(a1 + 120);
  v19 = _mm_srli_si128(*a8, 8).m128i_u64[0];
  if ( v19 > v18 )
  {
    v21 = 0x7FFFFFFFFFFFFFFELL;
    if ( v19 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( (v19 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v22 = v18 >> 1;
      if ( v18 <= 0x7FFFFFFFFFFFFFFELL - (v18 >> 1) )
      {
        v21 = v22 + v18;
        if ( (v19 | 7) >= v22 + v18 )
          v21 = v19 | 7;
      }
    }
    size_of = std::_Get_size_of_n<2>(v21 + 1);
    v24 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *v17 = v19;
    *(_QWORD *)(a1 + 120) = v21;
    memcpy_0(v24, (const void *)Srca.m128i_i64[0], 2 * v19);
    *((_WORD *)v24 + v19) = 0;
    if ( v18 >= 8 )
      std::_Deallocate<16,0>(*v16, 2 * v18 + 2);
    *v16 = v24;
  }
  else
  {
    if ( v18 >= 8 )
      v16 = (_QWORD *)*v16;
    *v17 = v19;
    memmove_0(v16, (const void *)Srca.m128i_i64[0], 2 * v19);
    *((_WORD *)v16 + v19) = 0;
  }
  *(_DWORD *)(a1 + 128) = 0;
  return a1;
}
