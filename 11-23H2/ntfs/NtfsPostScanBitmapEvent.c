/*
 * XREFs of NtfsPostScanBitmapEvent @ 0x1C01949E0
 * Callers:
 *     NtfsScanEntireBitmap @ 0x1C0193424 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x1C0194B0C (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostScanBitmapEvent(__int64 a1, int a2, int a3, int a4, int a5)
{
  _DWORD *PoolWithTag; // rax

  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x10uLL, 0x4246744Eu);
  if ( PoolWithTag )
  {
    *PoolWithTag = a2;
    PoolWithTag[1] = a3;
    PoolWithTag[2] = a4;
    PoolWithTag[3] = a5;
    NtfsPostSpecial(a1, *(_QWORD *)(a1 + 96), (unsigned int)NtfsScanBitmapEventWorker, (_DWORD)PoolWithTag, 31);
  }
}
