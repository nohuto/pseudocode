/*
 * XREFs of ??0runtime_error@std@@QEAA@PEBD@Z @ 0x18005B77C
 * Callers:
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z @ 0x180064F70 (-schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x18000FDCA (_o___std_exception_copy_0.c)
 */

std::runtime_error *__fastcall std::runtime_error::runtime_error(std::runtime_error *this, const char *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
