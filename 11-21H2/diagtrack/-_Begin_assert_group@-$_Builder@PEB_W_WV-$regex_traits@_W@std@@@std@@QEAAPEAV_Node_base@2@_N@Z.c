/*
 * XREFs of ?_Begin_assert_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x1801D5AAC
 * Callers:
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x1801D5F0C (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Link_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800EDF44 (-_Link_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@V_Node_assert@std@@U?$default_delete@V_Node_assert@std@@@2@@std@@QEAA@XZ @ 0x1801D1EF8 (--1-$unique_ptr@V_Node_assert@std@@U-$default_delete@V_Node_assert@std@@@2@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Begin_assert_group(
        __int64 a1,
        unsigned __int8 a2)
{
  int v2; // ebx
  _DWORD *v4; // rsi
  _QWORD *v5; // rax
  __int64 v6; // r9
  __int64 (__fastcall ***v8)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  v4 = operator new(0x28uLL);
  v4[2] = v2 + 10;
  v4[3] = 0;
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  *(_QWORD *)v4 = &std::_Node_assert::`vftable';
  *((_QWORD *)v4 + 4) = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, __int64))v4;
  v5 = operator new(0x20uLL);
  *v5 = &std::_Node_endif::`vftable';
  v5[1] = 1LL;
  v5[2] = 0LL;
  v5[3] = 0LL;
  v8 = 0LL;
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Link_node(a1, (__int64)v4);
  *((_QWORD *)v4 + 4) = v6;
  *(_QWORD *)(v6 + 24) = v4;
  *(_QWORD *)(a1 + 8) = v6;
  std::unique_ptr<std::_Node_assert>::~unique_ptr<std::_Node_assert>(&v8);
  return v4;
}
