/*
 * XREFs of RIMAddNonPnpDeviceOfType
 * Callers:
 *     <none>
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     DeviceTypeToRimInputType
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RawInputManagerObjectResolveHandle
 *     RIMCreateDev
 *     RIMFreeDev
 *     RIMLockExclusive
 *     rimOnPnpArrived
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMAddNonPnpDeviceOfType(char *a1, const UNICODE_STRING *a2, unsigned int a3, int a4, _QWORD *a5)
{
  char v9; // dl
  int v10; // edi
  _QWORD *v11; // rsi
  int v12; // ecx
  WCHAR *Buffer; // rax
  SIZE_T v14; // rdi
  ULONG64 v15; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v16; // rsi
  int v17; // edx
  __int64 Pool2; // rdi
  _QWORD *v19; // rax
  ULONG v20; // edx
  POOL_FLAGS v21; // r10
  char v22; // r14
  _QWORD *v23; // rdx
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  char v25; // dl
  char v26; // r8
  USHORT v27; // ax
  char v28; // dl
  int v30; // [rsp+50h] [rbp-158h]
  int v31; // [rsp+54h] [rbp-154h]
  ULONG Tag; // [rsp+60h] [rbp-148h] BYREF
  __int64 v33; // [rsp+68h] [rbp-140h] BYREF
  PVOID Object; // [rsp+70h] [rbp-138h] BYREF
  __int64 v35; // [rsp+78h] [rbp-130h] BYREF
  unsigned __int64 v36; // [rsp+80h] [rbp-128h] BYREF
  const UNICODE_STRING *p_DestinationString; // [rsp+88h] [rbp-120h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-118h] BYREF
  SIZE_T v39; // [rsp+A0h] [rbp-108h] BYREF
  _QWORD *v40; // [rsp+A8h] [rbp-100h]
  UNICODE_STRING SourceString; // [rsp+B0h] [rbp-F8h] BYREF
  _QWORD v42[4]; // [rsp+C0h] [rbp-E8h] BYREF
  __m128i BackTrace[10]; // [rsp+E0h] [rbp-C8h] BYREF

  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x1Fu,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v10 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  v30 = v10;
  if ( v10 >= 0 )
  {
    v11 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v11 + 81) || *((_BYTE *)v11 + 82) )
    {
      v10 = -1073741637;
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v25 = 0;
      }
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v25 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_69;
      }
      v27 = 33;
    }
    else
    {
      if ( ((unsigned int)DeviceTypeToRimInputType(a3) & *((_DWORD *)v11 + 21)) != 0 )
      {
        SourceString = 0LL;
        p_DestinationString = 0LL;
        DestinationString = 0LL;
        if ( !a4 )
        {
          p_DestinationString = a2;
LABEL_57:
          if ( v10 >= 0 )
          {
            v33 = 0LL;
            v10 = RIMCreateDev(v11, a3, p_DestinationString, 1LL, 0, 0LL, (UNICODE_STRING **)&v33);
            if ( v10 >= 0 )
            {
              *(_DWORD *)(v33 + 184) |= 1u;
              v10 = rimOnPnpArrived((__int64)v11, v33, -1LL);
              if ( v10 >= 0 )
              {
                if ( a4 )
                {
                  v23 = a5;
                  if ( (unsigned __int64)a5 >= MmUserProbeAddress )
                  {
                    v23 = (_QWORD *)MmUserProbeAddress;
                  }
                  *v23 = *(_QWORD *)(v33 + 16);
                }
                else
                {
                  *a5 = *(_QWORD *)(v33 + 16);
                }
              }
              if ( v10 < 0 )
              {
                RIMFreeDev((__int64)v11, v33);
              }
            }
          }
          if ( DestinationString.Buffer )
          {
            NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)DestinationString.Buffer);
          }
          goto LABEL_69;
        }
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          a2 = (const UNICODE_STRING *)MmUserProbeAddress;
        }
        v12 = *(_DWORD *)&a2->Length;
        v31 = *(_DWORD *)&a2->Length;
        *(_DWORD *)&SourceString.Length = *(_DWORD *)&a2->Length;
        Buffer = a2->Buffer;
        SourceString.Buffer = Buffer;
        if ( ((unsigned __int8)Buffer & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v14 = (unsigned __int16)v12;
        v15 = (ULONG64)Buffer + (unsigned __int16)v12 + 2;
        if ( v15 <= (unsigned __int64)Buffer || v15 >= MmUserProbeAddress )
        {
          ExRaiseAccessViolation();
        }
        if ( (unsigned __int16)v12 > HIWORD(v31) )
        {
          if ( (v12 & 1) == 0 )
          {
            goto LABEL_55;
          }
        }
        else if ( (v12 & 1) == 0 )
        {
          DestinationString.MaximumLength = v12;
          DestinationString.Length = v12;
          Tag = 1886221394;
          v35 = 260LL;
          v16 = gpLeakTrackingAllocator;
          v42[2] = &v35;
          v42[3] = &Tag;
          v39 = (unsigned __int16)v12;
          v17 = *(_DWORD *)gpLeakTrackingAllocator;
          if ( !*(_DWORD *)gpLeakTrackingAllocator )
          {
            Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned __int16)v12, 'pmtR');
            if ( Pool2 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)v16 + 14);
            }
            goto LABEL_49;
          }
          if ( v17 == 1 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7452u)
              && v14 + 16 >= v14 )
            {
              v19 = ExAllocatePool2((POOL_FLAGS)(v35 & 0xFFFFFFFFFFFFFFFDuLL), v14 + 16, Tag);
              Pool2 = (__int64)v19;
              if ( v19 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)v16 + 14);
              }
              v40 = v19;
              if ( !v19 || (*v19 = 1886221394LL, Pool2 = (__int64)(v19 + 2), v40 = v19 + 2, v19 == (_QWORD *)-16LL) )
              {
                NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                  *((NSInstrumentation::CPointerHashTable **)v16 + 1),
                  0x706D7452uLL);
              }
              goto LABEL_49;
            }
            goto LABEL_48;
          }
          if ( v17 == 2 )
          {
            v36 = 0LL;
            if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886221394, &v36) )
            {
              v42[0] = &v35;
              v42[1] = &Tag;
              Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                 (__int64)v16,
                                 (__int64)v42,
                                 &v39);
LABEL_49:
              DestinationString.Buffer = (PWCH)Pool2;
              if ( Pool2 )
              {
                RtlCopyUnicodeString(&DestinationString, &SourceString);
                p_DestinationString = &DestinationString;
                v10 = v30;
              }
              else
              {
                v10 = -1073741801;
              }
              v11 = Object;
              goto LABEL_57;
            }
            v22 = 0;
            if ( v14 < 0x1000 || (v14 & 0xFFF) != 0 )
            {
              v22 = 1;
              v14 += 16LL;
              v39 = v14;
            }
            Pool2 = (__int64)ExAllocatePool2(v21, v14, v20);
            if ( Pool2 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)v16 + 16);
              NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
              if ( v22 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
              {
                if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                       (__int64)v16,
                       (unsigned __int64 *)Pool2,
                       v36,
                       BackTrace) )
                {
                  Pool2 += 16LL;
                  goto LABEL_49;
                }
              }
              else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                          (__int64)v16,
                          Pool2,
                          v36,
                          BackTrace) )
              {
                goto LABEL_49;
              }
              _InterlockedIncrement64((volatile signed __int64 *)v16 + 17);
              _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
            }
          }
LABEL_48:
          Pool2 = 0LL;
          goto LABEL_49;
        }
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 922);
LABEL_55:
        ExRaiseAccessViolation();
      }
      v10 = -1073741637;
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v25 = 0;
      }
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v25 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_69;
      }
      v27 = 32;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      v24->Logger,
      v25,
      v26,
      gRimLog,
      3u,
      1u,
      v27,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
LABEL_69:
    v11[14] = 0LL;
    ExReleasePushLockExclusiveEx(v11 + 13, 0);
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v11);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v28 = 0;
  }
  if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v28,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x22u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v10);
  }
  return (unsigned int)v10;
}
