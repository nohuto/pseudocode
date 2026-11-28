/*
 * XREFs of ??1?$unique_ptr@V_Node_assert@std@@U?$default_delete@V_Node_assert@std@@@2@@std@@QEAA@XZ @ 0x1801D1EF8
 * Callers:
 *     ?_Begin_assert_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x1801D5AAC (-_Begin_assert_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@_N@Z.c)
 *     _std::_Builder_wchar_t_const___wchar_t_std::regex_traits_wchar_t___::_Begin_assert_group_::_1_::dtor$0 @ 0x18031F315 (_std--_Builder_wchar_t_const___wchar_t_std--regex_traits_wchar_t___--_Begin_assert_group_--_1_--.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<std::_Node_assert>::~unique_ptr<std::_Node_assert>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
