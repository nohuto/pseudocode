/*
 * XREFs of ?GetShortName@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180069770
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180068970 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010A260 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetShortName(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  void **FullyQualifiedName; // rax
  __m128i v11; // xmm0
  unsigned __int64 v12; // xmm0_8
  const void *v13; // rdx
  __int64 v15; // rbx
  __int64 size_of; // rax
  _WORD *v17; // rax
  const void *v18; // rdx
  _WORD *v19; // rdi
  void *Src[2]; // [rsp+20h] [rbp-28h] BYREF
  char v21[24]; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1[128] + 1LL;
  if ( v3 > *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD *))(*a1 + 56LL))(a1) + 32) )
    goto LABEL_17;
  v5 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 56LL))(a1);
  v6 = *(_QWORD *)(v5 + 32);
  v7 = (_QWORD *)(v5 + 16);
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  if ( v6 < v3 )
  {
    std::_Xout_of_range("invalid string_view position");
    __debugbreak();
LABEL_17:
    FullyQualifiedName = (void **)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1, v21);
    goto LABEL_8;
  }
  v8 = v6 - v3;
  v9 = -1LL;
  Src[0] = (char *)v7 + 2 * v3;
  FullyQualifiedName = Src;
  if ( v8 != -1 )
    v9 = v8;
  Src[1] = (void *)v9;
LABEL_8:
  v11 = *(__m128i *)FullyQualifiedName;
  a2[3] = 7LL;
  a2[2] = 0LL;
  *(__m128i *)Src = v11;
  *(_WORD *)a2 = 0;
  v12 = _mm_srli_si128(v11, 8).m128i_u64[0];
  if ( v12 > 7 )
  {
    v15 = 0x7FFFFFFFFFFFFFFELL;
    if ( v12 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( (v12 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v15 = 10LL;
      if ( (v12 | 7) >= 0xA )
        v15 = v12 | 7;
    }
    size_of = std::_Get_size_of_n<2>(v15 + 1);
    v17 = (_WORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v18 = Src[0];
    a2[3] = v15;
    v19 = v17;
    a2[2] = v12;
    memcpy_0(v17, v18, 2 * v12);
    v19[v12] = 0;
    *a2 = v19;
  }
  else
  {
    v13 = Src[0];
    a2[2] = v12;
    memmove_0(a2, v13, 2 * v12);
    *((_WORD *)a2 + v12) = 0;
  }
  return a2;
}
