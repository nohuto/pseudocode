/*
 * XREFs of ?_End_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800EDD90
 * Callers:
 *     ?_Do_noncapture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EBB84 (-_Do_noncapture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EBF04 (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EC8D8 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x1801D5F0C (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(
        __int64 a1,
        __int64 a2)
{
  int v2; // eax
  int v5; // edi
  _QWORD *v6; // rdx
  __int64 result; // rax
  __int64 v8; // rcx

  v2 = *(_DWORD *)(a2 + 8);
  if ( v2 == 8 )
  {
    v5 = 9;
  }
  else
  {
    v5 = 12;
    if ( (unsigned int)(v2 - 10) > 1 )
      v5 = 14;
  }
  v6 = operator new(0x28uLL);
  v6[3] = 0LL;
  *((_DWORD *)v6 + 2) = v5;
  *((_DWORD *)v6 + 3) = 0;
  v6[2] = 0LL;
  *v6 = &std::_Node_capture::`vftable';
  v6[4] = a2;
  v6[3] = *(_QWORD *)(a1 + 8);
  result = *(_QWORD *)(a1 + 8);
  v8 = *(_QWORD *)(result + 16);
  if ( v8 )
  {
    v6[2] = v8;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = v6;
    result = *(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)(result + 16) = v6;
  *(_QWORD *)(a1 + 8) = v6;
  return result;
}
