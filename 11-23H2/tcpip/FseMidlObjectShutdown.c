/*
 * XREFs of FseMidlObjectShutdown @ 0x1C01CF394
 * Callers:
 *     PtClientUninitialize @ 0x1C01CD488 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1C01CD528 (PtSocketClientInitialize.c)
 *     FseMidlObjectInit @ 0x1C01CF34C (FseMidlObjectInit.c)
 * Callees:
 *     <none>
 */

__int64 FseMidlObjectShutdown()
{
  __int64 result; // rax

  if ( gFseMidlObject )
    result = MesHandleFree(gFseMidlObject);
  gFseMidlObject = 0LL;
  return result;
}
