/*
 * XREFs of FsLibIssueDeviceIoControl @ 0x1C02A2DE0
 * Callers:
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C006D0C0 (FsLibGetAddressRangesForVolumeExtents.c)
 *     FsLibGetBadAddressRanges @ 0x1C02A0814 (FsLibGetBadAddressRanges.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     FsLibBuildNoCopyBufferedDeviceControlIrp @ 0x1C02A2C3C (FsLibBuildNoCopyBufferedDeviceControlIrp.c)
 */

__int64 __fastcall FsLibIssueDeviceIoControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        void *Src,
        size_t Size,
        void *a8,
        unsigned int a9,
        _QWORD *a10)
{
  _QWORD *v10; // rdi
  __int64 v12; // rbx
  __int64 result; // rax
  int v14; // esi
  int v15; // r14d
  __int64 v16; // rcx
  PIRP v17; // rsi
  int v18; // eax
  unsigned int v19; // ebx
  _BYTE v20[48]; // [rsp+40h] [rbp-48h] BYREF
  PIRP Irp; // [rsp+98h] [rbp+10h] BYREF

  Irp = 0LL;
  v10 = a10;
  memset(v20, 0, sizeof(v20));
  if ( a10 )
    *a10 = 0LL;
  v12 = (__int64)a8;
  if ( Src == a8 )
  {
    result = FsLibBuildNoCopyBufferedDeviceControlIrp(a1, a1, (__int64)Src, Size, a9, &Irp, (__int64)v20);
  }
  else
  {
    v14 = Size;
    v15 = a9;
    if ( (unsigned int)Size > a9 )
      return 3221225474LL;
    memmove(a8, Src, (unsigned int)Size);
    result = FsLibBuildNoCopyBufferedDeviceControlIrp(v16, a1, v12, v14, v15, &Irp, (__int64)v20);
  }
  if ( (int)result >= 0 )
  {
    v17 = Irp;
    v18 = IoSynchronousCallDriver(a1, Irp);
    v19 = v18;
    if ( v10 && (v18 >= 0 || v18 == -2147483643 || v18 == -1073741789) )
      *v10 = *((_QWORD *)v17 + 7);
    IoFreeIrp(v17);
    return v19;
  }
  return result;
}
