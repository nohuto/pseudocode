/*
 * XREFs of FseMidlObjectShutdown @ 0x1C01CE4E4
 * Callers:
 *     PtClientUninitialize @ 0x1C01CC5D8 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1C01CC678 (PtSocketClientInitialize.c)
 *     FseMidlObjectInit @ 0x1C01CE49C (FseMidlObjectInit.c)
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
