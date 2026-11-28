/*
 * XREFs of ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1800EC6F8
 * Callers:
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x1800EC02C (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800EC1EC (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 * Callees:
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EC8D8 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z @ 0x1800ECA80 (-_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x18014D7B0 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Compile(__int64 a1)
{
  __int64 *v2; // rbx
  _DWORD *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebp
  _DWORD *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  _DWORD *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r9

  v2 = (__int64 *)(a1 + 64);
  v3 = operator new(0x28uLL);
  v3[2] = 13;
  v3[3] = 0;
  *((_QWORD *)v3 + 2) = 0LL;
  *((_QWORD *)v3 + 3) = 0LL;
  *(_QWORD *)v3 = &std::_Node_capture::`vftable';
  v3[8] = 0;
  *((_QWORD *)v3 + 3) = v2[1];
  v4 = v2[1];
  v5 = *(_QWORD *)(v4 + 16);
  if ( v5 )
  {
    *((_QWORD *)v3 + 2) = v5;
    *(_QWORD *)(*(_QWORD *)(v2[1] + 16) + 24LL) = v3;
    v4 = v2[1];
  }
  *(_QWORD *)(v4 + 16) = v3;
  v2[1] = (__int64)v3;
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Disjunction(a1);
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v6, 14LL);
    __debugbreak();
  }
  v7 = v3[2];
  if ( v7 == 8 )
  {
    v8 = 9;
  }
  else
  {
    v8 = 12;
    if ( (unsigned int)(v7 - 10) > 1 )
      v8 = 14;
  }
  v9 = operator new(0x28uLL);
  v9[2] = v8;
  v9[3] = 0;
  *((_QWORD *)v9 + 2) = 0LL;
  *((_QWORD *)v9 + 3) = 0LL;
  *(_QWORD *)v9 = &std::_Node_capture::`vftable';
  *((_QWORD *)v9 + 4) = v3;
  *((_QWORD *)v9 + 3) = v2[1];
  v10 = v2[1];
  v11 = *(_QWORD *)(v10 + 16);
  if ( v11 )
  {
    *((_QWORD *)v9 + 2) = v11;
    *(_QWORD *)(*(_QWORD *)(v2[1] + 16) + 24LL) = v9;
    v10 = v2[1];
  }
  *(_QWORD *)(v10 + 16) = v9;
  v2[1] = (__int64)v9;
  v12 = operator new(0x20uLL);
  *(_QWORD *)v12 = &std::_Node_endif::`vftable';
  v12[2] = 21;
  v12[3] = 0;
  *((_QWORD *)v12 + 2) = 0LL;
  *((_QWORD *)v12 + 3) = 0LL;
  *((_QWORD *)v12 + 3) = v2[1];
  v13 = v2[1];
  v14 = *(_QWORD *)(v13 + 16);
  if ( v14 )
  {
    *((_QWORD *)v12 + 2) = v14;
    *(_QWORD *)(*(_QWORD *)(v2[1] + 16) + 24LL) = v12;
    v13 = v2[1];
  }
  *(_QWORD *)(v13 + 16) = v12;
  v2[1] = (__int64)v12;
  v15 = *v2;
  *(_DWORD *)(v15 + 32) = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(v15 + 40) = *(_DWORD *)(a1 + 24) + 1;
  std::_Calculate_loop_simplicity((struct std::_Node_base *)v15, 0LL, 0LL);
  return v16;
}
