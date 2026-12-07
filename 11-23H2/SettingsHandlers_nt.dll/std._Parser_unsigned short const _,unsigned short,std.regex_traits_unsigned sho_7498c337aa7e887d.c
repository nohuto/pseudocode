/*
 * XREFs of ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z
 * Callers:
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z
 * Callees:
 *     ??$_Construct_n@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v12; // [rsp+50h] [rbp+18h]

  *(_QWORD *)a1 = L"([^.]+)\\.([^.]+)(\\.[^.]+)?(\\.[^.]+)?";
  *(_QWORD *)(a1 + 8) = L"([^.]+)\\.([^.]+)(\\.[^.]+)?(\\.[^.]+)?";
  *(_QWORD *)(a1 + 16) = a4;
  *(_QWORD *)(a1 + 24) = 0LL;
  v7 = (_QWORD *)(a1 + 32);
  a5 = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  std::vector<unsigned int>::_Construct_n<unsigned int const &>((_DWORD **)(a1 + 32), 0LL, &a5);
  v7[3] = 0LL;
  std::vector<bool>::_Trim(v7, 0LL);
  v12 = operator new(48LL);
  v12[1] = 20LL;
  v12[2] = 0LL;
  v12[3] = 0LL;
  *v12 = &std::_Root_node::`vftable';
  *(_QWORD *)((char *)v12 + 36) = 0LL;
  *((_DWORD *)v12 + 11) = 0;
  *(_QWORD *)(a1 + 64) = v12;
  *(_QWORD *)(a1 + 72) = v12;
  *(_DWORD *)(a1 + 80) = 1;
  *(_QWORD *)(a1 + 88) = a2;
  *(_DWORD *)(a1 + 96) = 256;
  *(_DWORD *)(a1 + 100) = 4;
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 112) = 1;
  *(_DWORD *)(a1 + 128) = 142040571;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans(
    (unsigned __int16 **)a1,
    v8,
    v9,
    v10);
  return a1;
}
