/*
 * XREFs of FseMidlObjectInit
 * Callers:
 *     PtSocketClientInitialize
 * Callees:
 *     FseMidlObjectShutdown
 */

__int64 FseMidlObjectInit()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned int)MesEncodeDynBufferHandleCreate(
                       (__int64)&unk_1C02278A0,
                       (__int64)&unk_1C02278A8,
                       (__int64)&gFseMidlObject) )
  {
    v0 = -1073741670;
    FseMidlObjectShutdown();
  }
  return v0;
}
