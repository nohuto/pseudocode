/*
 * XREFs of UMPD_ldevUnloadImageWrap
 * Callers:
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*UMPD_ldevUnloadImageWrap())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028CAE0;
  if ( qword_1C028CAE0 )
  {
    return (__int64 (*)(void))qword_1C028CAE0();
  }
  return result;
}
