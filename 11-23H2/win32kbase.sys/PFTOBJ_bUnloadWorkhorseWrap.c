/*
 * XREFs of PFTOBJ_bUnloadWorkhorseWrap
 * Callers:
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*PFTOBJ_bUnloadWorkhorseWrap())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028CC10;
  if ( qword_1C028CC10 )
  {
    return (__int64 (*)(void))qword_1C028CC10();
  }
  return result;
}
