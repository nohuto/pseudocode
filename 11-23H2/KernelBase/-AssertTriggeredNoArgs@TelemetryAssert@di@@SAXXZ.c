/*
 * XREFs of ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x180134358
 * Callers:
 *     ?HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV?$span@$$CBJ$0?0@utl@@@Z @ 0x1801346DC (-HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV-$span@$$CBJ$0-0@utl@@@Z.c)
 *     _anonymous_namespace_::SetEntryBuffer @ 0x180134EAC (_anonymous_namespace_--SetEntryBuffer.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x180134EE0 (_anonymous_namespace_--SetEntryFile.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     SleepEx @ 0x18004A260 (SleepEx.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800777C8 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@D@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapSz@D@@33@Z @ 0x180133F64 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapSz@D@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 *     ?GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z @ 0x180134638 (-GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z.c)
 */

void di::TelemetryAssert::AssertTriggeredNoArgs(void)
{
  unsigned int v0; // r8d
  __int64 v1; // rbx
  HANDLE ProcessHeap; // rax
  _DWORD *Heap; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  struct _IMAGE_DOS_HEADER *v6; // rcx
  int ImageTuple; // eax
  unsigned int v8; // esi
  int v9; // r14d
  unsigned int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // eax
  REGHANDLE v15; // rcx
  REGHANDLE v16; // rcx
  unsigned int v17; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v18; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v19; // [rsp+70h] [rbp-98h] BYREF
  int v20; // [rsp+74h] [rbp-94h] BYREF
  unsigned int v21; // [rsp+78h] [rbp-90h] BYREF
  int v22; // [rsp+7Ch] [rbp-8Ch] BYREF
  const CHAR *v23; // [rsp+80h] [rbp-88h] BYREF
  char v24[272]; // [rsp+88h] [rbp-80h] BYREF
  IMAGE_DOS_HEADER *retaddr; // [rsp+1B0h] [rbp+A8h]

  RtlAcquireSRWLockExclusive(&di::static_holder<_RTL_SRWLOCK>::static_resource_);
  v1 = di::static_holder<di::TelemetryAssert::TrackingNode *>::static_resource_;
  if ( di::static_holder<di::TelemetryAssert::TrackingNode *>::static_resource_ )
  {
    while ( *(IMAGE_DOS_HEADER **)v1 != retaddr )
    {
      if ( !*(_DWORD *)(v1 + 8) )
      {
        v1 = *(_QWORD *)(v1 + 24);
        if ( v1 )
          continue;
      }
      if ( v1 )
        break;
      goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    ProcessHeap = GetProcessHeap();
    Heap = RtlAllocateHeap(ProcessHeap, 0, 0x20uLL);
    v1 = (__int64)Heap;
    if ( !Heap )
      goto LABEL_25;
    Heap[2] = 0;
    *(_QWORD *)Heap = retaddr;
    v4 = MEMORY[0x7FFE0320];
    v5 = MEMORY[0x7FFE0004];
    Heap[4] = 0;
    Heap[5] = 0;
    Heap[3] = ((unsigned __int64)(v4 * v5) >> 24) - 60001;
    *((_QWORD *)Heap + 3) = di::static_holder<di::TelemetryAssert::TrackingNode *>::static_resource_;
    di::static_holder<di::TelemetryAssert::TrackingNode *>::static_resource_ = (__int64)Heap;
  }
  ++*(_DWORD *)(v1 + 16);
  ++*(_DWORD *)(v1 + 20);
  if ( (unsigned int)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24) - *(_DWORD *)(v1 + 12) > 0xEA60 )
  {
    v6 = (struct _IMAGE_DOS_HEADER *)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24);
    *(_DWORD *)(v1 + 12) = (_DWORD)v6;
    ImageTuple = di::TelemetryAssert::GetImageTuple(v6, v24, v0, &v18, &v17);
    v8 = v17;
    v9 = ImageTuple;
    if ( ImageTuple
      && retaddr >= &_ImageBase
      && (IMAGE_DOS_HEADER *)((char *)&_ImageBase + v17) > &_ImageBase
      && retaddr <= (IMAGE_DOS_HEADER *)((char *)&_ImageBase + v17) )
    {
      v10 = (_DWORD)retaddr - (unsigned int)&_ImageBase;
    }
    else
    {
      v10 = 0;
    }
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&`di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssert);
    if ( (unsigned int)`di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssert > 5
      && tlgKeywordOn(
           (__int64)&`di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssert,
           0x400000000000LL) )
    {
      v19 = *(_DWORD *)(v1 + 20);
      v20 = *(_DWORD *)(v1 + 16);
      if ( v9 )
      {
        v17 = v8;
        v23 = v24;
        v14 = v18;
      }
      else
      {
        v17 = 0;
        v23 = "<unknown>";
        v14 = 0;
      }
      v18 = v14;
      v21 = v10;
      v22 = 6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        byte_18033D1CD,
        v12,
        v13,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v18,
        (__int64)&v17,
        &v23,
        (__int64)&v20,
        (__int64)&v19);
    }
    v15 = qword_180375F38;
    qword_180375F38 = 0LL;
    `di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssert = 0;
    EventUnregister(v15);
    *(_DWORD *)(v1 + 16) = 0;
    if ( *(_DWORD *)(v1 + 20) == 1 )
    {
      TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&`di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssertDiagTrack);
      if ( `di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssertDiagTrack )
        SleepEx(0x3E8u, 0);
      v16 = qword_180375F00;
      qword_180375F00 = 0LL;
      `di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssertDiagTrack = 0;
      EventUnregister(v16);
    }
  }
LABEL_25:
  RtlReleaseSRWLockExclusive(&di::static_holder<_RTL_SRWLOCK>::static_resource_);
}
