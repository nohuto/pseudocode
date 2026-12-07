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
  __int64 v14; // rdx
  __int64 v15; // r8
  KSPIN_LOCK *v16; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  int v19; // esi
  __int64 v20; // rax
  UNICODE_STRING *AppNameFromProcess; // rbx
  unsigned __int8 AggregateFieldTypes; // al
  unsigned int v24; // eax
  unsigned int v25; // ebx
  ULONGLONG v26; // rax
  unsigned int ProcessId; // eax
  _KPROCESS *v28; // rcx
  unsigned int v29; // ebx
  ULONGLONG ProcessStartKey; // rax
  __int64 UserDataCount; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-D8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  GUID v37; // [rsp+88h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+A0h] [rbp-60h] BYREF
  void *v39; // [rsp+B0h] [rbp-50h]
  int v40; // [rsp+B8h] [rbp-48h]
  int v41; // [rsp+BCh] [rbp-44h]
  __int64 *v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  _DWORD *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  PWCH Buffer; // [rsp+E0h] [rbp-20h]
  _DWORD v47[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 *v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]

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
          v43 = 8LL;
          v35 = 1LL;
          v42 = &v35;
          v47[1] = 0;
          v44 = v47;
          Buffer = AppNameFromProcess->Buffer;
          v47[0] = AppNameFromProcess->Length;
          v48 = &v36;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          v38.Ptr = (ULONGLONG)off_1C021B7A0;
          v45 = 2LL;
          v36 = 0x2000000LL;
          v49 = 8LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          v38.Size = *(unsigned __int16 *)off_1C021B7A0;
          v39 = &unk_1C01EA404;
          v38.Reserved = 2;
          v40 = 58;
          v41 = 1;
          v34 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021B7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&v38);
            if ( AggregateFieldTypes )
            {
              InsertEventEntryInLookUpTable(
                (__int64)&dword_1C021B798,
                (__int128 *)&EventDescriptor,
                6u,
                (unsigned __int8 *)&v38,
                AggregateFieldTypes);
            }
            else
            {
              EtwWriteTransfer(qword_1C021B7B8, &EventDescriptor, 0LL, 0LL, 6u, &v38);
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
    v16 = Pool2;
    if ( !Pool2 )
    {
      InetDereferenceAf(v12, v14, v15);
      return 3221225495LL;
    }
    KeInitializeSpinLock(Pool2);
    *((_DWORD *)v16 + 2) = 0;
    KeInitializeSemaphore((PRKSEMAPHORE)v16 + 7, 1, 1);
    *((_DWORD *)v16 + 4) = 1;
    v16[7] = v12;
    v16[6] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    *((_DWORD *)v16 + 16) = a5;
    v16[5] = (KSPIN_LOCK)(v16 + 4);
    v16[4] = (KSPIN_LOCK)(v16 + 4);
    v16[9] = (KSPIN_LOCK)ClientProcess;
    ObfReferenceObject(ClientProcess);
    v16[10] = (KSPIN_LOCK)a7;
    if ( a7 )
    {
      ObfReferenceObject(a7);
    }
    CurrentThread = (struct _KTHREAD *)v16[10];
    if ( !CurrentThread )
    {
      if ( KeIsExecutingDpc() )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(v16[9]);
LABEL_10:
        v19 = ProcessObjectCompartmentId;
        v20 = InetFindAndReferenceCompartmentAf(v16[7], ProcessObjectCompartmentId);
        v16[12] = v20;
        if ( v20 )
        {
          *((_DWORD *)v16 + 6) |= 0x20u;
          InetInitializeSs((__int64)(v16 + 21), 0LL, 0LL);
          v16[19] = a2;
          v16[20] = a3;
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue((__int64)&unk_1C0224C20, (__int64)(v16 + 18));
          }
          else
          {
            v16[18] = 0LL;
            RawCreateEndpointWorkQueueRoutine(v16 + 18);
          }
          return 259LL;
        }
        else
        {
          if ( dword_1C021B774 && Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)v16[9]);
            v28 = (_KPROCESS *)v16[9];
            v29 = ProcessId;
            *(_QWORD *)v37.Data4 = 0LL;
            *(_QWORD *)&v37.Data1 = v16;
            ProcessStartKey = PsGetProcessStartKey(v28);
            LODWORD(UserData) = *((_DWORD *)v16 + 16);
            LODWORD(UserDataCount) = *(unsigned __int16 *)(v16[7] + 24);
            McTemplateK0pqqqqxqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &RAW_CREATE_ENDPOINT_FAILURE,
              &v37,
              v16,
              UserDataCount,
              UserData,
              v19,
              v29,
              ProcessStartKey,
              2,
              -1073741564);
          }
          RawCloseEndpoint(v16, 0LL);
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
    v24 = (unsigned int)PsGetProcessId((PEPROCESS)ClientProcess);
    *(_QWORD *)v37.Data4 = 0LL;
    v25 = v24;
    *(_QWORD *)&v37.Data1 = 0LL;
    v26 = PsGetProcessStartKey((PEPROCESS)ClientProcess);
    LODWORD(UserData) = a5;
    LODWORD(UserDataCount) = v8;
    McTemplateK0pqqqqxqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &RAW_CREATE_ENDPOINT_FAILURE,
      &v37,
      0LL,
      UserDataCount,
      UserData,
      1,
      v25,
      v26,
      1,
      -1073700845);
  }
  return 3221266451LL;
}
