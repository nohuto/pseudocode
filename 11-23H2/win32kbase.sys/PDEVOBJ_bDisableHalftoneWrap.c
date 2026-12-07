/*
 * XREFs of PDEVOBJ_bDisableHalftoneWrap
 * Callers:
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 *     _lambda_792d576b28627a5f7e8ec309c675ba6b_::operator()
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*PDEVOBJ_bDisableHalftoneWrap())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028CAF0;
  if ( qword_1C028CAF0 )
  {
    return (__int64 (*)(void))qword_1C028CAF0();
  }
  return result;
}
