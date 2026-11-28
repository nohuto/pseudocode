/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@Z @ 0x180080BC8
 * Callers:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007F000 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18007F098 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x180082050 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??R_lambda_a3050a43f3157934f354774ab3dd2e02_@@QEBAXQEA_WQEB_W_K2_W@Z @ 0x18012C964 (--R_lambda_a3050a43f3157934f354774ab3dd2e02_@@QEBAXQEA_WQEB_W_K2_W@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_a3050a43f3157934f354774ab3dd2e02_,unsigned __int64,wchar_t>(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5)
{
  __int64 v5; // r14
  __int64 v6; // rdi
  _QWORD *v8; // rbx
  unsigned __int64 v9; // r15
  __int64 v10; // r12
  unsigned __int64 v11; // rdx
  _WORD *v12; // rax
  __int64 v13; // rcx
  _WORD *v14; // rsi
  _WORD *v15; // rdi
  __int64 i; // rcx
  __int64 v18; // rdi

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  v8 = Src;
  if ( 0x7FFFFFFFFFFFFFFELL - v5 < a2 )
    std::_Xlen_string();
  v9 = Src[3];
  v10 = v5 + a2;
  v11 = (v5 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL )
  {
    Src = (_QWORD *)(v9 >> 1);
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
    {
      v6 = (__int64)Src + v9;
      if ( v11 >= (unsigned __int64)Src + v9 )
        v6 = v11;
    }
  }
  v12 = (_WORD *)std::allocator<wchar_t>::allocate(Src, v6 + 1);
  v8[2] = v10;
  v14 = v12;
  v8[3] = v6;
  if ( v9 >= 8 )
  {
    v18 = *v8;
    _lambda_a3050a43f3157934f354774ab3dd2e02_::operator()(v13, v12, *v8, v5, a4, a5);
    std::_Deallocate<16,0>(v18, 2 * v9 + 2);
  }
  else
  {
    memcpy_0(v12, v8, 2 * v5);
    v15 = &v14[v5];
    if ( a4 )
    {
      for ( i = a4; i; --i )
        *v15++ = a5;
    }
    v14[v5 + a4] = 0;
  }
  *v8 = v14;
  return v8;
}
