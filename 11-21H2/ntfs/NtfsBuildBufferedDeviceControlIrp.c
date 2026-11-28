/*
 * XREFs of NtfsBuildBufferedDeviceControlIrp @ 0x1C015B9E4
 * Callers:
 *     NtfsDeviceIoControl2 @ 0x1C015B758 (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C015B8DC (NtfsDeviceIoControlAsync3.c)
 *     NtfsSendBypassQueryFsctl @ 0x1C02015E0 (NtfsSendBypassQueryFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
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
  size_t v9; // rsi
  PIRP Irp; // rax
  __int64 v12; // rdi
  unsigned int v13; // eax
  PIRP v14; // rcx
  unsigned int v16; // r8d
  char v17; // cl
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+20h] [rbp-48h] BYREF

  v9 = a4;
  Irp = IoAllocateIrp(*(_BYTE *)(a1 + 76), 0);
  *a7 = Irp;
  if ( !Irp )
  {
    if ( NtfsStatusDebugFlags )
    {
      v16 = 1184571;
LABEL_19:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v16);
    }
    return 3221225626LL;
  }
  v12 = *((_QWORD *)Irp + 23);
  v13 = a5;
  *(_BYTE *)(v12 - 72) = 14;
  *(_DWORD *)(v12 - 64) = a5;
  *(_DWORD *)(v12 - 56) = v9;
  *(_DWORD *)(v12 - 48) = a2;
  if ( !(_DWORD)v9 && !a5 )
  {
    *((_DWORD *)*a7 + 4) = 0;
    *((_QWORD *)*a7 + 14) = 0LL;
    goto LABEL_5;
  }
  if ( (a6 & 1) == 0 )
  {
    if ( a5 <= (unsigned int)v9 )
      v13 = v9;
    *((_QWORD *)*a7 + 3) = ExAllocatePoolWithTag((POOL_TYPE)516, v13, 0x6646744Eu);
    if ( *((_QWORD *)*a7 + 3) )
    {
      memmove(*((void **)*a7 + 3), a3, v9);
      *((_DWORD *)*a7 + 4) = 48;
      goto LABEL_5;
    }
    IoFreeIrp(*a7);
    v17 = NtfsStatusDebugFlags;
    *a7 = 0LL;
    if ( v17 )
    {
      v16 = 1184608;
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
  *(_QWORD *)(v12 - 32) = a1;
  if ( (a6 & 2) != 0 )
    *(_BYTE *)(v12 - 70) |= 0x10u;
  return 0LL;
}
