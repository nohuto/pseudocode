/*
 * XREFs of TcpCreateSynTcb
 * Callers:
 *     TcpListenerReceive
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     InetGetCompartmentContext
 *     InetReferenceLocalAddressAf
 *     InetTryToAcquireWeakReferencePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     PplpRetrieveListIndex
 *     RngGetBufferRngPool
 *     TcpApplySynOptionsToSynTcb
 *     TcpipEvaluateTlFilter
 *     TcpipTraceActivityIDStart
 *     TcpValidateSynOptions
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
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  char *result; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  char *v19; // rbx
  unsigned int v20; // r9d
  char v21; // al
  char v22; // cl
  char v23; // al
  __int64 v24; // rcx
  __int16 *v25; // r12
  __int64 v26; // r9
  unsigned int v27; // eax
  __int64 *CompartmentContext; // rax
  unsigned __int8 v29; // al
  int v30; // r14d
  char v31; // di
  char v32; // cl
  __int16 v33; // cx
  __int64 v34; // [rsp+20h] [rbp-79h]
  __int64 v35; // [rsp+28h] [rbp-71h]
  _OWORD v37[2]; // [rsp+48h] [rbp-51h] BYREF
  __int64 v38; // [rsp+68h] [rbp-31h]
  GUID v39; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int128 v40; // [rsp+80h] [rbp-19h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  memset(v37, 0, sizeof(v37));
  v38 = 0LL;
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)SynTcbPool, LockArray_high);
  result = (char *)ExAllocateFromLookasideListEx(ListIndex);
  v19 = result;
  if ( result )
  {
    TcpipTraceActivityIDStart((__int64)result, 5, v17, v18);
    memset(v19, 0, 0xD0uLL);
    v19[139] |= 4u;
    KeInitializeSpinLock((PKSPIN_LOCK)v19);
    *((_QWORD *)v19 + 9) = a2;
    *((_DWORD *)v19 + 2) = 1;
    CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 16), 1);
    v21 = v19[138];
    v22 = v21 & 0xF7;
    v23 = v21 | 8;
    if ( *(_QWORD *)(a1 + 40) != a2 )
    {
      v22 = v23;
    }
    v19[138] = v22;
    *((_QWORD *)v19 + 13) = a11;
    *((_QWORD *)v19 + 11) = a1;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 24), v20);
    v24 = *((_QWORD *)v19 + 9);
    *((_QWORD *)v19 + 10) = a7;
    InetReferenceLocalAddressAf(v24, a7);
    memmove(v19 + 112, Src, *(unsigned __int16 *)(*((_QWORD *)v19 + 9) + 72LL));
    v25 = (__int16 *)(v19 + 132);
    v26 = (__int64)(v19 + 134);
    *((_DWORD *)v19 + 32) = a9;
    *((_WORD *)v19 + 66) = a5;
    *((_QWORD *)v19 + 7) = a4;
    *((_WORD *)v19 + 67) = a6;
    *((_QWORD *)v19 + 4) = a3;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)v19 + 9) + 24LL) == 23 )
    {
      RngGetBufferRngPool(
        (__int64)PartitionTable + 192 * (a3 % (unsigned __int16)PartitionCount) + 80,
        a3 % (unsigned __int16)PartitionCount,
        v19 + 164);
      v26 = (__int64)(v19 + 134);
    }
    v19[136] = 2;
    v27 = *(_DWORD *)(a10 + 4);
    v19[139] |= 2u;
    *((_DWORD *)v19 + 36) = _byteswap_ulong(v27) + 1;
    *((_WORD *)v19 + 86) = *(_WORD *)(a2 + 208);
    v19[174] = *(_BYTE *)(a1 + 261);
    *((_DWORD *)v19 + 44) ^= (*((_DWORD *)v19 + 44) ^ TcpGlobalDefaultTemplate) & 0xFFFFFF;
    if ( dword_1C021B774 )
    {
      v19[139] ^= (v19[139] ^ (4
                             * TcpipEvaluateTlFilter(
                                 *(_WORD *)(*((_QWORD *)v19 + 9) + 24LL),
                                 ***(_DWORD ***)(*((_QWORD *)v19 + 10) + 8LL),
                                 **(_QWORD **)(*((_QWORD *)v19 + 10) + 16LL),
                                 (__int64)(v19 + 112),
                                 (__int64)(v19 + 132),
                                 v26,
                                 *(PEPROCESS *)(*((_QWORD *)v19 + 11) + 48LL)))) & 4;
    }
    CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                      (KSPIN_LOCK *)TcpCompartmentSet,
                                      **(_DWORD **)(*((_QWORD *)v19 + 11) + 88LL));
    v29 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *v25);
    v30 = v29;
    if ( !v29 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"SYN_TCB failed to acquire weak port reference");
    }
    v31 = 0x80;
    if ( dword_1C021B774 )
    {
      if ( (!TcpipTraceFiltersExist || (v19[139] & 4) != 0) && (unk_1C0222706 & 8) != 0 )
      {
        v33 = *v25;
        *(_QWORD *)v39.Data4 = 0LL;
        LODWORD(v35) = v30;
        LOWORD(v34) = __ROR2__(v33, 8);
        *(_QWORD *)&v39.Data1 = v19;
        McTemplateK0phqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACQUIRE_WEAKREF_PORT,
          &v39,
          v19,
          v34,
          v35,
          a1);
      }
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (v19[139] & 4) != 0) && (unk_1C0222706 & 0x80) != 0 )
      {
        LODWORD(v34) = (int)(*((_DWORD *)v19 + 44) << 8) >> 8;
        v40 = (unsigned __int64)v19;
        McTemplateK0pqz_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)L"Initializing Template SYNTCB",
          (const GUID *)&v40,
          v19,
          v34,
          L"Initializing Template SYNTCB");
      }
    }
    v32 = v19[138] & 0x7F | (*(_BYTE *)(a2 + 162) << 7);
    v19[138] = v32;
    if ( v32 >= 0 || (*(_BYTE *)(a10 + 13) & 0xC0) != 0xC0 )
    {
      v31 = 0;
    }
    v19[138] = v31 | v32 & 0x7F;
    TcpValidateSynOptions(a10, v37);
    TcpApplySynOptionsToSynTcb((__int64)v19, (__int64 *)v37);
    return v19;
  }
  return result;
}
