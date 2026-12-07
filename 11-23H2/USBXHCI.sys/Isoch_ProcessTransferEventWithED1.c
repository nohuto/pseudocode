/*
 * XREFs of Isoch_ProcessTransferEventWithED1
 * Callers:
 *     Isoch_EP_TransferEventHandler
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     ESM_AddEvent
 *     Isoch_MapStage
 *     Isoch_MapTransfers
 *     Isoch_PrepareStage
 *     Isoch_RetrieveNextStage
 *     Isoch_Stage_CompleteTD
 *     Isoch_Stage_Find
 *     Isoch_Stage_FreeScatterGatherList
 *     Isoch_Transfer_CompleteCancelable
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     StageQueue_ForwardScanGetNextStage
 *     StageQueue_Release
 *     TR_AttemptStateChange
 *     TR_ReleaseSegments
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDi
 *     WPP_RECORDER_SF_DDLDDi
 *     WPP_RECORDER_SF_DDqD
 */

char __fastcall Isoch_ProcessTransferEventWithED1(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // edx
  __int64 v5; // rax
  unsigned __int8 *v6; // rax
  KIRQL v7; // dl
  bool v8; // cc
  KSPIN_LOCK *v9; // rcx
  unsigned __int8 *v10; // rsi
  int v11; // r12d
  unsigned __int8 *v12; // r13
  unsigned __int8 *v13; // rdi
  unsigned __int8 *v14; // rsi
  __int64 v15; // rcx
  unsigned __int8 *v16; // rax
  unsigned __int8 **v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rsi
  int v20; // r12d
  __int64 v21; // rax
  unsigned __int8 *i; // rdi
  __int64 v23; // r15
  int v24; // eax
  unsigned __int8 *v25; // rdi
  unsigned __int8 v26; // cl
  unsigned __int8 *v27; // rsi
  int v28; // edx
  __int64 v29; // rax
  unsigned __int8 *NextStage; // r10
  unsigned int v31; // edi
  int v32; // edi
  __int64 v33; // rax
  __int64 v34; // r10
  signed __int32 v35; // eax
  signed __int32 v36; // ett
  int v37; // r15d
  __int64 v38; // rcx
  int j; // edi
  __int64 v40; // rcx
  int v41; // eax
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  int v45; // eax
  int MessageGuid; // [rsp+20h] [rbp-59h]
  char v48[8]; // [rsp+28h] [rbp-51h]
  char v49[8]; // [rsp+30h] [rbp-49h]
  char v50[8]; // [rsp+38h] [rbp-41h]
  __int64 v51; // [rsp+40h] [rbp-39h]
  int v52; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v53; // [rsp+64h] [rbp-15h]
  char v54[8]; // [rsp+68h] [rbp-11h]
  __int64 v55; // [rsp+78h] [rbp-1h] BYREF
  __int64 *v56; // [rsp+80h] [rbp+7h]
  __int64 v58; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v59; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v60; // [rsp+F8h] [rbp+7Fh] BYREF

  LODWORD(v60) = 0;
  LOBYTE(v58) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_DDLDDi(
      *(PVOID *)(*(_QWORD *)(a2 + 56) + 80LL),
      5u,
      a1[1] & 0xFFFFFF,
      0x1Bu,
      MessageGuid,
      HIBYTE(*((_DWORD *)a1 + 3)),
      HIWORD(*((_DWORD *)a1 + 3)) & 0x1F);
  }
  if ( (*a1 & 3) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = *((_DWORD *)a1 + 3);
      *(_DWORD *)v49 = HIWORD(v4) & 0x1F;
      *(_DWORD *)v48 = HIBYTE(v4);
      WPP_RECORDER_SF_DDi(
        *(PVOID *)(*(_QWORD *)(a2 + 56) + 80LL),
        2u,
        *a1,
        0x1Cu,
        (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
        *(_QWORD *)v48,
        *(_QWORD *)v49,
        *a1);
    }
    Controller_ReportFatalErrorEx(
      *(_QWORD *)(a2 + 40),
      2u,
      4126,
      0LL,
      0LL,
      *(_QWORD *)(a2 + 48),
      *(_QWORD *)(a2 + 56),
      a2);
    return 0;
  }
  *(_BYTE *)(a2 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
  if ( *((_BYTE *)a1 + 11) == 36 )
  {
    *(_DWORD *)(a2 + 328) |= 0x80u;
    v5 = *(_QWORD *)(a2 + 40);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 516));
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 560));
    *(_BYTE *)(v5 + 472) = 1;
  }
  if ( (*(_DWORD *)(a2 + 328) & 0x40) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
    return 0;
  }
  v6 = Isoch_Stage_Find(a2, (__int64)a1, a1);
  v7 = *(_BYTE *)(a2 + 104);
  v8 = (unsigned __int8)(*((_BYTE *)a1 + 11) - 26) <= 2u;
  *(_QWORD *)v54 = v6;
  v9 = (KSPIN_LOCK *)(a2 + 96);
  v10 = v6;
  if ( v8 )
  {
    v31 = *(_DWORD *)(a2 + 328) | 0x40;
    *(_DWORD *)(a2 + 328) = v31;
    if ( v6 )
    {
      KeReleaseSpinLock(v9, v7);
      Isoch_Stage_CompleteTD(v10, HIBYTE(*((_DWORD *)a1 + 2)), a1[1] & 0xFFFFFF, 0, &v58, &v60);
    }
    else
    {
      v32 = (v31 >> 7) & 1;
      KeReleaseSpinLock(v9, v7);
      v33 = *(_QWORD *)(a2 + 40);
      if ( *(_DWORD *)(v33 + 244) == 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          "USBXHCI.SYS",
          *(unsigned __int16 *)(v33 + 252) | (*(unsigned __int16 *)(v33 + 248) << 16),
          v32,
          (__int64)"Stale Stopped Event With Event Data = 1 Received");
      }
      else
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Stale Stopped Event With Event Data = 1 Received (ACPI)");
      }
    }
    v34 = *(_QWORD *)(a2 + 56);
    _m_prefetchw((const void *)(v34 + 32));
    v35 = *(_DWORD *)(v34 + 32);
    do
    {
      v36 = v35;
      v35 = _InterlockedCompareExchange((volatile signed __int32 *)(v34 + 32), v35 | 0x10, v35);
    }
    while ( v36 != v35 );
    if ( (v35 & 0x10) != 0 )
    {
      Controller_HwVerifierBreakIfEnabled(
        *(_QWORD *)v34,
        *(_QWORD *)(v34 + 8),
        *(_QWORD *)(v34 + 24),
        0x2000000LL,
        "Received duplicate Stopped Transfer Events",
        0LL,
        0LL);
    }
    else
    {
      _m_prefetchw((const void *)(v34 + 32));
      if ( (_InterlockedXor((volatile signed __int32 *)(v34 + 32), 8u) & 8) != 0 )
      {
        ESM_AddEvent((KSPIN_LOCK *)(v34 + 296), 118);
      }
    }
  }
  else
  {
    KeReleaseSpinLock(v9, v7);
    if ( !v10 )
    {
      return 0;
    }
    v11 = *((_DWORD *)a1 + 2);
    v12 = *(unsigned __int8 **)v10;
    v56 = &v55;
    v53 = v11 & 0xFFFFFF;
    v55 = (__int64)&v55;
    *(_BYTE *)(a2 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
    v13 = *(unsigned __int8 **)(a2 + 384);
    if ( v13 != (unsigned __int8 *)(a2 + 384) )
    {
      while ( 1 )
      {
        if ( v13 == v12 )
        {
          goto LABEL_22;
        }
        v14 = *(unsigned __int8 **)v13;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v15 = *(_QWORD *)(a2 + 56);
          LODWORD(v51) = *(_DWORD *)(*((_QWORD *)v13 + 6) + 128LL);
          *(_DWORD *)v49 = *(_DWORD *)(v15 + 144);
          *(_DWORD *)v48 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 135LL);
          WPP_RECORDER_SF_DDqD(
            *(PVOID *)(v15 + 80),
            4u,
            *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 135LL),
            0x17u,
            (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
            *(_QWORD *)v48,
            *(_QWORD *)v49,
            *((_QWORD *)v13 + 3),
            v51);
        }
        v16 = *(unsigned __int8 **)v13;
        if ( *(unsigned __int8 **)(*(_QWORD *)v13 + 8LL) != v13 )
        {
          break;
        }
        v17 = (unsigned __int8 **)*((_QWORD *)v13 + 1);
        if ( *v17 != v13 )
        {
          break;
        }
        *v17 = v16;
        *((_QWORD *)v16 + 1) = v17;
        v18 = v56;
        if ( (__int64 *)*v56 != &v55 )
        {
          break;
        }
        *((_QWORD *)v13 + 1) = v56;
        *(_QWORD *)v13 = &v55;
        *v18 = v13;
        v56 = (__int64 *)v13;
        v13 = v14;
        if ( v14 == (unsigned __int8 *)(a2 + 384) )
        {
          goto LABEL_22;
        }
      }
LABEL_30:
      __fastfail(3u);
    }
