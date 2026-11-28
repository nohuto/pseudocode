/*
 * XREFs of HidpInterruptReadComplete @ 0x1C000BD00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00072C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C00074D0 (WPP_RECORDER_SF_qqd.c)
 *     HidpSubmitInterruptRead @ 0x1C000B120 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     GetReportIdentifier @ 0x1C000C59C (GetReportIdentifier.c)
 *     GetCollectionDesc @ 0x1C000C600 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000C680 (GetHidclassCollection.c)
 *     CheckReportPowerEvent @ 0x1C000C6EC (CheckReportPowerEvent.c)
 *     HidpDistributeInterruptReport @ 0x1C000C750 (HidpDistributeInterruptReport.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014BA4 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     memmove @ 0x1C0015580 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     HidpProcessInterruptReportForCollection @ 0x1C001A66C (HidpProcessInterruptReportForCollection.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C001A758 (TraceLoggingInterruptReadCompleteFailed.c)
 *     WPP_RECORDER_SF_qdqLc @ 0x1C001A9C8 (WPP_RECORDER_SF_qdqLc.c)
 *     WPP_RECORDER_SF_qq @ 0x1C001AB10 (WPP_RECORDER_SF_qq.c)
 *     HidpDbgBreak @ 0x1C001B248 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpInterruptReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  unsigned int v5; // r9d
  unsigned __int64 v6; // rdx
  __int64 v7; // r10
  __int64 v8; // r8
  bool v10; // al
  __int64 v11; // rdi
  int v12; // r12d
  unsigned __int8 *v13; // r13
  __int64 v14; // rbp
  unsigned __int8 v15; // r14
  __int64 ReportIdentifier; // rax
  __int64 v17; // rsi
  int v18; // r15d
  __int64 HidclassCollection; // r14
  __int64 CollectionDesc; // rax
  int v21; // edx
  __int64 v22; // rcx
  int v23; // r9d
  PVOID v24; // rcx
  int v25; // r8d
  char *v26; // rsi
  char *v27; // rsi
  int v28; // eax
  _UNKNOWN **v29; // rcx
  __int64 v30; // rcx
  KIRQL v31; // di
  int v32; // ecx
  int v33; // [rsp+20h] [rbp-88h]
  signed __int32 v34; // [rsp+50h] [rbp-58h]
  __int64 v35; // [rsp+58h] [rbp-50h]
  bool v37; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int8 v38; // [rsp+C8h] [rbp+20h]

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      26,
      (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids);
  if ( *(_BYTE *)(a3 + 2120) )
    HidpDbgBreak("User configured debug break on interrupt read completion.");
  v5 = *(_DWORD *)(a3 + 232);
  v6 = 0LL;
  if ( !v5 )
    goto LABEL_10;
  v7 = *(_QWORD *)(a3 + 240);
  while ( 1 )
  {
    v8 = v7 + 224LL * (unsigned int)v6;
    if ( *(_QWORD *)(v8 + 8) == v4 )
      break;
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= v5 )
      goto LABEL_10;
  }
  if ( !v8 )
  {
LABEL_10:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a3 + 688),
        v6,
        5,
        27,
        (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids,
        *(_QWORD *)a3);
    }
    TraceLoggingInterruptReadCompleteFailed(a3, v6);
    goto LABEL_13;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(a3 + 2056));
  _InterlockedIncrement64((volatile signed __int64 *)(a3 + 2064));
  _InterlockedIncrement64((volatile signed __int64 *)(a3 + 2080));
  _InterlockedIncrement64((volatile signed __int64 *)(a3 + 2072));
  _InterlockedIncrement64((volatile signed __int64 *)(a3 + 2088));
  if ( *(int *)(v4 + 48) >= 0 )
    *(_QWORD *)(a3 + 2096) = MEMORY[0xFFFFF78000000014];
  *(_DWORD *)(a3 + 2104) = *(_DWORD *)(v4 + 48);
  v34 = _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 584), 0, 0);
  v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 4), 3, 1) != 1;
  v11 = v7 + 224LL * (unsigned int)v6;
  v37 = v10;
  if ( *(int *)(v4 + 48) < 0 )
    goto LABEL_66;
  v12 = *(_DWORD *)(v4 + 56);
  v13 = *(unsigned __int8 **)(v4 + 112);
  if ( v12 <= 0 )
    goto LABEL_65;
  do
  {
    v14 = v11;
    if ( **(_BYTE **)(a3 + 176) )
    {
      v15 = *v13++;
      --v12;
    }
    else
    {
      v15 = 0;
    }
    v38 = v15;
    ReportIdentifier = GetReportIdentifier(a3, v15);
    v17 = ReportIdentifier;
    if ( !ReportIdentifier )
      break;
    v18 = *(unsigned __int16 *)(ReportIdentifier + 2) - 1;
    if ( !v15 )
      v18 = *(unsigned __int16 *)(ReportIdentifier + 2);
    if ( v18 <= 0 )
    {
      if ( v18 <= v12 )
        break;
LABEL_61:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a3 + 688),
          5,
          5,
          31,
          (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids,
          *(_QWORD *)a3,
          v18);
      break;
    }
    if ( v18 > v12 )
      goto LABEL_61;
    HidclassCollection = GetHidclassCollection(a3, *(unsigned __int8 *)(ReportIdentifier + 1));
    CollectionDesc = GetCollectionDesc(a3, *(unsigned __int8 *)(v17 + 1));
    v35 = CollectionDesc;
    if ( !HidclassCollection || !CollectionDesc )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v21) = 2;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a3 + 688),
          v21,
          5,
          30,
          (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids,
          *(_QWORD *)a3);
      }
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v22,
        0LL,
        *(unsigned __int16 *)(a3 + 110) | (*(unsigned __int16 *)(a3 + 108) << 16),
        "Report dropped due to uninitialized HIDCLASS_COLLECTION.");
      break;
    }
    v6 = *(_QWORD *)(a3 + 288);
    if ( !v6
      || (v24 = MmBadPointer, v25 = (int)MmBadPointer, (PVOID)v6 == MmBadPointer)
      || (v26 = *(char **)(v6 + 8LL * *(unsigned int *)(HidclassCollection + 4))) == 0LL
      || v26 == MmBadPointer )
    {
      if ( *(_DWORD *)(HidclassCollection + 12) == 2 )
      {
        **(_BYTE **)(HidclassCollection + 312) = v38;
        memmove((void *)(*(_QWORD *)(HidclassCollection + 312) + 1LL), v13, v18);
        v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(HidclassCollection + 40));
        HidpProcessInterruptReportForCollection(
          a3,
          HidclassCollection,
          *(_QWORD *)(HidclassCollection + 312),
          *(unsigned __int16 *)(v35 + 20));
        KeReleaseSpinLock((PKSPIN_LOCK)(HidclassCollection + 40), v31);
        v11 = v14;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
             && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a3 + 688),
          5,
          5,
          29,
          (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids,
          *(_QWORD *)a3);
      }
      goto LABEL_47;
    }
    v27 = v26 + 32;
    if ( v27 && v27 != MmBadPointer
      || (MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            MmBadPointer,
            0LL,
            0LL,
            "Unexpected code path: HIDCLASS_DEVICE_EXTENSION to PDO_EXTENSION."),
          v27) )
    {
      if ( v27 != MmBadPointer )
      {
        v28 = *((_DWORD *)v27 + 1);
        if ( v28 == 3 )
        {
          if ( !v34 )
            MicrosoftTelemetryAssertTriggeredArgsMsgKM(
              v24,
              *(unsigned __int16 *)(HidclassCollection + 10) | (*(unsigned __int16 *)(HidclassCollection + 8) << 16),
              *(unsigned __int16 *)(a3 + 110) | (*(unsigned __int16 *)(a3 + 108) << 16),
              "Received an input report after NotifyPresence(FALSE) but before PDO removal");
        }
        else if ( v34 != 1 )
        {
          v29 = &WPP_RECORDER_INITIALIZED;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qdqLc(
              *(_QWORD *)(a3 + 688),
              v6,
              v25,
              v23,
              v33,
              *(_QWORD *)(*((_QWORD *)v27 + 8) + 32LL),
              *((_DWORD *)v27 + 2),
              *((_QWORD *)v27 + 6),
              v28,
              v34);
          if ( !v34 && *(_DWORD *)(HidclassCollection + 12) == 2 )
            MicrosoftTelemetryAssertTriggeredArgsMsgKM(
              v29,
              (unsigned int)(*((_DWORD *)v27 + 1) << 16),
              *(unsigned __int16 *)(a3 + 110) | (*(unsigned __int16 *)(a3 + 108) << 16),
              "Keyboard report dropped: Unexpected PDO/FDO state");
          goto LABEL_47;
        }
        **(_BYTE **)(HidclassCollection + 312) = v38;
        memmove((void *)(*(_QWORD *)(HidclassCollection + 312) + 1LL), v13, v18);
        CheckReportPowerEvent(
          v30,
          HidclassCollection,
          *(_QWORD *)(HidclassCollection + 312),
          *(unsigned __int16 *)(v35 + 20));
        HidpDistributeInterruptReport(
          a3,
          HidclassCollection,
          *(_QWORD *)(HidclassCollection + 312),
          *(unsigned __int16 *)(v35 + 20),
          v27[257]);
      }
    }
LABEL_47:
    v12 -= v18;
    v13 += v18;
  }
  while ( v12 > 0 );
  v4 = a2;
  v10 = v37;
LABEL_65:
  *(_QWORD *)(v11 + 216) = -10000000LL;
LABEL_66:
  if ( v10 )
  {
    if ( *(_DWORD *)(v11 + 24) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a3 + 688),
          5,
          5,
          32,
          (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids,
          *(_QWORD *)a3,
          v4);
      goto LABEL_81;
    }
    v32 = *(_DWORD *)(v4 + 48);
    if ( v32 < 0 )
    {
      if ( v32 == -1073741438 && (*(_DWORD *)(a3 + 1756) & 0x100) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v6) = 3;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(a3 + 688),
            v6,
            5,
            34,
            (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids,
            *(_QWORD *)a3,
            v4,
            130);
        }
        KeSetEvent((PRKEVENT)(v11 + 32), 0, 0);
LABEL_81:
        KeSetEvent((PRKEVENT)(v11 + 56), 0, 0);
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
            (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids,
            *(_QWORD *)a3,
            v4,
            v32);
        }
        KeSetTimer((PKTIMER)(v11 + 88), *(LARGE_INTEGER *)(v11 + 216), (PKDPC)(v11 + 152));
      }
    }
    else
    {
      v37 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a3 + 688),
          5,
          5,
          33,
          (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids,
          *(_QWORD *)a3,
          v4);
      HidpSubmitInterruptRead(a3, v11, &v37);
    }
  }
LABEL_13:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      36,
      (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids);
  return 3221225494LL;
}
