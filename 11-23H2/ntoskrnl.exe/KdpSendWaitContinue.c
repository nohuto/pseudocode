/*
 * XREFs of KdpSendWaitContinue
 * Callers:
 *     KdpReportCommandStringStateChange
 *     KdpReportExceptionStateChange
 *     KdpReportLoadSymbolsStateChange
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HalReturnToFirmware
 *     KdExitDebugger
 *     KdpAddBreakpoint
 *     KdpCopyMemoryChunks
 *     KdpDeleteBreakpoint
 *     KdpFillMemory
 *     KdpGetBusData
 *     KdpGetContext
 *     KdpGetContextEx
 *     KdpGetStateChange
 *     KdpQueryMemory
 *     KdpReadControlSpace
 *     KdpReadPhysicalMemory
 *     KdpReadPhysicalMemoryLong
 *     KdpReadVirtualMemory
 *     KdpRestoreBreakPointEx
 *     KdpSearchMemory
 *     KdpSearchPhysicalPageRange
 *     KdpSetBusData
 *     KdpSetContext
 *     KdpSetContextEx
 *     KdpSysReadIoSpace
 *     KdpSysReadMsr
 *     KdpSysWriteIoSpace
 *     KdpSysWriteMsr
 *     KdpWriteBreakPointEx
 *     KdpWriteControlSpace
 *     KdpWriteCustomBreakpoint
 *     KdpWritePhysicalMemory
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KeSwitchFrozenProcessor
 */

