/*
 * XREFs of ExpressPcProcessWorkQueueItem @ 0x1C00265A0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciFindErrorDevice @ 0x1C002A864 (PciFindErrorDevice.c)
 *     ExpressPcGetTriggerReason @ 0x1C00729E8 (ExpressPcGetTriggerReason.c)
 *     ExpressPcInitWheaErrorPacket @ 0x1C0072A40 (ExpressPcInitWheaErrorPacket.c)
 *     ExpressPcWaitForBusTeardown @ 0x1C0072AC4 (ExpressPcWaitForBusTeardown.c)
 *     ExpressPcWaitForIniternalInit @ 0x1C0072B30 (ExpressPcWaitForIniternalInit.c)
 */

ULONG __fastcall ExpressPcProcessWorkQueueItem(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r13
  __int16 *v6; // r12
  int TriggerReason; // r14d
  __int64 v8; // rbx
  int v9; // edx
  __int64 ErrorDevice; // rbx
  __int16 v11; // ax
  _BYTE *v12; // r15
  __int64 ErrorSource; // rax
  _BYTE v15[80]; // [rsp+60h] [rbp-88h] BYREF

  memset(v15, 0, 0x4CuLL);
  v3 = *(_DWORD **)(a2 + 24);
  DbgPrint("%s: enter... ExpressBridge: 0x%p\n", "ExpressPcProcessWorkQueueItem", v3);
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL);
  v5 = v4 + 192;
  PciReadDeviceConfig(*(_QWORD *)(v4 + 8), (unsigned __int8 *)(v4 + 192), *(unsigned __int16 *)(v4 + 114), 0xCu);
  v6 = (__int16 *)(v5 + 8);
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
    (unsigned __int8 *)(v5 + 8),
    *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
    2u);
  if ( (*(_BYTE *)(v5 + 8) & 1) == 0 )
    goto LABEL_19;
  TriggerReason = ExpressPcGetTriggerReason(v5);
  DbgPrint("%s: trigger reason 0x%x...\n", "ExpressPcProcessWorkQueueItem", TriggerReason);
  DbgPrint("%s: invalidate bus relations...\n", "ExpressPcProcessWorkQueueItem");
  v8 = **((_QWORD **)v3 + 1);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v8 + 280), BusRelations);
  DbgPrint("%s: wait for tear down...\n", "ExpressPcProcessWorkQueueItem");
  if ( (unsigned __int8)ExpressPcWaitForBusTeardown(v8) )
  {
    DbgPrint("%s: tear down complete\n", "ExpressPcProcessWorkQueueItem");
    if ( *v3 == 4 )
    {
      DbgPrint("%s: root port... wait for RpBusy...\n", "ExpressPcProcessWorkQueueItem");
      while ( 1 )
      {
        PciReadDeviceConfig(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
          (unsigned __int8 *)(v5 + 8),
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
          2u);
        v11 = *v6;
        if ( (*v6 & 0x10) == 0 )
          break;
        KeStallExecutionProcessor(0x32u);
      }
    }
    else
    {
      v11 = *(_WORD *)(v5 + 8);
    }
    if ( (v11 & 1) != 0 )
    {
      DbgPrint("%s: clear DPC condition...\n", "ExpressPcProcessWorkQueueItem");
      *v6 = *v6 & 0xFFF6 | 1;
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
        (unsigned __int8 *)(v5 + 8),
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
        2u);
    }
    ExpressPcWaitForIniternalInit();
    if ( (unsigned int)(TriggerReason - 1) <= 1 )
    {
      ErrorDevice = PciFindErrorDevice(
                      *(_QWORD *)(**((_QWORD **)v3 + 1) + 104LL),
                      *(unsigned int *)(**((_QWORD **)v3 + 1) + 292LL),
                      (32 * (*(_WORD *)(v5 + 10) & 7)) | (unsigned int)((unsigned __int8)*(_WORD *)(v5 + 10) >> 3),
                      0LL);
    }
    else
    {
      if ( TriggerReason && TriggerReason != 4 )
        goto LABEL_15;
      ErrorDevice = *(_QWORD *)(a2 + 32);
    }
  }
  else
  {
    DbgPrint("%s: tear down did not complete!\n", "ExpressPcProcessWorkQueueItem");
    ErrorDevice = *(_QWORD *)(a2 + 32);
  }
  if ( ErrorDevice )
  {
    v12 = (_BYTE *)(*(_QWORD *)(ErrorDevice + 200) + 116LL);
    memset(v12, 0, 0x4CuLL);
    PciReadDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(ErrorDevice + 200) + 8LL),
      v12,
      *(unsigned __int16 *)(*(_QWORD *)(ErrorDevice + 200) + 112LL),
      0x2Cu);
    goto LABEL_16;
  }
LABEL_15:
  ErrorDevice = *(_QWORD *)(a2 + 32);
  v12 = v15;
LABEL_16:
  if ( v3[33] == 1 && v3 != (_DWORD *)-1124LL )
  {
    v3[303] = *v3;
    ExpressPcInitWheaErrorPacket(ErrorDevice, v9, (_DWORD)v3 + 1124, (_DWORD)v12, v5);
    ErrorSource = WheaGetErrorSource((unsigned int)v3[287]);
    PshedRetrieveErrorInfo(v3 + 281, ErrorSource);
    WheaReportHwError(v3 + 281);
  }
LABEL_19:
  _InterlockedExchange((volatile __int32 *)(a2 + 16), 0);
  _InterlockedAnd(v3 + 446, 0xFFFFFFF7);
  if ( (*(_BYTE *)v6 & 1) != 0 )
  {
    *v6 = 8;
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
      (unsigned __int8 *)(v5 + 8),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
      2u);
  }
  return DbgPrint("%s: done\n", "ExpressPcProcessWorkQueueItem");
}
