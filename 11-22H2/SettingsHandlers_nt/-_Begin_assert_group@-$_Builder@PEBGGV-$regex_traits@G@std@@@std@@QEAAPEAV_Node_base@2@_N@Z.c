/*
 * XREFs of ?_Begin_assert_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x1800CF338
 * Callers:
 *     ?_Do_assert_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAX_N@Z @ 0x1800D03E0 (-_Do_assert_group@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAX_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@V_Node_assert@std@@U?$default_delete@V_Node_assert@std@@@2@@std@@QEAA@XZ @ 0x1800CC8FC (--1-$unique_ptr@V_Node_assert@std@@U-$default_delete@V_Node_assert@std@@@2@@std@@QEAA@XZ.c)
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800D160C (-_Link_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Begin_assert_group(
        __int64 a1,
        unsigned __int8 a2)
{
  int v2; // ebx
  _QWORD *v4; // rdi
  _DWORD *v5; // rax
  __int64 v6; // r9
  __int64 (__fastcall ***v8)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  v4 = operator new(0x28uLL);
  v4[1] = (unsigned int)(v2 + 10);
  v4[2] = 0LL;
  v4[3] = 0LL;
  *v4 = &std::_Node_assert::`vftable';
  v4[4] = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, __int64))v4;
  v5 = operator new(0x20uLL);
  *(_QWORD *)v5 = &std::_Node_endif::`vftable';
  v5[2] = 1;
  v5[3] = 0;
  *((_QWORD *)v5 + 2) = 0LL;
  *((_QWORD *)v5 + 3) = 0LL;
  v8 = 0LL;
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(a1, v4);
  v4[4] = v6;
  *(_QWORD *)(v6 + 24) = v4;
  *(_QWORD *)(a1 + 8) = v6;
  std::unique_ptr<std::_Node_assert>::~unique_ptr<std::_Node_assert>(&v8);
  return v4;
}
