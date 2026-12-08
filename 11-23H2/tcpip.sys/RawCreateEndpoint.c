/*
 * XREFs of RawCreateEndpoint
 * Callers:
 *     RawCreateAndActivateEndpoint
 *     RawTlProviderEndpoint
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     _InetFindAndReferenceCompartmentAf
 *     _tlgKeywordOn
 *     ExtractAggregateFieldTypes
 *     InetFindAndReferenceAf
 *     InetGetClientProcess
 *     InetInitializeSs
 *     InsertEventEntryInLookUpTable
 *     McTemplateK0pqqqqxqq_EtwWriteTransfer
 *     RawCloseEndpoint
 *     RawCreateEndpointWorkQueueRoutine
 *     TcpipGetAppNameFromProcess
 */

__int64 __fastcall RawCreateEndpoint(
        KSPIN_LOCK a1,
        KSPIN_LOCK a2,
        KSPIN_LOCK a3,
        unsigned __int16 a4,
        int a5,
        PVOID Object,
        PVOID a7)
{
  PVOID ClientProcess; // rsi
  int v8; // edi
  __int64 v12; // rbx
  KSPIN_LOCK *Pool2; // rax
  KSPIN_LOCK *v14; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  int v17; // esi
  __int64 v18; // rax
  UNICODE_STRING *AppNameFromProcess; // rbx
  unsigned __int8 AggregateFieldTypes; // al
  unsigned int v22; // eax
  unsigned int v23; // ebx
  ULONGLONG v24; // rax
  unsigned int ProcessId; // eax
  _KPROCESS *v26; // rcx
  unsigned int v27; // ebx
  ULONGLONG ProcessStartKey; // rax
  __int64 UserDataCount; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-D8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h] BYREF
  __int64 v34; // [rsp+80h] [rbp-80h] BYREF
  GUID v35; // [rsp+88h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+A0h] [rbp-60h] BYREF
  void *v37; // [rsp+B0h] [rbp-50h]
  int v38; // [rsp+B8h] [rbp-48h]
  int v39; // [rsp+BCh] [rbp-44h]
  __int64 *v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  _DWORD *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  PWCH Buffer; // [rsp+E0h] [rbp-20h]
  _DWORD v45[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]

  ClientProcess = Object;
  v8 = a4;
  if ( !Object )
  {
    ClientProcess = (PVOID)InetGetClientProcess();
  }
  if ( TcpipIsVailGuest )
  {
    AppNameFromProcess = TcpipGetAppNameFromProcess((__int64)ClientProcess);
    if ( AppNameFromProcess )
    {
      if ( (unsigned int)dword_1C021B798 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
        {
          v41 = 8LL;
          v33 = 1LL;
          v40 = &v33;
          v45[1] = 0;
          v42 = v45;
          Buffer = AppNameFromProcess->Buffer;
          v45[0] = AppNameFromProcess->Length;
          v46 = &v34;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          v36.Ptr = (ULONGLONG)off_1C021B7A0;
          v43 = 2LL;
          v34 = 0x2000000LL;
          v47 = 8LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          v36.Size = *(unsigned __int16 *)off_1C021B7A0;
          v37 = &unk_1C01EA404;
          v36.Reserved = 2;
          v38 = 58;
          v39 = 1;
          v32 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021B7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&v36);
            if ( AggregateFieldTypes )
            {
              InsertEventEntryInLookUpTable(
                (__int64)&dword_1C021B798,
                (__int128 *)&EventDescriptor,
                6u,
                (unsigned __int8 *)&v36,
                AggregateFieldTypes);
            }
            else
            {
              EtwWriteTransfer(qword_1C021B7B8, &EventDescriptor, 0LL, 0LL, 6u, &v36);
            }
          }
        }
      }
      ExFreePoolWithTag(AppNameFromProcess, 'NAcT');
    }
  }
  v12 = InetFindAndReferenceAf((__int64)&RawInetTransport, v8);
  if ( v12 )
  {
    Pool2 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, 'EwaR');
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
    {
      ObfReferenceObject(a7);
    }
    CurrentThread = (struct _KTHREAD *)v14[10];
    if ( !CurrentThread )
    {
      if ( KeIsExecutingDpc() )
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
            NetioInsertWorkQueue((__int64)&unk_1C0224C20, (__int64)(v14 + 18));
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
          if ( dword_1C021B774 && Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)v14[9]);
            v26 = (_KPROCESS *)v14[9];
            v27 = ProcessId;
            *(_QWORD *)v35.Data4 = 0LL;
            *(_QWORD *)&v35.Data1 = v14;
            ProcessStartKey = PsGetProcessStartKey(v26);
            LODWORD(UserData) = *((_DWORD *)v14 + 16);
            LODWORD(UserDataCount) = *(unsigned __int16 *)(v14[7] + 24);
            McTemplateK0pqqqqxqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &RAW_CREATE_ENDPOINT_FAILURE,
              &v35,
              v14,
              UserDataCount,
              UserData,
              v17,
              v27,
              ProcessStartKey,
              2,
              -1073741564);
          }
          RawCloseEndpoint(v14, 0LL);
          return 3221225732LL;
        }
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)CurrentThread);
    goto LABEL_10;
  }
  if ( dword_1C021B774 && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v22 = (unsigned int)PsGetProcessId((PEPROCESS)ClientProcess);
    *(_QWORD *)v35.Data4 = 0LL;
    v23 = v22;
    *(_QWORD *)&v35.Data1 = 0LL;
    v24 = PsGetProcessStartKey((PEPROCESS)ClientProcess);
    LODWORD(UserData) = a5;
    LODWORD(UserDataCount) = v8;
    McTemplateK0pqqqqxqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &RAW_CREATE_ENDPOINT_FAILURE,
      &v35,
      0LL,
      UserDataCount,
      UserData,
      1,
      v23,
      v24,
      1,
      -1073700845);
  }
  return 3221266451LL;
}
