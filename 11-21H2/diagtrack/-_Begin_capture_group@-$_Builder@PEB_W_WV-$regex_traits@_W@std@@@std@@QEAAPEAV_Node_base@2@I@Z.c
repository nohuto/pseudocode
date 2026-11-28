/*
 * XREFs of ?_Begin_capture_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@I@Z @ 0x1800EBDD0
 * Callers:
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EBF04 (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Begin_capture_group(
        __int64 a1,
        int a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  _QWORD *result; // rax

  v4 = operator new(0x28uLL);
  v4[3] = 0LL;
  v4[1] = 13LL;
  v4[2] = 0LL;
  *v4 = &std::_Node_capture::`vftable';
  *((_DWORD *)v4 + 8) = a2;
  v4[3] = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(v5 + 16);
  if ( v6 )
  {
    v4[2] = v6;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = v4;
    v5 = *(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)(v5 + 16) = v4;
  result = v4;
  *(_QWORD *)(a1 + 8) = v4;
  return result;
}
