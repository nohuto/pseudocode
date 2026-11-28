/*
 * XREFs of NtfsBuildBufferedDeviceControlIrp @ 0x1C00D0C74
 * Callers:
 *     NtfsDeviceIoControl2 @ 0x1C00CFE58 (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00D0B6C (NtfsDeviceIoControlAsync3.c)
 *     NtfsSendBypassQueryFsctl @ 0x1C020A89C (NtfsSendBypassQueryFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 */

__int64 __fastcall NtfsBuildBufferedDeviceControlIrp(
        __int64 a1,
        int a2,
        const void *a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        PIRP *a7)
{
  unsigned int v7; // ebp
  size_t v10; // rsi
  PIRP Irp; // rax
  __int64 v13; // rdi
  PIRP v14; // rcx
  unsigned int v16; // r8d
  char v17; // cl
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+20h] [rbp-58h] BYREF

  v7 = a5;
  v10 = a4;
  Irp = IoAllocateIrp(*(_BYTE *)(a1 + 76), 0);
  *a7 = Irp;
  if ( !Irp )
  {
    if ( NtfsStatusDebugFlags )
    {
      v16 = 1184486;
LABEL_19:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v16);
    }
    return 3221225626LL;
  }
  v13 = *((_QWORD *)Irp + 23);
  *(_BYTE *)(v13 - 72) = 14;
  *(_DWORD *)(v13 - 64) = a5;
  *(_DWORD *)(v13 - 56) = v10;
  *(_DWORD *)(v13 - 48) = a2;
  if ( !(_DWORD)v10 && !a5 )
  {
    *((_DWORD *)*a7 + 4) = 0;
    *((_QWORD *)*a7 + 14) = 0LL;
    goto LABEL_5;
  }
  if ( (a6 & 1) == 0 )
  {
    if ( a5 <= (unsigned int)v10 )
      v7 = v10;
    *((_QWORD *)*a7 + 3) = ExAllocatePoolWithTag((POOL_TYPE)516, v7, 0x6646744Eu);
    if ( *((_QWORD *)*a7 + 3) )
    {
      memmove(*((void **)*a7 + 3), a3, v10);
      *((_DWORD *)*a7 + 4) = 48;
      goto LABEL_5;
    }
    IoFreeIrp(*a7);
    v17 = NtfsStatusDebugFlags;
    *a7 = 0LL;
    if ( v17 )
    {
      v16 = 1184523;
      goto LABEL_19;
    }
    return 3221225626LL;
  }
  *((_QWORD *)*a7 + 3) = a3;
LABEL_5:
  *((_QWORD *)*a7 + 19) = KeGetCurrentThread();
  v14 = *a7;
  PriorityInfo.PagePriority = 0;
  PriorityInfo.Size = 16;
  PriorityInfo.ThreadPriority = 0xFFFF;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo(v14, 0LL, *((PETHREAD *)v14 + 19), &PriorityInfo) >= 0 )
    IoSetIoPriorityHint(*a7, PriorityInfo.IoPriority);
  *(_QWORD *)(v13 - 32) = a1;
  if ( (a6 & 2) != 0 )
    *(_BYTE *)(v13 - 70) |= 0x10u;
  return 0LL;
}
