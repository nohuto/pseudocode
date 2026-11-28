/*
 * XREFs of ?get_deleter@shared_count@detail@boost@@QEBAPEAXAEBVtype_info@@@Z @ 0x1800DD078
 * Callers:
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800D6B94 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void *__fastcall boost::detail::shared_count::get_deleter(
        boost::detail::shared_count *this,
        const struct type_info *a2)
{
  __int64 v2; // rcx
  void *result; // rax

  v2 = *(_QWORD *)this;
  result = 0LL;
  if ( v2 )
    return (void *)(*(__int64 (__fastcall **)(__int64, const struct type_info *))(*(_QWORD *)v2 + 24LL))(v2, a2);
  return result;
}
