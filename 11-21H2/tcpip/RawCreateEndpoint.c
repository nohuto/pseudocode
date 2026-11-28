/*
 * XREFs of RawCreateEndpoint @ 0x1C00A87C0
 * Callers:
 *     RawTlProviderEndpoint @ 0x1C00A8780 (RawTlProviderEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0146ED4 (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0045214 (_InetFindAndReferenceCompartmentAf.c)
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InsertEventEntryInLookUpTable @ 0x1C007FAC8 (InsertEventEntryInLookUpTable.c)
 *     InetGetClientProcess @ 0x1C00829C0 (InetGetClientProcess.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C00A8C70 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawCloseEndpoint @ 0x1C00A9988 (RawCloseEndpoint.c)
 *     InetInitializeSs @ 0x1C00ACF88 (InetInitializeSs.c)
 *     ExtractAggregateFieldTypes @ 0x1C00B34FC (ExtractAggregateFieldTypes.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     TcpipGetAppNameFromProcess @ 0x1C0128208 (TcpipGetAppNameFromProcess.c)
 *     McTemplateK0pqqqqxqq_EtwWriteTransfer @ 0x1C0146D2C (McTemplateK0pqqqqxqq_EtwWriteTransfer.c)
 */

__int64 __fastcall RawCreateEndpoint(
        __int64 a1,
        KSPIN_LOCK a2,
        KSPIN_LOCK a3,
        __int16 a4,
        int a5,
        PEPROCESS Process,
        struct _KTHREAD *Object)
{
  struct _KPROCESS *ClientProcess; // rsi
  _QWORD *AppNameFromProcess; // rbx
  unsigned __int8 v13; // al
  __int64 v14; // rbx
  unsigned __int8 ProcessId; // al
  char v16; // bl
  char ProcessStartKey; // al
  KSPIN_LOCK *Pool2; // rax
  KSPIN_LOCK *v20; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  int ThreadObjectCompartmentId; // eax
  char v23; // si
  __int64 v24; // rax
  unsigned __int8 v25; // al
  KSPIN_LOCK v26; // rcx
  char v27; // bl
  char v28; // al
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h] BYREF
  KSPIN_LOCK *v33; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h]
  void *UserData; // [rsp+A0h] [rbp-60h] BYREF
  int v36; // [rsp+A8h] [rbp-58h]
  int v37; // [rsp+ACh] [rbp-54h]
  void *v38; // [rsp+B0h] [rbp-50h]
  int v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+BCh] [rbp-44h]
  __int64 *v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  _DWORD *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  __int64 v45; // [rsp+E0h] [rbp-20h]
  _DWORD v46[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]

  ClientProcess = Process;
  if ( !Process )
    ClientProcess = (struct _KPROCESS *)InetGetClientProcess(a1);
  if ( TcpipIsVailGuest )
  {
    AppNameFromProcess = (_QWORD *)TcpipGetAppNameFromProcess(ClientProcess);
    if ( AppNameFromProcess )
    {
      if ( (unsigned int)dword_1C02117D8 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1C02117D8, 0x400000000000LL) )
        {
          v42 = 8LL;
          v31 = 1LL;
          v41 = &v31;
          v46[1] = 0;
          v43 = v46;
          v45 = AppNameFromProcess[1];
          v46[0] = *(unsigned __int16 *)AppNameFromProcess;
          v47 = &v32;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          UserData = off_1C02117E0;
          v44 = 2LL;
          v32 = 0x2000000LL;
          v48 = 8LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          v36 = *(unsigned __int16 *)off_1C02117E0;
          v38 = &unk_1C01E098F;
          v37 = 2;
          v39 = 58;
          v40 = 1;
          v30 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C0211800 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            v13 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &UserData);
            if ( v13 )
              InsertEventEntryInLookUpTable(
                (__int64)&dword_1C02117D8,
                (int)&EventDescriptor,
                6u,
                (__int64)&UserData,
                v13);
            else
              EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
      }
      ExFreePoolWithTag(AppNameFromProcess, 0x4E416354u);
    }
  }
  v14 = InetFindAndReferenceAf((__int64)&RawInetTransport, a4);
  if ( !v14 )
  {
    if ( dword_1C02117B4 )
    {
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
        v34 = 0LL;
        v16 = ProcessId;
        v33 = 0LL;
        ProcessStartKey = PsGetProcessStartKey(ClientProcess);
        McTemplateK0pqqqqxqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&RAW_CREATE_ENDPOINT_FAILURE,
          (unsigned int)&v33,
          0,
          a4,
          a5,
          1,
          v16,
          ProcessStartKey,
          1,
          19);
      }
    }
    return 3221266451LL;
  }
  Pool2 = (KSPIN_LOCK *)ExAllocatePool2(64LL, 256LL, 1165451602LL);
  v20 = Pool2;
  if ( !Pool2 )
  {
    InetDereferenceAf(v14);
    return 3221225495LL;
  }
  KeInitializeSpinLock(Pool2);
  *((_DWORD *)v20 + 2) = 0;
  KeInitializeSemaphore((PRKSEMAPHORE)v20 + 7, 1, 1);
  *((_DWORD *)v20 + 4) = 1;
  v20[7] = v14;
  v20[6] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *((_DWORD *)v20 + 16) = a5;
  v20[5] = (KSPIN_LOCK)(v20 + 4);
  v20[4] = (KSPIN_LOCK)(v20 + 4);
  v20[9] = (KSPIN_LOCK)ClientProcess;
  ObfReferenceObject(ClientProcess);
  CurrentThread = Object;
  v20[10] = (KSPIN_LOCK)Object;
  if ( Object )
  {
    ObfReferenceObject(Object);
    CurrentThread = (struct _KTHREAD *)v20[10];
    if ( CurrentThread )
      goto LABEL_21;
  }
  if ( !(unsigned int)KeIsExecutingDpc(CurrentThread) )
  {
    CurrentThread = KeGetCurrentThread();
LABEL_21:
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_25;
  }
  ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(v20[9]);
LABEL_25:
  v23 = ThreadObjectCompartmentId;
  v24 = InetFindAndReferenceCompartmentAf(v20[7], ThreadObjectCompartmentId);
  v20[12] = v24;
  if ( v24 )
  {
    *((_DWORD *)v20 + 6) |= 0x20u;
    InetInitializeSs(v20 + 21, 0LL, 0LL);
    v20[19] = a2;
    v20[20] = a3;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&unk_1C021A3D8, v20 + 18);
    }
    else
    {
      v20[18] = 0LL;
      RawCreateEndpointWorkQueueRoutine(v20 + 18);
    }
    return 259LL;
  }
  else
  {
    if ( dword_1C02117B4 && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v25 = (unsigned __int8)PsGetProcessId((PEPROCESS)v20[9]);
      v26 = v20[9];
      v27 = v25;
      v34 = 0LL;
      v33 = v20;
      v28 = PsGetProcessStartKey(v26);
      McTemplateK0pqqqqxqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&RAW_CREATE_ENDPOINT_FAILURE,
        (unsigned int)&v33,
        (_DWORD)v20,
        *(_WORD *)(v20[7] + 24),
        *((_DWORD *)v20 + 16),
        v23,
        v27,
        v28,
        2,
        4);
    }
    RawCloseEndpoint(v20);
    return 3221225732LL;
  }
}
