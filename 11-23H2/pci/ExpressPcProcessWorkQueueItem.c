/*
 * XREFs of ExpressPcProcessWorkQueueItem @ 0x1C0029150
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     Feature_3100787000__private_IsEnabledDeviceUsage @ 0x1C000DB7C (Feature_3100787000__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciBusWaitForDataLinkSettle @ 0x1C0017738 (PciBusWaitForDataLinkSettle.c)
 *     PciFindErrorDevice @ 0x1C002ED4C (PciFindErrorDevice.c)
 *     PciWheaReportSpuriousError @ 0x1C002F774 (PciWheaReportSpuriousError.c)
 *     ExpressPcClearInterruptStatus @ 0x1C00771D4 (ExpressPcClearInterruptStatus.c)
 *     ExpressPcClearTriggerStatus @ 0x1C0077214 (ExpressPcClearTriggerStatus.c)
 *     ExpressPcGetTriggerReason @ 0x1C007728C (ExpressPcGetTriggerReason.c)
 *     ExpressPcInitWheaErrorPacket @ 0x1C00772E4 (ExpressPcInitWheaErrorPacket.c)
 *     ExpressPcWaitForIniternalInit @ 0x1C00774B8 (ExpressPcWaitForIniternalInit.c)
 *     ExpressPcWaitForRootPort @ 0x1C00774EC (ExpressPcWaitForRootPort.c)
 *     ExpressRootPortMarkChildrenForDpc @ 0x1C007766C (ExpressRootPortMarkChildrenForDpc.c)
 */

void __fastcall ExpressPcProcessWorkQueueItem(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rdi
  __int64 ErrorDevice; // rsi
  unsigned int v5; // ebx
  char v6; // r14
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // r12
  int TriggerReason; // r13d
  BOOL v11; // r13d
  _DWORD *v12; // rbx
  int v13; // edx
  __int64 v14; // rcx
  __int64 ErrorSource; // rax
  _BYTE v16[80]; // [rsp+60h] [rbp-88h] BYREF

  memset(v16, 0, 0x4CuLL);
  v3 = *(_DWORD **)(a2 + 24);
  ErrorDevice = 0LL;
  v5 = 0;
  v6 = 2;
  v7 = **((_QWORD **)v3 + 1);
  DbgPrint("%s: enter... ExpressBridge: 0x%p\n", "ExpressPcProcessWorkQueueItem", v3);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL);
  v9 = v8 + 192;
  PciReadDeviceConfig(*(_QWORD *)(v8 + 8), (unsigned __int8 *)(v8 + 192), *(unsigned __int16 *)(v8 + 114), 0xCu);
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
    (unsigned __int8 *)(v9 + 8),
    *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
    2u);
  if ( (*(_BYTE *)(v9 + 8) & 1) == 0 )
    goto LABEL_23;
  TriggerReason = ExpressPcGetTriggerReason(v9);
  DbgPrint("%s: trigger reason 0x%x...\n", "ExpressPcProcessWorkQueueItem", TriggerReason);
  if ( PciBusWaitForDataLinkSettle(v7, 0) )
  {
    DbgPrint("%s: tear down complete\n", "ExpressPcProcessWorkQueueItem");
    if ( *v3 != 4 || (unsigned __int8)ExpressPcWaitForRootPort(*(_QWORD *)(a2 + 32), v9) )
    {
      ExpressPcClearTriggerStatus(*(_QWORD *)(a2 + 32), v9);
      if ( PciBusWaitForDataLinkSettle(v7, 1u) )
      {
        ExpressPcWaitForIniternalInit();
        if ( (unsigned int)(TriggerReason - 1) <= 1 )
        {
          v5 = (32 * (*(_WORD *)(v9 + 10) & 7)) | ((unsigned __int8)*(_WORD *)(v9 + 10) >> 3);
          ErrorDevice = PciFindErrorDevice(*(_QWORD *)(v7 + 104), *(unsigned int *)(v7 + 292), v5, 0LL);
        }
        else if ( !TriggerReason || TriggerReason == 4 )
        {
          ErrorDevice = *(_QWORD *)(a2 + 32);
          v5 = *(_DWORD *)(ErrorDevice + 32);
        }
        ExpressRootPortMarkChildrenForDpc(*(_QWORD *)(v7 + 104), *(unsigned int *)(v7 + 292));
        _InterlockedAnd64((volatile signed __int64 *)(v7 + 728), 0xFFFFFFBFFFFFFFFFuLL);
        v6 = 0;
        v11 = HIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Flink) == 0;
        goto LABEL_16;
      }
      v6 = 3;
    }
    else
    {
      v6 = 4;
    }
  }
  v11 = 1;
LABEL_16:
  if ( v3[33] != 1 || v3 == (_DWORD *)-1124LL )
  {
    PciWheaReportSpuriousError(*v3, v11, v5, *(unsigned __int16 *)(v9 + 8), 4411460, 0LL);
  }
  else
  {
    if ( ErrorDevice )
    {
      v12 = (_DWORD *)(*(_QWORD *)(ErrorDevice + 200) + 116LL);
      memset(v12, 0, 0x4CuLL);
      PciReadDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(ErrorDevice + 200) + 8LL),
        (unsigned __int8 *)v12,
        *(unsigned __int16 *)(*(_QWORD *)(ErrorDevice + 200) + 112LL),
        0x2Cu);
    }
    else
    {
      v12 = v16;
      memset(v16, 0, 0x4CuLL);
      ErrorDevice = *(_QWORD *)(a2 + 32);
    }
    v3[303] = *v3;
    v12[11] = v3[516];
    v12[12] = v3[517];
    v12[13] = v3[518];
    ExpressPcInitWheaErrorPacket(ErrorDevice, v13, (_DWORD)v3 + 1124, (_DWORD)v12, v9, v11);
    v14 = (unsigned int)v3[287];
    *(_WORD *)((char *)v3 + 1481) = 2;
    *((_BYTE *)v3 + 1483) = v6;
    ErrorSource = WheaGetErrorSource(v14);
    PshedRetrieveErrorInfo(v3 + 281, ErrorSource);
    *(_QWORD *)(v3 + 293) = v3;
    WheaReportHwError(v3 + 281);
  }
LABEL_23:
  _InterlockedExchange((volatile __int32 *)(a2 + 16), 0);
  _InterlockedAnd(v3 + 456, 0xFFFFFFF7);
  ExpressPcClearInterruptStatus(*(_QWORD *)(a2 + 32), v9);
  DbgPrint("%s: done\n", "ExpressPcProcessWorkQueueItem");
  if ( (unsigned int)Feature_3100787000__private_IsEnabledDeviceUsage() )
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(**((_QWORD **)v3 + 1) + 32LL), 0LL, 0x20u);
}
