/*
 * XREFs of HidpInterruptReadComplete @ 0x1C000A6B0
 * Callers:
 *     <none>
 * Callees:
 *     HidpSubmitInterruptRead @ 0x1C0008F40 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     HidpDistributeInterruptReport @ 0x1C000AE30 (HidpDistributeInterruptReport.c)
 *     CheckReportPowerEvent @ 0x1C000B230 (CheckReportPowerEvent.c)
 *     GetCollectionDesc @ 0x1C000B290 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000B310 (GetHidclassCollection.c)
 *     GetReportIdentifier @ 0x1C000B37C (GetReportIdentifier.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000CA60 (WPP_RECORDER_SF_qqd.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014650 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     memmove @ 0x1C0014FC0 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     HidpProcessInterruptReportForCollection @ 0x1C0019DD0 (HidpProcessInterruptReportForCollection.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C0019EBC (TraceLoggingInterruptReadCompleteFailed.c)
 *     WPP_RECORDER_SF_qdqLc @ 0x1C001A130 (WPP_RECORDER_SF_qdqLc.c)
 *     WPP_RECORDER_SF_qq @ 0x1C001A27C (WPP_RECORDER_SF_qq.c)
 *     HidpDbgBreak @ 0x1C001A9B8 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpInterruptReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v5; // r8d
  unsigned __int64 v6; // rdx
  __int64 v7; // r13
  int v9; // eax
  bool v10; // al
  int v11; // r14d
  unsigned __int8 *v12; // r15
  unsigned __int8 v13; // r12
  __int64 ReportIdentifier; // rax
  __int64 v15; // rdi
  int v16; // ebp
  __int64 HidclassCollection; // rsi
  __int64 CollectionDesc; // rax
  int v19; // edx
  __int64 v20; // rcx
  int v21; // r9d
  __int64 v22; // rdi
  PVOID v23; // rcx
  int v24; // r8d
  char *v25; // rdi
  char *v26; // rdi
  int v27; // eax
  _UNKNOWN **v28; // rcx
  __int64 v29; // rcx
  int v30; // ecx
  int v31; // [rsp+20h] [rbp-78h]
  __int64 v32; // [rsp+50h] [rbp-48h]
  bool v34; // [rsp+B0h] [rbp+18h] BYREF
  signed __int32 v35; // [rsp+B8h] [rbp+20h]

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      26,
      (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids);
  if ( *(_BYTE *)(a3 + 2112) )
    HidpDbgBreak("User configured debug break on interrupt read completion.");
  v5 = *(_DWORD *)(a3 + 232);
  v6 = 0LL;
  if ( !v5 )
    goto LABEL_9;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a3 + 240) + 224LL * (unsigned int)v6;
    if ( *(_QWORD *)(v7 + 8) == v4 )
      break;
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= v5 )
      goto LABEL_9;
  }
  if ( !v7 )
  {
LABEL_9:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a3 + 688),
        v6,
        5,
        27,
        (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
        *(_QWORD *)a3);
    }
    TraceLoggingInterruptReadCompleteFailed(a3, v6);
    goto LABEL_12;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(a3 + 2048));
  _InterlockedIncrement64((volatile signed __int64 *)(a3 + 2056));
  _InterlockedIncrement64((volatile signed __int64 *)(a3 + 2072));
  _InterlockedIncrement64((volatile signed __int64 *)(a3 + 2064));
  _InterlockedIncrement64((volatile signed __int64 *)(a3 + 2080));
  v9 = *(_DWORD *)(v4 + 48);
  if ( v9 >= 0 )
  {
    *(_QWORD *)(a3 + 2088) = MEMORY[0xFFFFF78000000014];
    v9 = *(_DWORD *)(v4 + 48);
  }
  *(_DWORD *)(a3 + 2096) = v9;
  v35 = _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 584), 0, 0);
  v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 4), 3, 1) != 1;
  v34 = v10;
  if ( *(int *)(v4 + 48) < 0 )
    goto LABEL_49;
  v11 = *(_DWORD *)(v4 + 56);
  v12 = *(unsigned __int8 **)(v4 + 112);
  if ( v11 <= 0 )
    goto LABEL_48;
  do
  {
    if ( **(_BYTE **)(a3 + 176) )
    {
      v13 = *v12++;
      --v11;
    }
    else
    {
      v13 = 0;
    }
    ReportIdentifier = GetReportIdentifier(a3, v13);
    v15 = ReportIdentifier;
    if ( !ReportIdentifier )
      break;
    v16 = *(unsigned __int16 *)(ReportIdentifier + 2) - 1;
    if ( !v13 )
      v16 = *(unsigned __int16 *)(ReportIdentifier + 2);
    if ( v16 <= 0 )
    {
      if ( v16 <= v11 )
        break;
LABEL_67:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a3 + 688),
          5,
          5,
          31,
          (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
          *(_QWORD *)a3,
          v16);
      break;
    }
    if ( v16 > v11 )
      goto LABEL_67;
    HidclassCollection = GetHidclassCollection(a3, *(unsigned __int8 *)(ReportIdentifier + 1));
    CollectionDesc = GetCollectionDesc(a3, *(unsigned __int8 *)(v15 + 1));
    v32 = CollectionDesc;
    v22 = CollectionDesc;
    if ( !HidclassCollection || !CollectionDesc )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a3 + 688),
          v19,
          5,
          30,
          (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
          *(_QWORD *)a3);
      }
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v20,
        0LL,
        *(unsigned __int16 *)(a3 + 110) | (*(unsigned __int16 *)(a3 + 108) << 16),
        "Report dropped due to uninitialized HIDCLASS_COLLECTION.");
      break;
    }
    v6 = *(_QWORD *)(a3 + 288);
    if ( !v6 )
      goto LABEL_58;
    v23 = MmBadPointer;
    v24 = (int)MmBadPointer;
    if ( (PVOID)v6 == MmBadPointer )
      goto LABEL_58;
    v25 = *(char **)(v6 + 8LL * *(unsigned int *)(HidclassCollection + 4));
    if ( !v25 || v25 == MmBadPointer )
    {
      v22 = CollectionDesc;
LABEL_58:
      if ( *(_DWORD *)(HidclassCollection + 12) == 2 )
      {
        **(_BYTE **)(HidclassCollection + 312) = v13;
        memmove((void *)(*(_QWORD *)(HidclassCollection + 312) + 1LL), v12, v16);
        HidpProcessInterruptReportForCollection(
          a3,
          HidclassCollection,
          *(_QWORD *)(HidclassCollection + 312),
          *(unsigned __int16 *)(v22 + 20));
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
             && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a3 + 688),
          5,
          5,
          29,
          (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
          *(_QWORD *)a3);
      }
      goto LABEL_46;
    }
    v26 = v25 + 32;
    if ( v26 && v26 != MmBadPointer
      || (MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            MmBadPointer,
            0LL,
            0LL,
            "Unexpected code path: HIDCLASS_DEVICE_EXTENSION to PDO_EXTENSION."),
          v26) )
    {
      if ( v26 != MmBadPointer )
      {
        v27 = *((_DWORD *)v26 + 1);
        if ( v27 == 3 )
        {
          if ( !v35 )
            MicrosoftTelemetryAssertTriggeredArgsMsgKM(
              v23,
              *(unsigned __int16 *)(HidclassCollection + 10) | (*(unsigned __int16 *)(HidclassCollection + 8) << 16),
              *(unsigned __int16 *)(a3 + 110) | (*(unsigned __int16 *)(a3 + 108) << 16),
              "Received an input report after NotifyPresence(FALSE) but before PDO removal");
        }
        else
        {
          LODWORD(v6) = v35;
          if ( v35 != 1 )
          {
            v28 = &WPP_RECORDER_INITIALIZED;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_qdqLc(
                *(_QWORD *)(a3 + 688),
                v35,
                v24,
                v21,
                v31,
                *(_QWORD *)(*((_QWORD *)v26 + 8) + 32LL),
                *((_DWORD *)v26 + 2),
                *((_QWORD *)v26 + 6),
                v27,
                v35);
              LODWORD(v6) = v35;
            }
            if ( !(_DWORD)v6 && *(_DWORD *)(HidclassCollection + 12) == 2 )
              MicrosoftTelemetryAssertTriggeredArgsMsgKM(
                v28,
                (unsigned int)(*((_DWORD *)v26 + 1) << 16),
                *(unsigned __int16 *)(a3 + 110) | (*(unsigned __int16 *)(a3 + 108) << 16),
                "Keyboard report dropped: Unexpected PDO/FDO state");
            goto LABEL_46;
          }
        }
        **(_BYTE **)(HidclassCollection + 312) = v13;
        memmove((void *)(*(_QWORD *)(HidclassCollection + 312) + 1LL), v12, v16);
        CheckReportPowerEvent(
          v29,
          HidclassCollection,
          *(_QWORD *)(HidclassCollection + 312),
          *(unsigned __int16 *)(v32 + 20));
        HidpDistributeInterruptReport(
          a3,
          HidclassCollection,
          *(_QWORD *)(HidclassCollection + 312),
          *(unsigned __int16 *)(v32 + 20),
          v26[257]);
      }
    }
LABEL_46:
    v11 -= v16;
    v12 += v16;
  }
  while ( v11 > 0 );
  v4 = a2;
  v10 = v34;
LABEL_48:
  *(_QWORD *)(v7 + 216) = -10000000LL;
LABEL_49:
  if ( v10 )
  {
    if ( *(_DWORD *)(v7 + 24) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a3 + 688),
          5,
          5,
          32,
          (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
          *(_QWORD *)a3,
          v4);
      goto LABEL_80;
    }
    v30 = *(_DWORD *)(v4 + 48);
    if ( v30 < 0 )
    {
      if ( v30 == -1073741438 && (*(_DWORD *)(a3 + 1756) & 0x100) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v6) = 3;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(a3 + 688),
            v6,
            5,
            34,
            (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
            *(_QWORD *)a3,
            v4,
            130);
        }
        KeSetEvent((PRKEVENT)(v7 + 32), 0, 0);
LABEL_80:
        KeSetEvent((PRKEVENT)(v7 + 56), 0, 0);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v6) = 2;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(a3 + 688),
            v6,
            5,
            35,
            (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
            *(_QWORD *)a3,
            v4,
            v30);
        }
        KeSetTimer((PKTIMER)(v7 + 88), *(LARGE_INTEGER *)(v7 + 216), (PKDPC)(v7 + 152));
      }
    }
    else
    {
      v34 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a3 + 688),
          5,
          5,
          33,
          (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
          *(_QWORD *)a3,
          v4);
      HidpSubmitInterruptRead(a3, v7, &v34);
    }
  }
LABEL_12:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      36,
      (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids);
  return 3221225494LL;
}
