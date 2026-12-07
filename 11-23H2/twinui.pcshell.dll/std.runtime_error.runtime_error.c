/*
 * XREFs of ??0runtime_error@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
 * Callers:
 *     ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
 *     ?search@Iterator@JSONInputArchive@cereal@@QEAAXPEBD@Z
 * Callees:
 *     _o___std_exception_copy_0
 */

__int64 __fastcall std::runtime_error::runtime_error(__int64 a1)
{
  *(_QWORD *)a1 = &std::exception::`vftable';
  *(_OWORD *)(a1 + 8) = 0LL;
  o___std_exception_copy_0();
  *(_QWORD *)a1 = &std::logic_error::`vftable';
  return a1;
}
