/*
 * XREFs of FlpSetDirectTcpPattern
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpCreateTcpWolPattern
 *     FlpDereferenceWolProviderInterface
 *     FlpFlushQueuedPmRemoveOids
 *     FlpNdisRequestUnderReference
 *     FlpTryToEnqueuePmRemoveOid
 *     FlpUpdateWakeSlotStatisticWatermarks
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     RoReferenceEx
 *     RtlAcquireReadLock
 */

__int64 __fastcall FlpSetDirectTcpPattern(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  int *v5; // r15
  _DWORD *v6; // r14
  int v7; // r12d
  __int64 v8; // r9
  unsigned int v9; // ebx
  _DWORD *v10; // rbx
  __int64 *v11; // rsi
  int v12; // eax
  int v13; // ebx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // ebx
  int active; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  int v21; // eax
  _QWORD v23[10]; // [rsp+90h] [rbp+7h] BYREF
  KIRQL NewIrql; // [rsp+F0h] [rbp+67h] BYREF
  int v25; // [rsp+F8h] [rbp+6Fh]
  ULONG v26; // [rsp+100h] [rbp+77h] BYREF
  PVOID P; // [rsp+108h] [rbp+7Fh] BYREF

  v25 = a2;
  v3 = *(_QWORD *)(a3 + 40);
  P = 0LL;
  v26 = 0;
  v23[0] = 0LL;
  v5 = (int *)(v3 + 208);
  NewIrql = 0;
  v6 = 0LL;
  v7 = -1073741823;
  if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 780), a2, a3, (unsigned int)a2) )
  {
    v9 = -1073741637;
    goto LABEL_42;
  }
  if ( (_DWORD)v8 != -50265846 )
  {
    if ( (unsigned int)(*v5 - 1) <= 0xFFFFFFFD )
    {
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
      v17 = *(_DWORD *)(a1 + 156);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
      KeLowerIrql(NewIrql);
      if ( (v17 & 0xC) == 4 )
      {
        v20 = FlpTryToEnqueuePmRemoveOid(a1, -50265845, *v5, 2);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 924));
        v9 = v20;
        goto LABEL_41;
      }
      v11 = (__int64 *)(a1 + 944);
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 944), 10LL, 4LL, 0LL, v23);
      v7 = active;
      if ( active < 0 && (unk_1C022270D & 1) != 0 )
      {
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_ACTIVE_REF_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(a1 + 952),
          4,
          active);
      }
      v19 = FlpNdisRequestUnderReference(a1, 0, 1u, v25, v3 + 208, 4, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 924));
      v9 = v19;
LABEL_37:
      if ( v7 >= 0 )
      {
        LOBYTE(v8) = 1;
        v21 = NetioNcmActiveReferenceRequest(*v11, 10LL, 4LL, v8, v23);
        if ( v21 < 0 && (unk_1C022270D & 1) != 0 )
        {
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_ACTIVE_REF_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            1,
            *(_DWORD *)(a1 + 952),
            4,
            v21);
        }
      }
      goto LABEL_41;
    }
    *v5 = 0;
    v9 = 0;
    v11 = (__int64 *)(a1 + 944);
    goto LABEL_35;
  }
  *v5 = 0;
  if ( (*(_DWORD *)(a1 + 724) & 0x10) == 0 )
  {
    if ( !_bittest((const signed __int32 *)(a1 + 1028), 0xCu) )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TL requested hardware slot but FL interface no longer capable");
    }
    v10 = (_DWORD *)(v3 + 64);
    if ( !*(_DWORD *)(a1 + 232) && !*v10 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TL requested hardware slot but address is not offloaded");
    }
    if ( !_bittest((const signed __int32 *)(a1 + 1028), 0xCu) || !*(_DWORD *)(a1 + 232) && !*v10 )
    {
      goto LABEL_7;
    }
    v11 = (__int64 *)(a1 + 944);
    v12 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 944), 10LL, 4LL);
    v7 = v12;
    if ( v12 < 0 && (unk_1C022270D & 1) != 0 )
    {
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_ACTIVE_REF_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        *(_DWORD *)(a1 + 952),
        4,
        v12);
    }
    RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
    v13 = *(_DWORD *)(a1 + 156);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
    KeLowerIrql(NewIrql);
    if ( (v13 & 0xC) != 0 )
    {
      v9 = -1073676271;
      goto LABEL_37;
    }
    FlpFlushQueuedPmRemoveOids(a1);
    v14 = FlpCreateTcpWolPattern(a1, (__int16 *)v3, &v26, (ULONG **)&P);
    v6 = P;
    v9 = v14;
    if ( v14 >= 0 )
    {
      v15 = v26;
      *((_DWORD *)P + 2) = *(_DWORD *)(v3 + 200);
      v16 = FlpNdisRequestUnderReference(
              a1,
              0,
              1u,
              -50265846,
              (__int64)v6,
              v15 + 196 + (((unsigned __int64)(v15 + 31) >> 3) & 0xFFFFFFFC),
              0LL);
      v9 = v16;
      if ( v16 >= 0 )
      {
        *v5 = v6[37];
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 924));
        FlpUpdateWakeSlotStatisticWatermarks((_DWORD *)a1);
      }
      else
      {
        if ( v16 != -1071439869 )
        {
          goto LABEL_35;
        }
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 912));
      }
      v6 = P;
    }
LABEL_35:
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
    goto LABEL_37;
  }
  if ( !*(_DWORD *)(a1 + 848) )
  {
LABEL_7:
    v9 = -1073741637;
    goto LABEL_41;
  }
  *v5 = -1;
  v9 = 0;
LABEL_41:
  FlpDereferenceWolProviderInterface(a1);
LABEL_42:
  if ( *(_WORD *)v3 == 2 )
  {
    if ( (unk_1C0222708 & 4) != 0 )
    {
      McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer(
        (*(_DWORD *)(a1 + 1028) >> 15) & 1,
        *(_DWORD *)(a1 + 728) & 1,
        *(_DWORD *)(v3 + 64) != 0,
        *(_DWORD *)(a1 + 952),
        (*(_DWORD *)(a1 + 1028) & 0x1000) != 0,
        *(_BYTE *)(a1 + 728) & 1,
        *(_BYTE *)(a1 + 748) & 1,
        *(_DWORD *)(v3 + 64) != 0,
        *(_DWORD *)(v3 + 200),
        *(_DWORD *)(a1 + 1020),
        0,
        *(_DWORD *)(v3 + 4),
        0LL,
        4,
        v9,
        (*(_DWORD *)(a1 + 1028) & 0x8000) != 0,
        *v5);
    }
  }
  else if ( (unk_1C0222708 & 4) != 0 )
  {
    McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer(
      v3 + 4,
      (*(_DWORD *)(a1 + 1028) >> 15) & 1,
      *(_DWORD *)(a1 + 728) & 1,
      *(_DWORD *)(a1 + 952),
      (*(_DWORD *)(a1 + 1028) & 0x1000) != 0,
      *(_BYTE *)(a1 + 728) & 1,
      (*(_DWORD *)(a1 + 748) & 2) != 0,
      *(_DWORD *)(v3 + 64) != 0,
      *(_DWORD *)(v3 + 200),
      *(_DWORD *)(a1 + 1020),
      16,
      0,
      v3 + 4,
      6,
      v9,
      (*(_DWORD *)(a1 + 1028) & 0x8000) != 0,
      *v5);
  }
  return v9;
}
