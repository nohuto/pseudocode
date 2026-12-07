/*
 * XREFs of FseMidlObjectShutdown
 * Callers:
 *     FseMidlObjectInit
 *     PtClientUninitialize
 *     PtSocketClientInitialize
 * Callees:
 *     <none>
 */

__int64 FseMidlObjectShutdown()
{
  __int64 result; // rax

  if ( gFseMidlObject )
  {
    result = MesHandleFree();
  }
  gFseMidlObject = 0LL;
  return result;
}
