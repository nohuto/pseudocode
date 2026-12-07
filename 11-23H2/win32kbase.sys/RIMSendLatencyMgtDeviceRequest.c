/*
 * XREFs of RIMSendLatencyMgtDeviceRequest
 * Callers:
 *     RIMUpdateDeviceForInputMode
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
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMGetDeviceObjectPointer
 *     rimHidP_GetSpecificButtonCaps
 *     rimHidP_SetUsages
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qDDd
 */

__int64 __fastcall RIMSendLatencyMgtDeviceRequest(UNICODE_STRING *a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  PWCH Buffer; // rsi
  __int64 v7; // r9
  int SpecificButtonCaps; // edi
  __int64 v9; // r13
  unsigned __int64 v10; // r12
  NSInstrumentation::CLeakTrackingAllocator *v11; // rdi
  int v12; // eax
  __int64 Pool2; // rbx
  _QWORD *v14; // rax
  SIZE_T v15; // r10
  ULONG v16; // r11d
  char v17; // r14
  PIRP v18; // rax
  char v19; // dl
  char v20; // dl
  int OutputBuffer; // [rsp+28h] [rbp-E0h]
  int OutputBufferLength; // [rsp+30h] [rbp-D8h]
  int InternalDeviceIoControl; // [rsp+38h] [rbp-D0h]
  int v25; // [rsp+40h] [rbp-C8h]
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-C0h]
  int v27; // [rsp+68h] [rbp-A0h] BYREF
  int v28; // [rsp+6Ch] [rbp-9Ch] BYREF
  ULONG Tag[2]; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER Timeout; // [rsp+78h] [rbp-90h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-88h] BYREF
  PVOID Object; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+90h] [rbp-78h] BYREF
  SIZE_T v34; // [rsp+98h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v36[2]; // [rsp+A8h] [rbp-60h] BYREF
  _KEVENT Event; // [rsp+B8h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK v38; // [rsp+D0h] [rbp-38h] BYREF
  __m128i BackTrace[10]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v40[80]; // [rsp+188h] [rbp+80h] BYREF

  Object = 0LL;
  DeviceObject = 0LL;
  Handle = 0LL;
  memset(&Event, 0, sizeof(Event));
  v38 = 0LL;
  memset(v40, 0, 0x48uLL);
  Buffer = a1[28].Buffer;
  LOWORD(v27) = 1;
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
  {
    v36[0] = a1;
    v28 = a2 != 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C027F830,
      byte_1C024F6F8,
      v5,
      v7,
      (__int64)v36,
      (__int64)&v28);
  }
  LOBYTE(v4) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  LOBYTE(v5) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(IoStatusBlock) = HIDWORD(a1);
    WPP_RECORDER_AND_TRACE_SF_qDDd(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      Buffer[21],
      OutputBuffer,
      OutputBufferLength,
      InternalDeviceIoControl,
      v25);
  }
  SpecificButtonCaps = RIMGetDeviceObjectPointer(a1 + 13, v4, v5, &Handle, &Object, &DeviceObject);
  if ( SpecificButtonCaps >= 0 )
  {
    v9 = *((_QWORD *)Buffer + 2);
    v10 = Buffer[24];
    SpecificButtonCaps = rimHidP_GetSpecificButtonCaps(2LL, 0xDu, 0, 0x60u, (__int64)v40, (__int64)&v27, v9);
    if ( SpecificButtonCaps < 0 )
    {
LABEL_54:
      ObfDereferenceObject(Object);
      ZwClose(Handle);
      goto LABEL_55;
    }
    v11 = gpLeakTrackingAllocator;
    Tag[0] = 1768321874;
    v33 = 68LL;
    v34 = v10;
    v12 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, (unsigned int)v10, 'ifsR');
      if ( Pool2 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v11 + 14, 1uLL);
      }
      goto LABEL_34;
    }
    if ( v12 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x69667352u)
        && v10 + 16 >= v10 )
      {
        v14 = ExAllocatePool2((POOL_FLAGS)(v33 & 0xFFFFFFFFFFFFFFFDuLL), v10 + 16, Tag[0]);
        Pool2 = (__int64)v14;
        if ( !v14
          || (_InterlockedAdd64((volatile signed __int64 *)v11 + 14, 1uLL),
              *v14 = 1768321874LL,
              Pool2 = (__int64)(v14 + 2),
              v14 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v11 + 1),
            0x69667352uLL);
        }
LABEL_34:
        if ( Pool2 )
        {
LABEL_37:
          memset((void *)Pool2, 0, v10);
          *(_BYTE *)Pool2 = v40[2];
          if ( !a2
            || (LOWORD(v28) = 96,
                Timeout.LowPart = 1,
                SpecificButtonCaps = rimHidP_SetUsages(2LL, 0xDu, 0, (__int64)&v28, (__int64)&Timeout, v9, Pool2, v10),
                SpecificButtonCaps >= 0) )
          {
            KeInitializeEvent(&Event, NotificationEvent, 0);
            v18 = IoBuildDeviceIoControlRequest(0xB0191u, DeviceObject, (PVOID)Pool2, v10, 0LL, 0, 0, &Event, &v38);
            if ( v18 )
            {
              v18->Tail.Overlay.CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)Object;
              SpecificButtonCaps = IofCallDriver(DeviceObject, v18);
              if ( SpecificButtonCaps == 259 )
              {
                KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                SpecificButtonCaps = v38.Status;
              }
            }
            else
            {
              v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v19,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0x44u,
                  (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
              }
              SpecificButtonCaps = -1073741668;
            }
          }
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
          goto LABEL_54;
        }
      }
    }
    else if ( v12 == 2 )
    {
      Timeout.QuadPart = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              gpLeakTrackingAllocator,
              1768321874,
              (unsigned __int64 *)&Timeout.QuadPart) )
      {
        v36[0] = &v33;
        v36[1] = Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v11,
                           (__int64)v36,
                           &v34);
        goto LABEL_34;
      }
      v17 = 0;
      if ( v10 < 0x1000 || (v10 & 0xFFF) != 0 )
      {
        v15 += 16LL;
        v17 = 1;
        v34 = v15;
      }
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, v15, v16);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v11 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v17 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v11,
                 (unsigned __int64 *)Pool2,
                 Timeout.QuadPart,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_34;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v11,
                    Pool2,
                    Timeout.QuadPart,
                    BackTrace) )
        {
          goto LABEL_37;
        }
        _InterlockedAdd64((volatile signed __int64 *)v11 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    SpecificButtonCaps = -1073741670;
    goto LABEL_54;
  }
LABEL_55:
  v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(IoStatusBlock) = SpecificButtonCaps;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v20,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      2u,
      1u,
      0x45u,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      IoStatusBlock);
  }
  return (unsigned int)SpecificButtonCaps;
}
