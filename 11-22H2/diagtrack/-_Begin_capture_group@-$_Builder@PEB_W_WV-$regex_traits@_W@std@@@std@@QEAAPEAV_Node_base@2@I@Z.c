/*
 * XREFs of ?_Begin_capture_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@I@Z @ 0x1800ACD04
 * Callers:
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AAF8C (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Begin_capture_group(
        __int64 a1,
        int a2)
{
  _QWORD *result; // rax
  __int64 v5; // rcx

  result = operator new(0x28uLL);
  result[3] = 0LL;
  result[1] = 13LL;
  result[2] = 0LL;
  *result = &std::_Node_capture::`vftable';
  *((_DWORD *)result + 8) = a2;
  result[3] = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
  if ( v5 )
  {
    result[2] = v5;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = result;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) = result;
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
