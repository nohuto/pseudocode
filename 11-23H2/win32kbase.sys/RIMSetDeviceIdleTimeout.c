/*
 * XREFs of RIMSetDeviceIdleTimeout
 * Callers:
 *     RIMHandlePowerDeviceArrival
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMGetDeviceObjectPointer
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall RIMSetDeviceIdleTimeout(UNICODE_STRING *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  int Status; // esi
  NSInstrumentation::CLeakTrackingAllocator *v6; // rdi
  int v7; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  _QWORD *Pool2; // rax
  POOL_FLAGS v10; // r10
  PIRP v11; // rax
  char v12; // dl
  char v13; // dl
  unsigned __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v18[2]; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T v19; // [rsp+80h] [rbp-80h] BYREF
  _KEVENT Event; // [rsp+88h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-60h] BYREF
  __m128i BackTrace[14]; // [rsp+B0h] [rbp-50h] BYREF
  int v23; // [rsp+1A0h] [rbp+A0h] BYREF
  ULONG Tag; // [rsp+1A8h] [rbp+A8h] BYREF
  PVOID Object; // [rsp+1B0h] [rbp+B0h] BYREF
  PVOID v26; // [rsp+1B8h] [rbp+B8h] BYREF

  Tag = a2;
  v26 = 0LL;
  Object = 0LL;
  Handle = 0LL;
  if ( !a1 )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2378);
  }
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
  {
    v23 = 30000;
    v18[0] = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C027F830,
      byte_1C024F6B9,
      a3,
      v4,
      (__int64)v18,
      (__int64)&v23);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(a2) = 0;
  }
  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      a2,
      a3,
      gRimLog,
      4u,
      1u,
      0x4Eu,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      a1,
      30000);
  }
  Status = RIMGetDeviceObjectPointer(a1 + 13, a2, a3, &Handle, &v26, (PDEVICE_OBJECT *)&Object);
  if ( Status >= 0 )
  {
    IoStatusBlock = 0LL;
    memset(&Event, 0, sizeof(Event));
    if ( !v26 )
    {
      Tag = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2395);
    }
    if ( !Object )
    {
      Tag = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2396);
    }
    ObfReferenceObject(Object);
    v6 = gpLeakTrackingAllocator;
    v16 = 68LL;
    Tag = 1886417746;
    v7 = *(_DWORD *)gpLeakTrackingAllocator;
    v19 = 4LL;
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        if ( v7 != 2 )
        {
          goto LABEL_56;
        }
        v15 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886417746, &v15) )
        {
          v18[0] = &v16;
          v18[1] = &Tag;
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v6, (__int64)v18, &v19);
          goto LABEL_33;
        }
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                    v10,
                                                                                                    0x14uLL,
                                                                                                    'ppsR');
        if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          goto LABEL_56;
        }
        _InterlockedAdd64((volatile signed __int64 *)v6 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
           + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v6,
                 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                 v15,
                 BackTrace) )
          {
LABEL_36:
            *(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 30000;
            KeInitializeEvent(&Event, SynchronizationEvent, 0);
            v11 = IoBuildDeviceIoControlRequest(
                    0xB01B0u,
                    (PDEVICE_OBJECT)Object,
                    (PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    4u,
                    0LL,
                    0,
                    0,
                    &Event,
                    &IoStatusBlock);
            if ( v11 )
            {
              v11->Tail.Overlay.CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)v26;
              Status = IofCallDriver((PDEVICE_OBJECT)Object, v11);
              if ( Status == 259 )
              {
                KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                Status = IoStatusBlock.Status;
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v12 = 0;
              }
              if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v12,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0x4Fu,
                  (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
              }
              Status = -1073741668;
            }
            NSInstrumentation::CLeakTrackingAllocator::Free(
              gpLeakTrackingAllocator,
              (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
            if ( Status < 0 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v13 = 0;
              }
              if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v13,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0x50u,
                  (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
              }
            }
            goto LABEL_56;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v6,
                    (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    v15,
                    BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
          goto LABEL_33;
        }
        _InterlockedAdd64((volatile signed __int64 *)v6 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        goto LABEL_56;
      }
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70707352u) )
      {
        goto LABEL_56;
      }
      Pool2 = ExAllocatePool2((POOL_FLAGS)(v16 & 0xFFFFFFFFFFFFFFFDuLL), 0x14uLL, Tag);
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
      if ( !Pool2
        || (_InterlockedAdd64((volatile signed __int64 *)v6 + 14, 1uLL),
            *Pool2 = 1886417746LL,
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
            Pool2 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v6 + 1),
          0x70707352uLL);
      }
    }
    else
    {
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED,
                                                                                                  4uLL,
                                                                                                  'ppsR');
      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v6 + 14, 1uLL);
      }
    }
LABEL_33:
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      goto LABEL_36;
    }
LABEL_56:
    ObfDereferenceObject(v26);
    ObfDereferenceObject(Object);
    ZwClose(Handle);
  }
  return (unsigned int)Status;
}
