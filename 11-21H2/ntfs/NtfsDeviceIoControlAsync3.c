/*
 * XREFs of NtfsDeviceIoControlAsync3 @ 0x1C015B8DC
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00289D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0166EB8 (NtfsSendTrimRequestToStorage.c)
 *     NtfsSetTPMap @ 0x1C01FDE90 (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1C01FE790 (NtfsUpdateTPInfo.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0005ED0 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C015B9E4 (NtfsBuildBufferedDeviceControlIrp.c)
 */

__int64 __fastcall NtfsDeviceIoControlAsync3(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        int a9,
        int a10,
        unsigned __int32 *a11,
        PIRP *a12)
{
  int v15; // eax
  unsigned int v16; // ebx
  PIRP v17; // rdi
  PIRP v18; // r8
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v22; // r8d
  PIRP Irp[3]; // [rsp+40h] [rbp-18h] BYREF

  Irp[0] = 0LL;
  v15 = NtfsBuildBufferedDeviceControlIrp(a2, 2987012LL, a7, a8, a9, a10, Irp);
  v16 = v15;
  if ( v15 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v15 >= 0xFFFFFFED
      || v15 == -1073741802
      || v15 == -1073741807
      || (unsigned int)(v15 + 2147483643) <= 1
      || v15 == -1073741608 )
    {
      return v16;
    }
    v22 = 1185092;
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v22);
    return v16;
  }
  v17 = Irp[0];
  v18 = Irp[0];
  *((_QWORD *)Irp[0] + 9) = 0LL;
  *((_QWORD *)v18 + 10) = 0LL;
  v19 = *((_QWORD *)v18 + 23);
  *(_QWORD *)(v19 - 16) = a5;
  *(_QWORD *)(v19 - 8) = a6;
  *(_BYTE *)(v19 - 69) = -32;
  v20 = NtfsCallStorageDriver(a1, a2, v18, a3, 0LL, 0LL, a11);
  v16 = v20;
  if ( v20 < 0 )
  {
    *((_DWORD *)v17 + 12) = v20;
    IofCompleteRequest(v17, 1);
    if ( !NtfsStatusDebugFlags
      || v16 >= 0xFFFFFFED
      || v16 == -1073741802
      || v16 == -1073741807
      || v16 + 2147483643 <= 1
      || v16 == -1073741608 )
    {
      return v16;
    }
    v22 = 1185125;
    goto LABEL_20;
  }
  if ( a12 )
    *a12 = v17;
  return v16;
}
