/*
 * XREFs of TcpCreateSynTcb @ 0x1C0098ADC
 * Callers:
 *     TcpListenerReceive @ 0x1C00A46C0 (TcpListenerReceive.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     RngGetBufferRngPool @ 0x1C002BE48 (RngGetBufferRngPool.c)
 *     InetReferenceLocalAddressAf @ 0x1C004AF70 (InetReferenceLocalAddressAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     TcpipTraceActivityIDStart @ 0x1C0057E74 (TcpipTraceActivityIDStart.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C006E694 (InetTryToAcquireWeakReferencePort.c)
 *     TcpValidateSynOptions @ 0x1C0083E8C (TcpValidateSynOptions.c)
 *     TcpipEvaluateTlFilter @ 0x1C0085C14 (TcpipEvaluateTlFilter.c)
 *     InetGetCompartmentContext @ 0x1C0086ADC (InetGetCompartmentContext.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C0098E2C (TcpApplySynOptionsToSynTcb.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C013F570 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C0147084 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01CB694 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

char *__fastcall TcpCreateSynTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        void *Src,
        int a9,
        __int64 a10,
        __int64 a11)
{
  int LockArray_high; // edx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  char *result; // rax
  char *v17; // rbx
  unsigned int v18; // r9d
  char v19; // al
  char v20; // cl
  char v21; // al
  __int64 v22; // rcx
  __int16 *v23; // r12
  __int64 v24; // r9
  unsigned int v25; // eax
  __int64 *CompartmentContext; // rax
  __int64 v27; // rdx
  char v28; // r14
  char v29; // di
  char v30; // cl
  __int16 v31; // cx
  int v32; // eax
  _OWORD v34[2]; // [rsp+48h] [rbp-51h] BYREF
  __int64 v35; // [rsp+68h] [rbp-31h]
  _QWORD v36[2]; // [rsp+70h] [rbp-29h] BYREF
  _QWORD v37[2]; // [rsp+80h] [rbp-19h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  memset(v34, 0, sizeof(v34));
  v35 = 0LL;
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)SynTcbPool, LockArray_high);
  result = (char *)ExAllocateFromLookasideListEx(ListIndex);
  v17 = result;
  if ( result )
  {
    TcpipTraceActivityIDStart((__int64)result);
    memset(v17, 0, 0xD0uLL);
    v17[139] |= 4u;
    KeInitializeSpinLock((PKSPIN_LOCK)v17);
    *((_QWORD *)v17 + 9) = a2;
    *((_DWORD *)v17 + 2) = 1;
    CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 16), 1);
    v19 = v17[138];
    v20 = v19 & 0xF7;
    v21 = v19 | 8;
    if ( *(_QWORD *)(a1 + 40) != a2 )
      v20 = v21;
    v17[138] = v20;
    *((_QWORD *)v17 + 13) = a11;
    *((_QWORD *)v17 + 11) = a1;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 24), v18);
    v22 = *((_QWORD *)v17 + 9);
    *((_QWORD *)v17 + 10) = a7;
    InetReferenceLocalAddressAf(v22, a7);
    memmove(v17 + 112, Src, *(unsigned __int16 *)(*((_QWORD *)v17 + 9) + 72LL));
    v23 = (__int16 *)(v17 + 132);
    v24 = (__int64)(v17 + 134);
    *((_DWORD *)v17 + 32) = a9;
    *((_WORD *)v17 + 66) = a5;
    *((_QWORD *)v17 + 7) = a4;
    *((_WORD *)v17 + 67) = a6;
    *((_QWORD *)v17 + 4) = a3;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)v17 + 9) + 24LL) == 23 )
    {
      RngGetBufferRngPool(
        (__int64)PartitionTable + 192 * (a3 % (unsigned __int16)PartitionCount) + 80,
        a3 % (unsigned __int16)PartitionCount,
        (__int64)(v17 + 164));
      v24 = (__int64)(v17 + 134);
    }
    v17[136] = 2;
    v25 = *(_DWORD *)(a10 + 4);
    v17[139] |= 2u;
    *((_DWORD *)v17 + 36) = _byteswap_ulong(v25) + 1;
    *((_WORD *)v17 + 86) = *(_WORD *)(a2 + 208);
    v17[174] = *(_BYTE *)(a1 + 261);
    *((_DWORD *)v17 + 44) ^= (*((_DWORD *)v17 + 44) ^ TcpGlobalDefaultTemplate) & 0xFFFFFF;
    if ( dword_1C021A774 )
      v17[139] ^= (v17[139] ^ (4
                             * TcpipEvaluateTlFilter(
                                 *(_WORD *)(*((_QWORD *)v17 + 9) + 24LL),
                                 ***(_DWORD ***)(*((_QWORD *)v17 + 10) + 8LL),
                                 **(_QWORD **)(*((_QWORD *)v17 + 10) + 16LL),
                                 (__int64)(v17 + 112),
                                 (__int64)(v17 + 132),
                                 v24,
                                 *(PEPROCESS *)(*((_QWORD *)v17 + 11) + 48LL)))) & 4;
    CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                      (KSPIN_LOCK *)TcpCompartmentSet,
                                      **(_DWORD **)(*((_QWORD *)v17 + 11) + 88LL));
    v28 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *v23);
    if ( !v28 )
      MicrosoftTelemetryAssertTriggeredMsgKM("SYN_TCB failed to acquire weak port reference", v27);
    v29 = 0x80;
    if ( dword_1C021A774 )
    {
      if ( (!TcpipTraceFiltersExist || (v17[139] & 4) != 0) && (byte_1C0221746 & 8) != 0 )
      {
        v31 = *v23;
        v36[1] = 0LL;
        v36[0] = v17;
        McTemplateK0phqp_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
          (unsigned int)v36,
          (_DWORD)v17,
          __ROR2__(v31, 8),
          v28,
          a1);
      }
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || (v17[139] & 4) != 0) && byte_1C0221746 < 0 )
      {
        v32 = *((_DWORD *)v17 + 44);
        v37[1] = 0LL;
        v37[0] = v17;
        McTemplateK0pqz_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)L"Initializing Template SYNTCB",
          (unsigned int)v37,
          (_DWORD)v17,
          v32,
          (__int64)L"Initializing Template SYNTCB");
      }
    }
    v30 = v17[138] & 0x7F | (*(_BYTE *)(a2 + 162) << 7);
    v17[138] = v30;
    if ( v30 >= 0 || (*(_BYTE *)(a10 + 13) & 0xC0) != 0xC0 )
      v29 = 0;
    v17[138] = v29 | v30 & 0x7F;
    TcpValidateSynOptions(a10, v34);
    TcpApplySynOptionsToSynTcb(v17, v34);
    return v17;
  }
  return result;
}
