/*
 * XREFs of NtfsPostScanBitmapEvent
 * Callers:
 *     NtfsScanEntireBitmap
 * Callees:
 *     NtfsPostSpecial
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsPostScanBitmapEvent(__int64 a1, int a2, int a3, int a4, int a5)
{
  _DWORD *PoolWithTag; // rax

  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x10uLL, 'BFtN');
  if ( PoolWithTag )
  {
    *PoolWithTag = a2;
    PoolWithTag[1] = a3;
    PoolWithTag[2] = a4;
    PoolWithTag[3] = a5;
    NtfsPostSpecial(a1, *(_QWORD *)(a1 + 96), (__int64 (__fastcall *)(int))NtfsScanBitmapEventWorker, PoolWithTag, 31);
  }
}
