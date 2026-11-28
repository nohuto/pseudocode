/*
 * XREFs of FseMidlObjectShutdown @ 0x1C01C5D80
 * Callers:
 *     PtClientUninitialize @ 0x1C01C3EA0 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1C01C3F40 (PtSocketClientInitialize.c)
 *     FseMidlObjectInit @ 0x1C01C5D38 (FseMidlObjectInit.c)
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
