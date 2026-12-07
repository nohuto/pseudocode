/*
 * XREFs of Control_ProcessTransferEventWithED1
 * Callers:
 *     Control_EP_TransferEventHandler
 * Callees:
 *     Control_Transfer_CompleteCancelable
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Endpoint_HaltedCompletionCode
 *     Endpoint_StoppedCompletionCode
 *     ESM_AddEsmEvent
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDiqq
 *     WPP_RECORDER_SF_DDqLDDi
 *     WPP_RECORDER_SF_DDqq
 */

char __fastcall Control_ProcessTransferEventWithED1(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rsi
  bool v4; // r12
  __int64 v5; // rdi
  char v7; // bp
  __int64 v8; // r13
  const GUID *v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rax
  int v12; // edx
  bool v13; // al
  KSPIN_LOCK *v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // edx
  __int64 *v19; // r10
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rcx
  const char *v24; // rax
  __int64 v25; // rcx
  int v26; // ebx
  __int64 v27; // rax
  unsigned int v28; // edx
  __int64 v29; // rcx
  bool v30; // zf
  int v31; // eax
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v33[8]; // [rsp+28h] [rbp-60h]
  char v34[8]; // [rsp+30h] [rbp-58h]
  char v35[8]; // [rsp+38h] [rbp-50h]
  char v36[8]; // [rsp+40h] [rbp-48h]
  __int64 v37; // [rsp+90h] [rbp+8h]

  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)a1 & 0xFFFFFFFFFFFFFFF8uLL;
  v4 = 0;
  v37 = *(_QWORD *)a1 & 4LL;
  v5 = a2;
  v7 = 1;
  if ( a2 )
  {
    if ( v3 != *(_QWORD *)(a2 + 360) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDiqq(
          *(PVOID *)(*(_QWORD *)(a2 + 56) + 88LL),
          *(_WORD *)(a1 + 14) & 0x1F,
          v2,
          0x14u,
          MessageGuid,
          *(_BYTE *)(a1 + 15));
      }
      v25 = *(_QWORD *)(v5 + 40);
      if ( *(_BYTE *)(v25 + 1166) && _bittest64((const signed __int64 *)(v25 + 736), 0x25u) )
      {
        v26 = *(_DWORD *)(*(_QWORD *)(v25 + 128) + 20LL);
        ++*(_DWORD *)(v25 + 964);
        ++*(_DWORD *)(v25 + 1092);
        *(_BYTE *)(v25 + 872) = 1;
        v27 = *(_QWORD *)(v5 + 40);
        if ( *(_DWORD *)(v27 + 644) == 1 )
        {
          v28 = *(unsigned __int16 *)(v27 + 652) | (*(unsigned __int16 *)(v27 + 648) << 16);
        }
        else
        {
          v28 = 0;
        }
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          "USBXHCI.SYS",
          v28,
          v26,
          (__int64)"Feature_DropStaleEventsWithEventDataSet was effective (CONTROL)");
        if ( !v26 )
        {
          Controller_HwVerifierBreakIfEnabled(
            *(_QWORD *)(v5 + 40),
            *(_QWORD *)(v5 + 48),
            *(_QWORD *)(v5 + 56),
            0x10000000LL,
            "Event TRB received with invalid Event Data Pointer value (CONTROL)",
            0LL,
            (__int128 *)a1);
        }
      }
      else
      {
        Controller_ReportFatalError(v25, 2u, 4126, 0LL, *(_QWORD *)(v5 + 48), *(_QWORD *)(v5 + 56), v5);
      }
      return 0;
    }
  }
  else
  {
    v5 = *(_QWORD *)(v3 + 56);
    if ( v3 != *(_QWORD *)(v5 + 360) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)&v36[4] = (*(_QWORD *)a1 & 0xFFFFFFFFFFFFFFF8uLL) >> 32;
      *(_DWORD *)&v35[4] = HIDWORD(*(_QWORD *)a1);
      WPP_RECORDER_SF_DDiqq(
        *(PVOID *)(*(_QWORD *)(v5 + 56) + 88LL),
        *(_WORD *)(a1 + 14) & 0x1F,
        v2,
        0x15u,
        MessageGuid,
        *(_BYTE *)(a1 + 15));
    }
  }
  v8 = v5 + 56;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDqLDDi(
      *(PVOID *)(*(_QWORD *)v8 + 88LL),
      *(unsigned __int8 *)(a1 + 15),
      *(unsigned __int8 *)(a1 + 11),
      0x16u,
      MessageGuid,
      *(_BYTE *)(a1 + 15),
      HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F,
      a1);
  }
  v9 = &WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids;
  if ( (*(_WORD *)(a1 + 14) & 0x1F) != *(_DWORD *)(*(_QWORD *)v8 + 160LL)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v34 = *(_WORD *)(a1 + 14) & 0x1F;
    *(_DWORD *)v33 = *(unsigned __int8 *)(a1 + 15);
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)v8 + 88LL),
      2u,
      0xEu,
      0x17u,
      (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
      *(_QWORD *)v33,
      *(_QWORD *)v34);
    v9 = &WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids;
  }
  if ( *(_BYTE *)(a1 + 15) != *(_BYTE *)(*(_QWORD *)(v5 + 48) + 143LL)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v34 = *(_WORD *)(a1 + 14) & 0x1F;
    *(_DWORD *)v33 = *(unsigned __int8 *)(a1 + 15);
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)v8 + 88LL),
      2u,
      0xEu,
      0x18u,
      (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
      *(_QWORD *)v33,
      *(_QWORD *)v34);
  }
  v10 = *(_DWORD *)(a1 + 8) & 0xFFFFFF;
  if ( v10 > *(_DWORD *)(v3 + 104) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v29 = *(_QWORD *)(v5 + 56);
      *(_DWORD *)v36 = *(_DWORD *)(v3 + 104);
      *(_DWORD *)v35 = *(_DWORD *)(a1 + 8) & 0xFFFFFF;
      *(_DWORD *)v34 = *(_DWORD *)(v29 + 160);
      *(_DWORD *)v33 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 143LL);
      WPP_RECORDER_SF_DDDD(
        *(PVOID *)(v29 + 88),
        3u,
        0xEu,
        0x19u,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        *(_QWORD *)v33,
        *(_QWORD *)v34,
        *(_QWORD *)v35,
        *(_QWORD *)v36);
    }
    v10 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v23 = *(_QWORD *)(v5 + 56);
    *(_DWORD *)v34 = *(_DWORD *)(v23 + 160);
    *(_DWORD *)v33 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 143LL);
    WPP_RECORDER_SF_DDqq(
      *(PVOID *)(v23 + 88),
      4u,
      (__int64)v9,
      0x1Au,
      (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
      *(_QWORD *)v33,
      *(_QWORD *)v34,
      *(_QWORD *)(v3 + 24),
      v3);
  }
  if ( !v37 )
  {
    v11 = *(_QWORD *)(v3 + 48);
    *(_DWORD *)(v3 + 108) = v10;
    if ( (*(_DWORD *)(v11 + 32) & 1) != 0 && *(_DWORD *)(v3 + 64) == 2 )
    {
      memmove(*(void **)(v3 + 80), *(const void **)(*(_QWORD *)(v3 + 88) + 16LL), v10);
    }
  }
  if ( Endpoint_HaltedCompletionCode(*(_QWORD *)(v5 + 56), *(unsigned __int8 *)(a1 + 11)) )
  {
    *(_DWORD *)(v3 + 124) = v12;
    v19 = *(__int64 **)(v5 + 56);
    _m_prefetchw(v19 + 4);
    if ( (_InterlockedOr((volatile signed __int32 *)v19 + 8, 0x20u) & 0x20) == 0 )
    {
      v18 = 154;
LABEL_22:
      v16 = (__int64)v19;
      goto LABEL_23;
    }
    v24 = "Received duplicate Transfer Event TRB with Halted Completion Code";
LABEL_34:
    Controller_HwVerifierBreakIfEnabled(*v19, v19[1], v19[3], 0x2000000LL, v24, 0LL, 0LL);
    return v7;
  }
  v13 = Endpoint_StoppedCompletionCode(v12);
  v14 = (KSPIN_LOCK *)(v5 + 96);
  if ( v13 )
  {
    *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc(v14);
    v21 = *(_DWORD *)(v3 + 132) + 1;
    *(_DWORD *)(v3 + 132) = v21;
    if ( v37 )
    {
      if ( *(_DWORD *)(v3 + 108) == *(_DWORD *)(v3 + 104) )
      {
        *(_DWORD *)(v3 + 124) = 1;
      }
      else if ( *(_BYTE *)(a1 + 11) == 28 )
      {
        *(_DWORD *)(v3 + 124) = 28;
      }
      v22 = *(_DWORD *)(v3 + 128) - v21;
    }
    else
    {
      v22 = 0;
    }
    *(_DWORD *)(v5 + 372) = v22;
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
    v19 = *(__int64 **)(v5 + 56);
    _m_prefetchw(v19 + 4);
    if ( (_InterlockedOr((volatile signed __int32 *)v19 + 8, 0x10u) & 0x10) == 0 )
    {
      _m_prefetchw(v19 + 4);
      if ( (_InterlockedXor((volatile signed __int32 *)v19 + 8, 8u) & 8) == 0 )
      {
        return v7;
      }
      v18 = 118;
      goto LABEL_22;
    }
    v24 = "Received duplicate Stopped Transfer Events";
    goto LABEL_34;
  }
  *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc(v14);
  ++*(_DWORD *)(v3 + 132);
  if ( v37 )
  {
    v30 = *(_DWORD *)(v3 + 112) == 3;
    *(_DWORD *)(v3 + 124) = *(unsigned __int8 *)(a1 + 11);
    if ( !v30 && *(_DWORD *)(v3 + 116) != 3 )
    {
      Control_Transfer_CompleteCancelable(v5);
    }
  }
  v15 = *(_DWORD *)(v5 + 372);
  if ( v15 )
  {
    v31 = v15 - 1;
    *(_DWORD *)(v5 + 372) = v31;
    if ( !v31 )
    {
      v4 = (*(_BYTE *)(v5 + 368) & 4) != 0;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
  if ( v4 )
  {
    v16 = *(_QWORD *)(v5 + 56);
    if ( !*(_BYTE *)(v16 + 41)
      || (v17 = *(_QWORD *)(v16 + 152),
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 20)) == *(_DWORD *)(v17 + 8)) )
    {
      v18 = 150;
LABEL_23:
      ESM_AddEsmEvent(v16, v18);
    }
  }
  return v7;
}