LABEL_22:
    while ( 1 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
      v19 = v55;
      if ( (__int64 *)v55 == &v55 )
      {
        break;
      }
      v20 = 0;
      if ( *(__int64 **)(v55 + 8) != &v55 )
      {
        goto LABEL_30;
      }
      v21 = *(_QWORD *)v55;
      if ( *(_QWORD *)(*(_QWORD *)v55 + 8LL) != v55 )
      {
        goto LABEL_30;
      }
      v55 = *(_QWORD *)v55;
      *(_QWORD *)(v21 + 8) = &v55;
      *(_BYTE *)(v19 + 133) = *(_BYTE *)(v19 + 132);
      *(_BYTE *)(v19 + 134) = *(_BYTE *)(v19 + 130);
      *(_QWORD *)(v19 + 8) = v19;
      *(_QWORD *)v19 = v19;
      for ( i = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)(v19 + 128));
            i;
            i = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)(v19 + 128)) )
      {
        Isoch_Stage_FreeScatterGatherList(a2, (__int64)i);
        *(_BYTE *)(a2 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
        v23 = *(_QWORD *)i;
        if ( i[56] )
        {
          IoFreeMdl(*((PMDL *)i + 8));
          *((_QWORD *)i + 8) = 0LL;
          i[56] = 0;
        }
        TR_ReleaseSegments(a2, (const signed __int64 **)i + 1, 1);
        TR_ReleaseSegments(a2, (const signed __int64 **)i + 3, 0);
        StageQueue_Release((unsigned __int8 *)(v23 + 128), i);
        KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
        ++v20;
      }
      *(_BYTE *)(a2 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
      Isoch_Transfer_CompleteCancelable(a2, v19, -1, 0xFFFFFFFF, 1, 0);
      *(_DWORD *)(a2 + 376) -= v20;
    }
    v24 = v12[132];
    v25 = v12 + 128;
    v26 = v12[130];
    v52 = 0;
    LOBYTE(v59) = 0;
    v12[133] = v24;
    v12[134] = v26;
    v27 = *(unsigned __int8 **)v54;
    if ( v26 )
    {
      v28 = v24;
      v29 = v24 * (unsigned int)*v25;
      v12[134] = v26 - 1;
      NextStage = &v12[v29 + 144];
      for ( v12[133] = (v28 + 1) % (unsigned int)v12[129]; NextStage; NextStage = StageQueue_ForwardScanGetNextStage(v25) )
      {
        if ( NextStage == v27 )
        {
          break;
        }
        *((_DWORD *)NextStage + 12) = *((_DWORD *)NextStage + 11) + 1;
        Isoch_Stage_CompleteTD(NextStage, 23, 0LL, 1, &v59, &v52);
      }
    }
    Isoch_Stage_CompleteTD(v27, *((unsigned __int8 *)a1 + 11), v53, 1, &v58, &v60);
  }
  if ( !(_BYTE)v58 )
  {
    return 0;
  }
  _InterlockedExchange((volatile __int32 *)(a2 + 344), 1);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 2) != 2 )
  {
    if ( !(_DWORD)v60 && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 4) == 4 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2560))(
        WdfDriverGlobals,
        *(_QWORD *)(a2 + 320),
        0LL);
      Isoch_MapTransfers(a2);
    }
    return 0;
  }
  v37 = 0;
  while ( 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v38 = *(_QWORD *)(a2 + 56);
      *(_DWORD *)v50 = v37;
      *(_DWORD *)v49 = *(_DWORD *)(v38 + 144);
      *(_DWORD *)v48 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 135LL);
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(v38 + 80),
        5u,
        0xEu,
        0x43u,
        (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
        *(_QWORD *)v48,
        *(_QWORD *)v49,
        *(_QWORD *)v50);
    }
    for ( j = 0; ; ++j )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v40 = *(_QWORD *)(a2 + 56);
        *(_DWORD *)v50 = j;
        *(_DWORD *)v49 = *(_DWORD *)(v40 + 144);
        *(_DWORD *)v48 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 135LL);
        WPP_RECORDER_SF_DDD(
          *(PVOID *)(v40 + 80),
          5u,
          0xEu,
          0x42u,
          (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
          *(_QWORD *)v48,
          *(_QWORD *)v49,
          *(_QWORD *)v50);
      }
      *(_QWORD *)(a2 + 344) = 0LL;
      if ( !Isoch_RetrieveNextStage(a2) )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 2, 3) != 3
          && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 0, 1) == 1 )
        {
          v43 = *(_QWORD *)(a2 + 56);
          if ( !*(_BYTE *)(v43 + 37)
            || (v44 = *(_QWORD *)(v43 + 136),
                _InterlockedIncrement((volatile signed __int32 *)(v44 + 20)) == *(_DWORD *)(v44 + 8)) )
          {
            ESM_AddEvent((KSPIN_LOCK *)(v43 + 296), 20);
          }
        }
        goto LABEL_76;
      }
      v41 = Isoch_PrepareStage(a2);
      if ( v41 != 1 )
      {
        break;
      }
