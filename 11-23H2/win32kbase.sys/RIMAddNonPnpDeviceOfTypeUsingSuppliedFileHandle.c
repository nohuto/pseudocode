/*
 * XREFs of RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 * Callers:
 *     ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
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
 *     rimDoRimDevChange
 *     RIMFreeDev
 *     RIMLockExclusive
 *     rimOnPnpArrived
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle(char *a1, const UNICODE_STRING *a2, unsigned int a3, ...)
{
  __int64 v3; // r15
  char v6; // dl
  char v7; // dl
  int v9; // edi
  _QWORD *v10; // rsi
  int v11; // r13d
  int v12; // ecx
  WCHAR *Buffer; // rax
  SIZE_T v14; // rdi
  ULONG64 v15; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v16; // rsi
  int v17; // eax
  __int64 Pool2; // rdi
  _QWORD *v19; // rax
  ULONG v20; // edx
  POOL_FLAGS v21; // r10
  char v22; // r15
  _QWORD *v23; // r8
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  char v25; // dl
  char v26; // r8
  USHORT v27; // ax
  char v28; // dl
  int v29; // [rsp+50h] [rbp-158h]
  int v30; // [rsp+54h] [rbp-154h]
  ULONG Tag; // [rsp+60h] [rbp-148h] BYREF
  PVOID Object; // [rsp+68h] [rbp-140h] BYREF
  __int64 v33; // [rsp+70h] [rbp-138h] BYREF
  unsigned __int64 v34; // [rsp+78h] [rbp-130h] BYREF
  const UNICODE_STRING *p_DestinationString; // [rsp+80h] [rbp-128h]
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-120h] BYREF
  SIZE_T v37; // [rsp+98h] [rbp-110h] BYREF
  _QWORD *v38; // [rsp+A0h] [rbp-108h]
  UNICODE_STRING SourceString; // [rsp+A8h] [rbp-100h] BYREF
  _QWORD v40[4]; // [rsp+C0h] [rbp-E8h] BYREF
  __m128i BackTrace[10]; // [rsp+E0h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+1C8h] [rbp+20h] BYREF
  va_list va; // [rsp+1C8h] [rbp+20h]
  __int64 v45; // [rsp+1D0h] [rbp+28h]
  _QWORD *v46; // [rsp+1D8h] [rbp+30h]
  va_list va1; // [rsp+1E0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v43 = va_arg(va1, _QWORD);
  v45 = va_arg(va1, _QWORD);
  v46 = va_arg(va1, _QWORD *);
  v3 = v43;
  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x23u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  if ( !v3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x24u,
        (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
        -1073741811);
    }
    return 3221225485LL;
  }
  v9 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  v29 = v9;
  if ( v9 >= 0 )
  {
    v10 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v10 + 81) || *((_BYTE *)v10 + 82) )
    {
      v9 = -1073741637;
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
        goto LABEL_81;
      }
      v27 = 38;
    }
    else
    {
      if ( ((unsigned int)DeviceTypeToRimInputType(a3) & *((_DWORD *)v10 + 21)) != 0 )
      {
        SourceString = 0LL;
        p_DestinationString = 0LL;
        DestinationString = 0LL;
        v11 = v45;
        if ( !(_DWORD)v45 )
        {
          p_DestinationString = a2;
LABEL_68:
          if ( v9 >= 0 )
          {
            v43 = 0LL;
            v9 = RIMCreateDev(v10, a3, p_DestinationString, 1LL, 0, 0LL, (UNICODE_STRING **)va);
            if ( v9 >= 0 )
            {
              *(_DWORD *)(v43 + 184) |= 1u;
              v9 = rimOnPnpArrived((__int64)v10, v43, v3);
              if ( v9 >= 0 )
              {
                rimDoRimDevChange((__int64)v10, v43, 2LL);
                v23 = v46;
                if ( v46 )
                {
                  if ( v11 )
                  {
                    if ( (unsigned __int64)v46 >= MmUserProbeAddress )
                    {
                      v23 = (_QWORD *)MmUserProbeAddress;
                    }
                    *v23 = *(_QWORD *)(v43 + 16);
                  }
                  else
                  {
                    *v46 = *(_QWORD *)(v43 + 16);
                  }
                }
              }
              if ( v9 < 0 )
              {
                RIMFreeDev((__int64)v10, v43);
              }
            }
          }
          if ( DestinationString.Buffer )
          {
            NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)DestinationString.Buffer);
          }
          goto LABEL_81;
        }
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          a2 = (const UNICODE_STRING *)MmUserProbeAddress;
        }
        v12 = *(_DWORD *)&a2->Length;
        v30 = *(_DWORD *)&a2->Length;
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
        if ( (unsigned __int16)v12 > HIWORD(v30) )
        {
          if ( (v12 & 1) == 0 )
          {
            goto LABEL_66;
          }
        }
        else if ( (v12 & 1) == 0 )
        {
          DestinationString.MaximumLength = v12;
          DestinationString.Length = v12;
          Tag = 1886221394;
          v33 = 260LL;
          v16 = gpLeakTrackingAllocator;
          v40[2] = &v33;
          v40[3] = &Tag;
          v37 = (unsigned __int16)v12;
          v17 = *(_DWORD *)gpLeakTrackingAllocator;
          if ( !*(_DWORD *)gpLeakTrackingAllocator )
          {
            Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned __int16)v12, 'pmtR');
            if ( Pool2 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)v16 + 14);
            }
            goto LABEL_60;
          }
          if ( v17 == 1 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7452u)
              && v14 + 16 >= v14 )
            {
              v19 = ExAllocatePool2((POOL_FLAGS)(v33 & 0xFFFFFFFFFFFFFFFDuLL), v14 + 16, Tag);
              Pool2 = (__int64)v19;
              if ( v19 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)v16 + 14);
              }
              v38 = v19;
              if ( !v19 || (*v19 = 1886221394LL, Pool2 = (__int64)(v19 + 2), v38 = v19 + 2, v19 == (_QWORD *)-16LL) )
              {
                NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                  *((NSInstrumentation::CPointerHashTable **)v16 + 1),
                  0x706D7452uLL);
              }
              goto LABEL_60;
            }
          }
          else if ( v17 == 2 )
          {
            v34 = 0LL;
            if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886221394, &v34) )
            {
              v40[0] = &v33;
              v40[1] = &Tag;
              Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                 (__int64)v16,
                                 (__int64)v40,
                                 &v37);
LABEL_60:
              DestinationString.Buffer = (PWCH)Pool2;
              if ( Pool2 )
              {
                RtlCopyUnicodeString(&DestinationString, &SourceString);
                p_DestinationString = &DestinationString;
                v9 = v29;
              }
              else
              {
                v9 = -1073741801;
              }
              v10 = Object;
              v3 = v43;
              goto LABEL_68;
            }
            v22 = 0;
            if ( v14 < 0x1000 || (v14 & 0xFFF) != 0 )
            {
              v22 = 1;
              v14 += 16LL;
              v37 = v14;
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
                       v34,
                       BackTrace) )
                {
                  Pool2 += 16LL;
                  goto LABEL_60;
                }
              }
              else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                          (__int64)v16,
                          Pool2,
                          v34,
                          BackTrace) )
              {
                goto LABEL_60;
              }
              _InterlockedIncrement64((volatile signed __int64 *)v16 + 17);
              _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
            }
          }
          Pool2 = 0LL;
          goto LABEL_60;
        }
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1080);
LABEL_66:
        ExRaiseAccessViolation();
      }
      v9 = -1073741637;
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
        goto LABEL_81;
      }
      v27 = 37;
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
LABEL_81:
    v10[14] = 0LL;
    ExReleasePushLockExclusiveEx(v10 + 13, 0);
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v10);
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
      0x27u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v9);
  }
  return (unsigned int)v9;
}
