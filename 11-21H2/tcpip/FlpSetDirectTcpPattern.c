/*
 * XREFs of FlpSetDirectTcpPattern @ 0x1C01B25E0
 * Callers:
 *     FlSetInterface @ 0x1C00AF870 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C008803C (FlpNdisRequestUnderReference.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00922F8 (FlpFlushQueuedPmRemoveOids.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpCreateTcpWolPattern @ 0x1C01B0C0C (FlpCreateTcpWolPattern.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01B0F60 (FlpDereferenceWolProviderInterface.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01B31C8 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01B32E0 (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer @ 0x1C01B332C (McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01C2E70 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall FlpSetDirectTcpPattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r14
  _DWORD *v5; // rsi
  int v7; // r15d
  __int64 v8; // r9
  unsigned int v9; // edi
  _DWORD *v10; // r12
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // eax
  int active; // eax
  unsigned int v18; // eax
  int v19; // eax
  unsigned int v21; // [rsp+D0h] [rbp+67h] BYREF
  PVOID P; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v23; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a3 + 40);
  P = 0LL;
  v21 = 0;
  v5 = 0LL;
  v23 = 0LL;
  v7 = -1073741823;
  if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 772)) )
  {
    v9 = -1073741637;
    goto LABEL_42;
  }
  v10 = (_DWORD *)(v3 + 208);
  if ( a2 != -50265846 )
  {
    v15 = (unsigned int)*v10;
    if ( (unsigned int)(v15 - 1) > 0xFFFFFFFD )
    {
      *v10 = 0;
      v9 = 0;
      goto LABEL_35;
    }
    if ( (*(_DWORD *)(a1 + 156) & 0xC) == 4 )
    {
      v16 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, v15, 2LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 916));
      v9 = v16;
      goto LABEL_41;
    }
    active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 936), 10LL, 4LL, 0LL, &v23);
    v7 = active;
    if ( active < 0 && (byte_1C021908D & 1) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_ACTIVE_REF_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        *(_DWORD *)(a1 + 944),
        4,
        active);
    v18 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, v3 + 208, 4, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 916));
    v9 = v18;
LABEL_37:
    if ( v7 >= 0 )
    {
      LOBYTE(v8) = 1;
      v19 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 936), 10LL, 4LL, v8, &v23);
      if ( v19 < 0 && (byte_1C021908D & 1) != 0 )
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_ACTIVE_REF_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          1,
          *(_DWORD *)(a1 + 944),
          4,
          v19);
    }
    goto LABEL_41;
  }
  *v10 = 0;
  if ( (*(_DWORD *)(a1 + 716) & 0x10) == 0 )
  {
    if ( !_bittest((const signed __int32 *)(a1 + 1020), 0xCu) )
      MicrosoftTelemetryAssertTriggeredMsgKM("TL requested hardware slot but FL interface no longer capable");
    if ( !*(_DWORD *)(a1 + 224) && !*(_DWORD *)(v3 + 64) )
      MicrosoftTelemetryAssertTriggeredMsgKM("TL requested hardware slot but address is not offloaded");
    if ( !_bittest((const signed __int32 *)(a1 + 1020), 0xCu) || !*(_DWORD *)(a1 + 224) && !*(_DWORD *)(v3 + 64) )
      goto LABEL_7;
    v11 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 936), 10LL, 4LL, 0LL, &v23);
    v7 = v11;
    if ( v11 < 0 && (byte_1C021908D & 1) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_ACTIVE_REF_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        *(_DWORD *)(a1 + 944),
        4,
        v11);
    if ( (*(_DWORD *)(a1 + 156) & 0xC) == 0 )
    {
      FlpFlushQueuedPmRemoveOids(a1);
      v12 = FlpCreateTcpWolPattern(a1, (__int16 *)v3, &v21, (__int64 *)&P);
      v5 = P;
      v9 = v12;
      if ( v12 < 0 )
        goto LABEL_35;
      v13 = v21;
      *((_DWORD *)P + 2) = *(_DWORD *)(v3 + 200);
      v14 = FlpNdisRequestUnderReference(
              a1,
              0,
              1u,
              -50265846,
              (__int64)v5,
              v13 + 196 + (((unsigned __int64)(v13 + 31) >> 3) & 0xFFFFFFFC),
              0LL);
      v9 = v14;
      if ( v14 >= 0 )
      {
        *v10 = v5[37];
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 916));
        FlpUpdateWakeSlotStatisticWatermarks(a1);
      }
      else
      {
        if ( v14 != -1071439869 )
          goto LABEL_35;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 904));
      }
      v5 = P;
LABEL_35:
      if ( v5 )
        ExFreePoolWithTag(v5, 0);
      goto LABEL_37;
    }
    v9 = -1073676271;
    goto LABEL_37;
  }
  if ( !*(_DWORD *)(a1 + 840) )
  {
LABEL_7:
    v9 = -1073741637;
    goto LABEL_41;
  }
  *v10 = -1;
  v9 = 0;
LABEL_41:
  FlpDereferenceWolProviderInterface(a1);
LABEL_42:
  if ( *(_WORD *)v3 == 2 )
  {
    if ( (byte_1C0219088 & 4) != 0 )
      McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer(
        (*(_DWORD *)(a1 + 1020) >> 15) & 1,
        *(_DWORD *)(a1 + 720) & 1,
        *(_DWORD *)(v3 + 64) != 0,
        *(_DWORD *)(a1 + 944),
        (*(_DWORD *)(a1 + 1020) & 0x1000) != 0,
        *(_DWORD *)(a1 + 720) & 1,
        *(_BYTE *)(a1 + 740) & 1,
        *(_DWORD *)(v3 + 64) != 0,
        *(_DWORD *)(v3 + 200),
        *(_DWORD *)(a1 + 1012),
        0,
        *(_DWORD *)(v3 + 4),
        0LL,
        4,
        v9,
        (*(_DWORD *)(a1 + 1020) & 0x8000) != 0,
        *(_DWORD *)(v3 + 208));
  }
  else if ( (byte_1C0219088 & 4) != 0 )
  {
    McTemplateK0qqqqqqqqqbr7qqqq_EtwWriteTransfer(
      v3 + 4,
      (*(_DWORD *)(a1 + 1020) >> 15) & 1,
      *(_DWORD *)(a1 + 720) & 1,
      *(_DWORD *)(a1 + 944),
      (*(_DWORD *)(a1 + 1020) & 0x1000) != 0,
      *(_DWORD *)(a1 + 720) & 1,
      (*(_DWORD *)(a1 + 740) & 2) != 0,
      *(_DWORD *)(v3 + 64) != 0,
      *(_DWORD *)(v3 + 200),
      *(_DWORD *)(a1 + 1012),
      16,
      0,
      v3 + 4,
      6,
      v9,
      (*(_DWORD *)(a1 + 1020) & 0x8000) != 0,
      *(_DWORD *)(v3 + 208));
  }
  return v9;
}