LABEL_65:
      ;
    }
    if ( v41 == 3 )
    {
      goto LABEL_76;
    }
    if ( v41 != 2 )
    {
      if ( v41 == 4 )
      {
        TR_AttemptStateChange(a2, 3, 2);
        goto LABEL_76;
      }
      v42 = Isoch_MapStage(a2);
      if ( v42 == 2 )
      {
        goto LABEL_76;
      }
      if ( v42 == 4 )
      {
        if ( (unsigned int)TR_AttemptStateChange(a2, 3, 4) != 3 )
        {
          goto LABEL_76;
        }
        goto LABEL_67;
      }
      if ( (unsigned int)TR_AttemptStateChange(a2, 3, 3) != 3 )
      {
        goto LABEL_76;
      }
      goto LABEL_65;
    }
    if ( (unsigned int)TR_AttemptStateChange(a2, 3, 4) == 3 )
    {
LABEL_67:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2552))(
        WdfDriverGlobals,
        *(_QWORD *)(a2 + 320),
        -100000000LL);
    }
LABEL_76:
    v45 = *(_DWORD *)(a2 + 108);
    if ( v45 == 2 )
    {
      if ( *(_DWORD *)(a2 + 344) && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 2) == 2 )
      {
        ++v37;
        continue;
      }
    }
    else if ( v45 == 4
           && *(_DWORD *)(a2 + 348)
           && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 4) == 4 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2560))(
        WdfDriverGlobals,
        *(_QWORD *)(a2 + 320),
        0LL);
      ++v37;
      continue;
    }
    return 0;
  }
}
