/*
 * XREFs of TcpCreateSynTcb @ 0x1C00A0938
 * Callers:
 *     TcpListenerReceive @ 0x1C0010164 (TcpListenerReceive.c)
 * Callees:
 *     TcpipEvaluateTlFilter @ 0x1C004BE60 (TcpipEvaluateTlFilter.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C0066CAC (InetTryToAcquireWeakReferencePort.c)
 *     InetReferenceLocalAddressAf @ 0x1C0066D7C (InetReferenceLocalAddressAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     TcpValidateSynOptions @ 0x1C00862DC (TcpValidateSynOptions.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     RngGetBufferRngPool @ 0x1C008B9F8 (RngGetBufferRngPool.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C00A0CB8 (TcpApplySynOptionsToSynTcb.c)
 *     TcpipTraceActivityIDStart @ 0x1C00ACFEC (TcpipTraceActivityIDStart.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C012E4E8 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01C2E70 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall TcpCreateSynTcb(
        __int64 a1,
        __int64 a2,
        _SLIST_ENTRY *a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        _SLIST_ENTRY *a7,
        const void *a8,
        int a9,
        __int64 a10,
        __int64 a11)
{
  int LockArray_high; // edx
  unsigned __int64 ListIndex; // rdi
  PSLIST_ENTRY v16; // rbx
  unsigned int v17; // r10d
  char v18; // al
  char v19; // cl
  char v20; // al
  __int64 v21; // rcx
  __int16 *v22; // r12
  __int64 v23; // r9
  unsigned int v24; // eax
  __int64 *CompartmentContext; // rax
  char v26; // r14
  char v27; // di
  char v28; // cl
  __int64 result; // rax
  __int64 v30; // rdx
  __int64 (__fastcall *v31)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v32; // r8
  __int64 v33; // rcx
  __int16 v34; // cx
  int Next; // eax
  _OWORD v37[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v38; // [rsp+70h] [rbp-29h]
  _QWORD v39[2]; // [rsp+78h] [rbp-21h] BYREF
  _QWORD v40[2]; // [rsp+88h] [rbp-11h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v38 = 0LL;
  memset(v37, 0, sizeof(v37));
  ListIndex = PplpRetrieveListIndex((__int64)SynTcbPool, LockArray_high);
  ++*(_DWORD *)(ListIndex + 20);
  v16 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( v16
    || (v30 = *(unsigned int *)(ListIndex + 44),
        v31 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48),
        v32 = *(unsigned int *)(ListIndex + 40),
        v33 = *(unsigned int *)(ListIndex + 36),
        ++*(_DWORD *)(ListIndex + 24),
        result = v31(v33, v30, v32, ListIndex),
        (v16 = (PSLIST_ENTRY)result) != 0LL) )
  {
    TcpipTraceActivityIDStart(v16, 5LL);
    memset(v16, 0, 0xD0uLL);
    *((_BYTE *)&v16[8].Next + 11) |= 4u;
    KeInitializeSpinLock((PKSPIN_LOCK)v16);
    *((_QWORD *)&v16[4].Next + 1) = a2;
    *((_DWORD *)&v16->Next + 2) = 1;
    CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 16), 1);
    v18 = *((_BYTE *)&v16[8].Next + 10);
    v19 = v18 & 0xF7;
    v20 = v18 | 8;
    if ( *(_QWORD *)(a1 + 40) != a2 )
      v19 = v20;
    *((_QWORD *)&v16[5].Next + 1) = a1;
    *((_QWORD *)&v16[6].Next + 1) = a11;
    *((_BYTE *)&v16[8].Next + 10) = v19;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 24), v17);
    v21 = *((_QWORD *)&v16[4].Next + 1);
    v16[5].Next = a7;
    InetReferenceLocalAddressAf(v21, (__int64)a7);
    memmove(&v16[7], a8, *(unsigned __int16 *)(*((_QWORD *)&v16[4].Next + 1) + 72LL));
    v22 = (__int16 *)&v16[8].Next + 2;
    v23 = (__int64)&v16[8].Next + 6;
    LODWORD(v16[8].Next) = a9;
    WORD2(v16[8].Next) = a5;
    *((_QWORD *)&v16[3].Next + 1) = a4;
    HIWORD(v16[8].Next) = a6;
    v16[2].Next = a3;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)&v16[4].Next + 1) + 24LL) == 23 )
    {
      RngGetBufferRngPool(
        (__int64)PartitionTable + 192 * ((unsigned __int64)a3 % (unsigned __int16)PartitionCount) + 80,
        (unsigned __int64)a3 % (unsigned __int16)PartitionCount,
        (__int64)&v16[10].Next + 4);
      v23 = (__int64)&v16[8].Next + 6;
    }
    *((_BYTE *)&v16[8].Next + 8) = 2;
    v24 = *(_DWORD *)(a10 + 4);
    *((_BYTE *)&v16[8].Next + 11) |= 2u;
    LODWORD(v16[9].Next) = _byteswap_ulong(v24) + 1;
    *((_WORD *)&v16[10].Next + 6) = *(_WORD *)(a2 + 208);
    *((_BYTE *)&v16[10].Next + 14) = *(_BYTE *)(a1 + 261);
    LODWORD(v16[11].Next) ^= (TcpGlobalDefaultTemplate ^ LODWORD(v16[11].Next)) & 0xFFFFFF;
    if ( dword_1C02117B4 )
      *((_BYTE *)&v16[8].Next + 11) ^= (*((_BYTE *)&v16[8].Next + 11) ^ (4
                                                                       * TcpipEvaluateTlFilter(
                                                                           *(_WORD *)(*((_QWORD *)&v16[4].Next + 1)
                                                                                    + 24LL),
                                                                           ***((_DWORD ***)&v16[5].Next->Next + 1),
                                                                           (__int64)v16[5].Next[1].Next->Next,
                                                                           (__int64)&v16[7],
                                                                           (__int64)&v16[8].Next + 4,
                                                                           v23,
                                                                           *(PEPROCESS *)(*((_QWORD *)&v16[5].Next + 1)
                                                                                        + 48LL)))) & 4;
    CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                      (KSPIN_LOCK *)TcpCompartmentSet,
                                      **(_DWORD **)(*((_QWORD *)&v16[5].Next + 1) + 88LL));
    v26 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *v22);
    if ( !v26 )
      MicrosoftTelemetryAssertTriggeredMsgKM("SYN_TCB failed to acquire weak port reference");
    v27 = 0x80;
    if ( dword_1C02117B4 )
    {
      if ( (!TcpipTraceFiltersExist || (*((_BYTE *)&v16[8].Next + 11) & 4) != 0) && (byte_1C0219086 & 8) != 0 )
      {
        v34 = *v22;
        v39[1] = 0LL;
        v39[0] = v16;
        McTemplateK0phqp_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
          (unsigned int)v39,
          (_DWORD)v16,
          __ROR2__(v34, 8),
          v26,
          a1);
      }
      if ( dword_1C02117B4
        && (!TcpipTraceFiltersExist || (*((_BYTE *)&v16[8].Next + 11) & 4) != 0)
        && byte_1C0219086 < 0 )
      {
        Next = (int)v16[11].Next;
        v40[1] = 0LL;
        v40[0] = v16;
        McTemplateK0pqz_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)L"Initializing Template SYNTCB",
          (unsigned int)v40,
          (_DWORD)v16,
          Next,
          (__int64)L"Initializing Template SYNTCB");
      }
    }
    v28 = *((_BYTE *)&v16[8].Next + 10) & 0x7F | (*(_BYTE *)(a2 + 162) << 7);
    *((_BYTE *)&v16[8].Next + 10) = v28;
    if ( v28 >= 0 || (*(_BYTE *)(a10 + 13) & 0xC0) != 0xC0 )
      v27 = 0;
    *((_BYTE *)&v16[8].Next + 10) = v27 | v28 & 0x7F;
    TcpValidateSynOptions(a10, v37);
    TcpApplySynOptionsToSynTcb(v16, v37);
    return (__int64)v16;
  }
  return result;
}
