/*
 * XREFs of ??$make_unique@VConditionalTimer@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@$0A@@std@@YA?AV?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@$$QEAV?$function@$$A6AXXZ@0@@Z @ 0x1801B0C78
 * Callers:
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801B3C70 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z @ 0x1800F0784 (-_Reset_move@-$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::ConditionalTimer,std::wstring_view &,std::function<void (void)>,0>(
        _QWORD *a1,
        __m128i *a2,
        __int64 a3)
{
  __int64 v6; // rdx
  __m128i v8; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v9[56]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+68h] [rbp-20h]
  _QWORD *v11; // [rsp+90h] [rbp+8h]

  v11 = operator new(0x90uLL);
  v10 = 0LL;
  std::_Func_class<void,>::_Reset_move((__int64)v9, a3);
  v8 = *a2;
  *v11 = 0LL;
  std::wstring::wstring(v11 + 1, &v8);
  *((_DWORD *)v11 + 10) = -1;
  *((_DWORD *)v11 + 11) = -1;
  *((_DWORD *)v11 + 12) = -1;
  *((_DWORD *)v11 + 13) = -1;
  *((_DWORD *)v11 + 14) = -1;
  *(_QWORD *)((char *)v11 + 60) = 0xFFFFFFFFLL;
  *((_BYTE *)v11 + 68) = 0;
  v11[9] = 0LL;
  v11[17] = 0LL;
  std::_Func_class<void,>::_Reset_move((__int64)(v11 + 10), (__int64)v9);
  std::_Func_class<void,>::_Tidy((__int64)v9, v6);
  *a1 = v11;
  return a1;
}
