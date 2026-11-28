/*
 * XREFs of FseMidlObjectInit @ 0x1C01CF34C
 * Callers:
 *     PtSocketClientInitialize @ 0x1C01CD528 (PtSocketClientInitialize.c)
 * Callees:
 *     FseMidlObjectShutdown @ 0x1C01CF394 (FseMidlObjectShutdown.c)
 */

__int64 FseMidlObjectInit()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned int)MesEncodeDynBufferHandleCreate(&unk_1C02278A0, &unk_1C02278A8, &gFseMidlObject) )
  {
    v0 = -1073741670;
    FseMidlObjectShutdown();
  }
  return v0;
}
