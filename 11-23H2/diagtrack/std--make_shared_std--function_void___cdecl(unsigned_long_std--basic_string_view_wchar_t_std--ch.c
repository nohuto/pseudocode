/*
 * XREFs of std::make_shared_std::function_void___cdecl(unsigned_long_std::basic_string_view_wchar_t_std::char_traits_wchar_t___)___lambda_510fd299e5c2fbd0d39258e09ede6f8c___ @ 0x1801945DC
 * Callers:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180194638 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared_std::function_void___cdecl_unsigned_long_std::basic_string_view_wchar_t_std::char_traits_wchar_t_______lambda_510fd299e5c2fbd0d39258e09ede6f8c___(
        _QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+48h] [rbp+10h]

  v3 = operator new(0x50uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<std::function<void (unsigned long,std::wstring_view)>>::`vftable';
  *((_QWORD *)v3 + 2) = off_180374B80;
  *((_QWORD *)v3 + 9) = v3 + 4;
  a1[1] = v3;
  result = a1;
  *a1 = v3 + 4;
  return result;
}
