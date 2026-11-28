/*
 * XREFs of FlpSetDirectTcpPattern @ 0x1C01BCF5C
 * Callers:
 *     FlSetInterface @ 0x1C009F200 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C0089CF4 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpNdisRequestUnderReference @ 0x1C00A96A0 (FlpNdisRequestUnderReference.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C01564B4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpCreateTcpWolPattern @ 0x1C01BB554 (FlpCreateTcpWolPattern.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01BB8A8 (FlpDereferenceWolProviderInterface.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01BDC0C (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01BDD24 (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer @ 0x1C01BDD58 (McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01CB694 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall FlpSetDirectTcpPattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r13
  _DWORD *v5; // r15
  _DWORD *v6; // r14
  int v7; // r12d
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned int v10; // ebx
  _DWORD *v11; // rbx
  _QWORD *v12; // rsi
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // ebx
  int active; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  int v22; // eax
  _QWORD v24[10]; // [rsp+90h] [rbp+7h] BYREF
  KIRQL NewIrql; // [rsp+F0h] [rbp+67h] BYREF
  int v26; // [rsp+F8h] [rbp+6Fh]
  unsigned int v27; // [rsp+100h] [rbp+77h] BYREF
  PVOID P; // [rsp+108h] [rbp+7Fh] BYREF

  v26 = a2;
  v3 = *(_QWORD *)(a3 + 40);
  P = 0LL;
  v27 = 0;
  v24[0] = 0LL;
  v5 = (_DWORD *)(v3 + 208);
  NewIrql = 0;
  v6 = 0LL;
  v7 = -1073741823;
  if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 780)) )
  {
    v10 = -1073741637;
    goto LABEL_42;
  }
  if ( (_DWORD)v9 != -50265846 )
  {
    if ( (unsigned int)(*v5 - 1) <= 0xFFFFFFFD )
    {
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
      v18 = *(_DWORD *)(a1 + 156);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
      KeLowerIrql(NewIrql);
      if ( (v18 & 0xC) == 4 )
      {
        v21 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, (unsigned int)*v5, 2LL);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 924));
        v10 = v21;
        goto LABEL_41;
      }
      v12 = (_QWORD *)(a1 + 944);
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 944), 10LL, 4LL, 0LL, v24);
      v7 = active;
      if ( active < 0 && (byte_1C022174D & 1) != 0 )
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_ACTIVE_REF_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(a1 + 952),
          4,
          active);
      v20 = FlpNdisRequestUnderReference(a1, 0, 1u, v26, v3 + 208, 4, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 924));
      v10 = v20;
LABEL_37:
      if ( v7 >= 0 )
      {
        LOBYTE(v9) = 1;
        v22 = NetioNcmActiveReferenceRequest(*v12, 10LL, 4LL, v9, v24);
        if ( v22 < 0 && (byte_1C022174D & 1) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_ACTIVE_REF_FAILURE,
            &MICROSOFT_TCPIP_PROVIDER,
            1,
            *(_DWORD *)(a1 + 952),
            4,
            v22);
      }
      goto LABEL_41;
    }
    *v5 = 0;
    v10 = 0;
    v12 = (_QWORD *)(a1 + 944);
    goto LABEL_35;
  }
  *v5 = 0;
  if ( (*(_DWORD *)(a1 + 724) & 0x10) == 0 )
  {
    if ( !_bittest((const signed __int32 *)(a1 + 1028), 0xCu) )
      MicrosoftTelemetryAssertTriggeredMsgKM("TL requested hardware slot but FL interface no longer capable", v8);
    v11 = (_DWORD *)(v3 + 64);
    if ( !*(_DWORD *)(a1 + 232) && !*v11 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TL requested hardware slot but address is not offloaded", v8);
    if ( !_bittest((const signed __int32 *)(a1 + 1028), 0xCu) || !*(_DWORD *)(a1 + 232) && !*v11 )
      goto LABEL_7;
    v12 = (_QWORD *)(a1 + 944);
    v13 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 944), 10LL, 4LL, 0LL, v24);
    v7 = v13;
    if ( v13 < 0 && (byte_1C022174D & 1) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_ACTIVE_REF_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        *(_DWORD *)(a1 + 952),
        4,
        v13);
    RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
    v14 = *(_DWORD *)(a1 + 156);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
    KeLowerIrql(NewIrql);
    if ( (v14 & 0xC) != 0 )
    {
      v10 = -1073676271;
      goto LABEL_37;
    }
    FlpFlushQueuedPmRemoveOids(a1);
    v15 = FlpCreateTcpWolPattern(a1, (__int16 *)v3, &v27, (__int64 *)&P);
    v6 = P;
    v10 = v15;
    if ( v15 >= 0 )
    {
      v16 = v27;
      *((_DWORD *)P + 2) = *(_DWORD *)(v3 + 200);
      v17 = FlpNdisRequestUnderReference(
              a1,
              0,
              1u,
              -50265846,
              (__int64)v6,
              v16 + 196 + (((unsigned __int64)(v16 + 31) >> 3) & 0xFFFFFFFC),
              0LL);
      v10 = v17;
      if ( v17 >= 0 )
      {
        *v5 = v6[37];
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 924));
        FlpUpdateWakeSlotStatisticWatermarks(a1);
      }
      else
      {
        if ( v17 != -1071439869 )
          goto LABEL_35;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 912));
      }
      v6 = P;
    }
LABEL_35:
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
    goto LABEL_37;
  }
  if ( !*(_DWORD *)(a1 + 848) )
  {
LABEL_7:
    v10 = -1073741637;
    goto LABEL_41;
  }
  *v5 = -1;
  v10 = 0;
LABEL_41:
  FlpDereferenceWolProviderInterface(a1);
LABEL_42:
  if ( *(_WORD *)v3 == 2 )
  {
    if ( (byte_1C0221748 & 4) != 0 )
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
        v10,
        (*(_DWORD *)(a1 + 1028) & 0x8000) != 0,
        *v5);
  }
  else if ( (byte_1C0221748 & 4) != 0 )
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
      v10,
      (*(_DWORD *)(a1 + 1028) & 0x8000) != 0,
      *v5);
  }
  return v10;
}
