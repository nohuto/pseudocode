/*
 * XREFs of ??1?$_Tidy_guard@V?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@@std@@QEAA@XZ @ 0x1800CD284
 * Callers:
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::basic_regex_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$12 @ 0x18023FD22 (_std--basic_regex_unsigned_short_std--regex_traits_unsigned_short___--basic_regex_u_ea_18023FD22.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Tidy_guard<std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>>::~_Tidy_guard<std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>>(
        __int64 **a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rdi
  _QWORD *v3; // rax
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *v1;
    while ( v2 )
    {
      v3 = (_QWORD *)(v2 + 16);
      v4 = (__int64 (__fastcall ***)(_QWORD, __int64))v2;
      v2 = *(_QWORD *)(v2 + 16);
      *v3 = 0LL;
      result = (**v4)(v4, 1LL);
    }
    *v1 = 0LL;
  }
  return result;
}