__int64 __fastcall KdpSendWaitContinue(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  int v7; // eax
  __int64 v8; // r8
  bool v10; // cf
  __int64 *v11; // r8
  __int64 *v12; // rdx
  int v13; // eax
  __int64 v14; // [rsp+40h] [rbp-69h] BYREF
  __int128 *v15; // [rsp+48h] [rbp-61h]
  __int128 v16; // [rsp+50h] [rbp-59h] BYREF
  __int64 v17; // [rsp+60h] [rbp-49h] BYREF
  _BYTE *v18; // [rsp+68h] [rbp-41h]
  int v19; // [rsp+70h] [rbp-39h] BYREF
  unsigned __int64 v20; // [rsp+78h] [rbp-31h] BYREF
  _QWORD v21[2]; // [rsp+80h] [rbp-29h] BYREF
  __int128 v22; // [rsp+90h] [rbp-19h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v24; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v25; // [rsp+C0h] [rbp+17h]

  v25 = 0LL;
  v21[0] = 3670016LL;
  v17 = 805306368LL;
  v19 = 0;
  KdpContextSent = 0;
  v21[1] = &v22;
  v18 = KdpMessageBuffer;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  KdSendPacket(7LL, a2, a3, (__int64)&KdpContext);
  while ( !(_BYTE)KdDebuggerNotPresent )
  {
    while ( 1 )
    {
      if ( (_DWORD)KeNumberProcessors_0 == 1 )
      {
        KeQueryPerformanceCounter(0LL);
      }
      v7 = KdReceivePacket(2LL, (__int64)v21, (__int64)&v17, (__int64)&v19, (__int64)&KdpContext);
      if ( v7 == 2 )
      {
        break;
      }
      if ( v7 != 1 )
      {
        switch ( (int)v22 )
        {
          case 12592:
            KdpReadVirtualMemory((__int64)&v22, (__int64)&v17, v8);
            continue;
          case 12593:
            v16 = 0LL;
            DWORD2(v22) = KdpCopyMemoryChunks((char *)v23, v18, (unsigned __int16)v17, 0, 5, (_DWORD *)&v23 + 3);
            LOWORD(v16) = 56;
            *((_QWORD *)&v16 + 1) = &v22;
            goto LABEL_12;
          case 12594:
            *(_QWORD *)&v16 = 56LL;
            *((_QWORD *)&v16 + 1) = &v22;
            KdpGetContext((__int64)&v22, (__int64)&v17, (__int64)a4);
            if ( !DWORD2(v22) )
            {
              KdpContextSent = 1;
            }
            v12 = (__int64 *)&v16;
            goto LABEL_56;
          case 12595:
            KdpSetContext((__int64)&v22, (unsigned __int16 *)&v17, a4);
            continue;
          case 12596:
            *(_QWORD *)&v16 = 56LL;
            *((_QWORD *)&v16 + 1) = &v22;
            DWORD2(v23) = KdpAddBreakpoint(v23, 204LL, 1u, 0);
            v10 = DWORD2(v23) != 0;
            goto LABEL_11;
          case 12597:
            *(_QWORD *)&v16 = 56LL;
            *((_QWORD *)&v16 + 1) = &v22;
            v10 = KdpDeleteBreakpoint(v23) != 0;
LABEL_11:
            DWORD2(v22) = v10 ? 0 : 0xC0000001;
            goto LABEL_12;
          case 12598:
            return (int)v23 >= 0;
          case 12599:
            KdpReadControlSpace((__int64)&v22, (__int64)&v17, v8);
            continue;
          case 12600:
            KdpWriteControlSpace((__int64)&v22, (unsigned __int16 *)&v17, v8);
            continue;
          case 12601:
            HIDWORD(v23) = 0;
            v14 = 56LL;
            v15 = &v22;
            v13 = KdpSysReadIoSpace(1, 0, 1, v23, (_BYTE *)&v23 + 12, SDWORD2(v23), &v16);
            goto LABEL_40;
          case 12602:
            v14 = 56LL;
            v15 = &v22;
            v13 = KdpSysWriteIoSpace(1, 0, 1, v23, (unsigned __int8 *)&v23 + 12, SDWORD2(v23), &v16);
            goto LABEL_40;
          case 12603:
            KiResumeForReboot = 1;
            KdExitDebugger(0);
            ((void (__fastcall *)(_QWORD))off_140C01CB8[0])(0LL);
            HalReturnToFirmware(3);
          case 12604:
            if ( (int)v23 < 0 )
            {
              return 0LL;
            }
            KdpGetStateChange((__int64)&v22, (__int64)a4);
            return 1LL;
          case 12605:
            KdpReadPhysicalMemory((__int64)&v22, (__int64)&v17, v8, (__int64)&KdpContext);
            continue;
          case 12606:
            KdpWritePhysicalMemory((__int64)&v22, (__int64)&v17);
            continue;
          case 12608:
          case 12609:
          case 12610:
          case 12634:
            continue;
          case 12612:
            v14 = 56LL;
            v15 = &v22;
            DWORD2(v24) = 0;
            v13 = KdpSysReadIoSpace(SDWORD1(v23), SDWORD2(v23), SHIDWORD(v23), v24, (_BYTE *)&v24 + 8, v23, &v16);
            goto LABEL_40;
          case 12613:
            v14 = 56LL;
            v15 = &v22;
            v13 = KdpSysWriteIoSpace(
                    SDWORD1(v23),
                    SDWORD2(v23),
                    SHIDWORD(v23),
                    v24,
                    (unsigned __int8 *)&v24 + 8,
                    v23,
                    &v16);
            goto LABEL_40;
          case 12614:
            DWORD2(v22) = 0;
            LODWORD(v22) = 12614;
            v14 = 56LL;
            v15 = &v22;
            v24 = xmmword_140C099B0;
            v23 = KdVersionBlock;
            v25 = qword_140C099C0;
            goto LABEL_21;
          case 12615:
            if ( !(unsigned int)KdpWriteBreakPointEx(&v22, (char **)&v17) )
            {
              continue;
            }
            return 0LL;
          case 12616:
            KdpRestoreBreakPointEx((__int64)&v22, (char **)&v17);
            continue;
          case 12617:
            KdExitDebugger(0);
            KeBugCheckEx(0xE2u, 0LL, 0LL, 0LL, 0LL);
          case 12624:
            return KeSwitchFrozenProcessor(WORD3(v22));
          case 12625:
            DWORD2(v22) = -1073741823;
            v14 = 56LL;
            v15 = &v22;
            goto LABEL_21;
          case 12626:
            *(_QWORD *)&v16 = 0LL;
            v14 = 56LL;
            v15 = &v22;
            DWORD2(v22) = KdpSysReadMsr(v23, &v16);
            *(_QWORD *)((char *)&v23 + 4) = v16;
            goto LABEL_21;
          case 12627:
            v14 = 56LL;
            v15 = &v22;
            v20 = *(_QWORD *)((char *)&v23 + 4);
            v13 = KdpSysWriteMsr(v23, &v20);
LABEL_40:
            DWORD2(v22) = v13;
LABEL_21:
            v11 = 0LL;
            v12 = &v14;
            goto LABEL_13;
          case 12630:
            KdpSearchMemory((__int64)&v22, (__int64)&v17);
            continue;
          case 12631:
            KdpGetBusData(&v22, (__int64)&v17, v8);
            continue;
          case 12632:
            KdpSetBusData(&v22, (__int64)&v17, v8);
            continue;
          case 12633:
            *(_QWORD *)&v16 = 56LL;
            *((_QWORD *)&v16 + 1) = &v22;
            if ( KdpSearchInProgress )
            {
              KdpSearchPhysicalPageRange(4);
            }
            DWORD2(v22) = 0;
LABEL_12:
            v11 = 0LL;
            v12 = (__int64 *)&v16;
            goto LABEL_13;
          case 12635:
            KdpFillMemory((__int64)&v22, (__int64)&v17);
            continue;
          case 12636:
            KdpQueryMemory((__int64)&v22);
            continue;
          case 12639:
            KdpGetContextEx(&v22, (unsigned __int16 *)&v17, (__int64)a4);
            continue;
          case 12640:
            KdpSetContextEx((__int64)&v22, (__int64)&v17, a4);
            continue;
          case 12641:
            KdpWriteCustomBreakpoint((__int64)&v22);
            continue;
          case 12642:
            KdpReadPhysicalMemoryLong((__int64)&v22, &v17, v8);
            continue;
          default:
            LOWORD(v17) = 0;
            v12 = v21;
            DWORD2(v22) = -1073741823;
LABEL_56:
            v11 = &v17;
LABEL_13:
            KdSendPacket(2LL, (__int64)v12, (__int64)v11, (__int64)&KdpContext);
            break;
        }
      }
    }
    KdSendPacket(7LL, a2, a3, (__int64)&KdpContext);
  }
  return 1LL;
}
