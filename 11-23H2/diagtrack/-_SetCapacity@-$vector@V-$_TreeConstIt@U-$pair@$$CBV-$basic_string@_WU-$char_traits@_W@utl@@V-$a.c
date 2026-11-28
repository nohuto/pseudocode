/*
 * XREFs of ?_SetCapacity@?$vector@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@V?$allocator@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@@2@@utl@@AEAA_N_K@Z @ 0x1802C1C7C
 * Callers:
 *     ??$_PushBackOne2@AEBV?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@@?$vector@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@V?$allocator@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@@2@@utl@@AEAA_NAEBV?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@1@@Z @ 0x1802C1238 (--$_PushBackOne2@AEBV-$_TreeConstIt@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allo.c)
 * Callees:
 *     ?_Uninit@?$vector@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@V?$allocator@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@@2@@utl@@AEAAXXZ @ 0x18015C488 (-_Uninit@-$vector@V-$_TreeConstIt@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$alloca.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180168CA8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

char __fastcall utl::vector<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,utl::allocator<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>>>::_SetCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  size_t v2; // rsi
  char v3; // bl
  char *v5; // rax
  char *v6; // rdi
  char *v7; // rsi
  char *v8; // rbx
  __m128i si128; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  v2 = 8 * a2;
  v3 = 0;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_5;
  v5 = (char *)operator new(v2, (const struct std::nothrow_t *)&std::nothrow);
  si128.m128i_i64[0] = (__int64)v5;
  v6 = v5;
  if ( !v5 )
    goto LABEL_5;
  v7 = &v5[v2];
  si128.m128i_i64[1] = (__int64)v5;
  v11 = (__int64)v7;
  if ( v5 != (char *)-1LL )
  {
    memcpy_0(v5, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
    v8 = &v6[8 * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3)];
    utl::vector<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,utl::allocator<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>>>::_Uninit(a1);
    *(_QWORD *)(a1 + 8) = v8;
    v3 = 1;
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 16) = v7;
LABEL_5:
    v11 = -1LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  }
  utl::vector<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,utl::allocator<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>>>::_Uninit((__int64)&si128);
  return v3;
}
