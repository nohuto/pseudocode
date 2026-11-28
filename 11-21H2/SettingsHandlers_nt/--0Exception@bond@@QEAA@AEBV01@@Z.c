/*
 * XREFs of ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x18005B21C
 * Callers:
 *     <none>
 * Callees:
 *     _o___std_exception_copy_0 @ 0x18000FDCA (_o___std_exception_copy_0.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005AB58 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, const struct bond::Exception *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  std::string::string((_QWORD *)this + 3, (__int64)a2 + 24);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
