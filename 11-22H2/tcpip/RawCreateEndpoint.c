/*
 * XREFs of RawCreateEndpoint @ 0x1C00A0A90
 * Callers:
 *     RawTlProviderEndpoint @ 0x1C00A0A50 (RawTlProviderEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0159404 (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C00257C0 (InsertEventEntryInLookUpTable.c)
 *     _tlgKeywordOn @ 0x1C0056BEC (_tlgKeywordOn.c)
 *     InetInitializeSs @ 0x1C0057EB0 (InetInitializeSs.c)
 *     InetFindAndReferenceAf @ 0x1C0086CA0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C00A0C60 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawCloseEndpoint @ 0x1C00A1848 (RawCloseEndpoint.c)
 *     ExtractAggregateFieldTypes @ 0x1C00A99A4 (ExtractAggregateFieldTypes.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C00AC894 (_InetFindAndReferenceCompartmentAf.c)
 *     InetGetClientProcess @ 0x1C00C0B90 (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     TcpipGetAppNameFromProcess @ 0x1C013BEB4 (TcpipGetAppNameFromProcess.c)
 *     McTemplateK0pqqqqxqq_EtwWriteTransfer @ 0x1C015925C (McTemplateK0pqqqqxqq_EtwWriteTransfer.c)
 */

__int64 __fastcall RawCreateEndpoint(
        KSPIN_LOCK a1,
        KSPIN_LOCK a2,
        KSPIN_LOCK a3,
        __int16 a4,
        int a5,
        PVOID Object,
        PVOID a7)
{
  PVOID ClientProcess; // rsi
  __int64 v12; // rbx
  KSPIN_LOCK *Pool2; // rax
  KSPIN_LOCK *v14; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int ProcessObjectCompartmentId; // eax
  char v17; // si
  __int64 v18; // rax
  _QWORD *AppNameFromProcess; // rbx
  unsigned __int8 v21; // al
  unsigned __int8 v22; // al
  char v23; // bl
  char v24; // al
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v26; // rcx
  char v27; // bl
  char ProcessStartKey; // al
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

  ClientProcess = Object;
  if ( !Object )
    ClientProcess = (PVOID)InetGetClientProcess(a1);
  if ( TcpipIsVailGuest )
  {
    AppNameFromProcess = (_QWORD *)TcpipGetAppNameFromProcess(ClientProcess);
    if ( AppNameFromProcess )
    {
      if ( (unsigned int)dword_1C021A798 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1C021A798, 0x400000000000LL) )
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
          UserData = off_1C021A7A0;
          v44 = 2LL;
          v32 = 0x2000000LL;
          v48 = 8LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          v36 = *(unsigned __int16 *)off_1C021A7A0;
          v38 = &unk_1C01E9404;
          v37 = 2;
          v39 = 58;
          v40 = 1;
          v30 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021A7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            v21 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &UserData);
            if ( v21 )
              InsertEventEntryInLookUpTable(
                (__int64)&dword_1C021A798,
                (int)&EventDescriptor,
                6u,
                (unsigned __int8 *)&UserData,
                v21);
            else
              EtwWriteTransfer(qword_1C021A7B8, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
      }
      ExFreePoolWithTag(AppNameFromProcess, 0x4E416354u);
    }
  }
  v12 = InetFindAndReferenceAf((__int64)&RawInetTransport, a4);
  if ( v12 )
  {
    Pool2 = (KSPIN_LOCK *)ExAllocatePool2(64LL, 256LL, 1165451602LL);
    v14 = Pool2;
    if ( !Pool2 )
    {
      InetDereferenceAf(v12);
      return 3221225495LL;
    }
    KeInitializeSpinLock(Pool2);
    *((_DWORD *)v14 + 2) = 0;
    KeInitializeSemaphore((PRKSEMAPHORE)v14 + 7, 1, 1);
    *((_DWORD *)v14 + 4) = 1;
    v14[7] = v12;
    v14[6] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    *((_DWORD *)v14 + 16) = a5;
    v14[5] = (KSPIN_LOCK)(v14 + 4);
    v14[4] = (KSPIN_LOCK)(v14 + 4);
    v14[9] = (KSPIN_LOCK)ClientProcess;
    ObfReferenceObject(ClientProcess);
    v14[10] = (KSPIN_LOCK)a7;
    if ( a7 )
      ObfReferenceObject(a7);
    CurrentThread = (struct _KTHREAD *)v14[10];
    if ( !CurrentThread )
    {
      if ( (unsigned int)KeIsExecutingDpc(0LL) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(v14[9]);
LABEL_10:
        v17 = ProcessObjectCompartmentId;
        v18 = InetFindAndReferenceCompartmentAf(v14[7], ProcessObjectCompartmentId);
        v14[12] = v18;
        if ( v18 )
        {
          *((_DWORD *)v14 + 6) |= 0x20u;
          InetInitializeSs((__int64)(v14 + 21), 0LL, 0LL);
          v14[19] = a2;
          v14[20] = a3;
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&unk_1C0223C20, v14 + 18);
          }
          else
          {
            v14[18] = 0LL;
            RawCreateEndpointWorkQueueRoutine(v14 + 18);
          }
          return 259LL;
        }
        else
        {
          if ( dword_1C021A774 && Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v14[9]);
            v26 = v14[9];
            v27 = ProcessId;
            v34 = 0LL;
            v33 = v14;
            ProcessStartKey = PsGetProcessStartKey(v26);
            McTemplateK0pqqqqxqq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&RAW_CREATE_ENDPOINT_FAILURE,
              (unsigned int)&v33,
              (_DWORD)v14,
              *(_WORD *)(v14[7] + 24),
              *((_DWORD *)v14 + 16),
              v17,
              v27,
              ProcessStartKey,
              2,
              4);
          }
          RawCloseEndpoint(v14);
          return 3221225732LL;
        }
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_10;
  }
  if ( dword_1C021A774 && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v22 = (unsigned __int8)PsGetProcessId((PEPROCESS)ClientProcess);
    v34 = 0LL;
    v23 = v22;
    v33 = 0LL;
    v24 = PsGetProcessStartKey(ClientProcess);
    McTemplateK0pqqqqxqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&RAW_CREATE_ENDPOINT_FAILURE,
      (unsigned int)&v33,
      0,
      a4,
      a5,
      1,
      v23,
      v24,
      1,
      19);
  }
  return 3221266451LL;
}
