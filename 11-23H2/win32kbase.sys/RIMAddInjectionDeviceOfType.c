/*
 * XREFs of RIMAddInjectionDeviceOfType
 * Callers:
 *     RIMIDECreatePseudoHIDDevice
 *     RIMIDECreatePseudoMouseOrKeyboardDevice
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     DeviceTypeToRimInputType
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RawInputManagerObjectResolveHandle
 *     RIMCreateDev
 *     RIMFreeDev
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMAddInjectionDeviceOfType(
        char *a1,
        const UNICODE_STRING *a2,
        int a3,
        _OWORD *a4,
        int a5,
        _QWORD *a6)
{
  char v9; // dl
  int v10; // edi
  _QWORD *v11; // r14
  unsigned __int64 *v12; // r13
  _QWORD *v13; // r12
  unsigned int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  char v17; // dl
  char v19; // dl
  int v20; // ecx
  WCHAR *Buffer; // rax
  SIZE_T v22; // rdi
  ULONG64 v23; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v24; // r14
  int v25; // edx
  PVOID Pool2; // rax
  __int64 v27; // rdi
  _QWORD *v28; // rax
  POOL_FLAGS v29; // r10
  char v30; // r15
  WPP_TRACE_CONTROL_BLOCK *v31; // rcx
  char v32; // dl
  char v33; // r8
  USHORT v34; // ax
  char v35; // dl
  char v36; // dl
  _BYTE v37[4]; // [rsp+50h] [rbp-238h] BYREF
  int v38; // [rsp+54h] [rbp-234h]
  int v39; // [rsp+58h] [rbp-230h]
  __int64 v40; // [rsp+60h] [rbp-228h] BYREF
  __int64 v41; // [rsp+68h] [rbp-220h]
  ULONG Tag; // [rsp+70h] [rbp-218h] BYREF
  PVOID Object; // [rsp+78h] [rbp-210h] BYREF
  int v44; // [rsp+80h] [rbp-208h]
  __int64 v45; // [rsp+88h] [rbp-200h] BYREF
  unsigned __int64 v46; // [rsp+90h] [rbp-1F8h] BYREF
  const UNICODE_STRING *p_DestinationString; // [rsp+98h] [rbp-1F0h]
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-1E8h] BYREF
  SIZE_T v49; // [rsp+B0h] [rbp-1D8h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-1D0h]
  _QWORD *v51; // [rsp+C0h] [rbp-1C8h]
  _QWORD *v52; // [rsp+C8h] [rbp-1C0h]
  __int64 v53; // [rsp+D0h] [rbp-1B8h]
  __int64 v54; // [rsp+D8h] [rbp-1B0h]
  UNICODE_STRING SourceString; // [rsp+E0h] [rbp-1A8h] BYREF
  _QWORD v56[4]; // [rsp+F0h] [rbp-198h] BYREF
  __m128i BackTrace[10]; // [rsp+110h] [rbp-178h] BYREF
  __int64 v58[18]; // [rsp+1B0h] [rbp-D8h] BYREF

  v38 = a3;
  LODWORD(v40) = a3;
  v50 = (__int64)a6;
  v54 = (__int64)a6;
  v51 = a6;
  v53 = (__int64)a6;
  Object = 0LL;
  memset(v58, 0, sizeof(v58));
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
      0x28u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  if ( a4 )
  {
    v10 = RawInputManagerObjectResolveHandle(a1, 3u, 0, &Object);
    v39 = v10;
    if ( v10 < 0 )
    {
      v10 = -1073741816;
LABEL_26:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v17 = 0;
      }
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v17,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x2Eu,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
          v10);
      }
      return (unsigned int)v10;
    }
    v11 = Object;
    v12 = (unsigned __int64 *)((char *)Object + 104);
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v11 + 81) )
    {
      if ( !*((_BYTE *)v11 + 82) )
      {
        v10 = -1073741637;
        v31 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v32 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v32 = 0;
        }
        v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v32 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_25;
        }
        v34 = 45;
        goto LABEL_99;
      }
    }
    else if ( !*((_BYTE *)v11 + 82) )
    {
      if ( ((unsigned int)DeviceTypeToRimInputType(v38) & *((_DWORD *)v11 + 21)) != 0 )
      {
        SourceString = 0LL;
        p_DestinationString = 0LL;
        DestinationString = 0LL;
        if ( !a5 )
        {
          p_DestinationString = a2;
          *(_OWORD *)v58 = *a4;
          *(_OWORD *)&v58[2] = a4[1];
          *(_OWORD *)&v58[4] = a4[2];
          *(_OWORD *)&v58[6] = a4[3];
          *(_OWORD *)&v58[8] = a4[4];
          *(_OWORD *)&v58[10] = a4[5];
          *(_OWORD *)&v58[12] = a4[6];
          *(_OWORD *)&v58[14] = a4[7];
          *(_OWORD *)&v58[16] = a4[8];
          v13 = (_QWORD *)v50;
          v14 = v38;
LABEL_14:
          if ( v10 >= 0 )
          {
            v40 = 0LL;
            v10 = RIMCreateDev(v11, v14, p_DestinationString, 0LL, 1, (__int64)v58, (UNICODE_STRING **)&v40);
            v39 = v10;
            if ( v10 >= 0 )
            {
              if ( a5 )
              {
                if ( (unsigned __int64)v13 >= MmUserProbeAddress )
                {
                  v13 = (_QWORD *)MmUserProbeAddress;
                }
                *v13 = *(_QWORD *)(v40 + 16);
                v15 = v40;
              }
              else
              {
                v15 = v40;
                if ( (v58[1] & 0x400000000LL) != 0 )
                {
                  v16 = *(_QWORD *)(v40 + 24);
                }
                else
                {
                  v16 = *(_QWORD *)(v40 + 16);
                }
                *v51 = v16;
              }
              if ( v11[104] || *((_DWORD *)v11 + 264) )
              {
                *(_DWORD *)(v15 + 184) |= 0x80000u;
              }
            }
          }
          if ( DestinationString.Buffer )
          {
            NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)DestinationString.Buffer);
          }
          goto LABEL_25;
        }
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          a2 = (const UNICODE_STRING *)MmUserProbeAddress;
        }
        v20 = *(_DWORD *)&a2->Length;
        v44 = v20;
        *(_DWORD *)&SourceString.Length = v20;
        Buffer = a2->Buffer;
        SourceString.Buffer = Buffer;
        if ( ((unsigned __int8)Buffer & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v22 = (unsigned __int16)v20;
        v23 = (ULONG64)Buffer + (unsigned __int16)v20 + 2;
        if ( v23 <= (unsigned __int64)Buffer || v23 >= MmUserProbeAddress )
        {
          ExRaiseAccessViolation();
        }
        if ( (unsigned __int16)v20 > HIWORD(v44) )
        {
          if ( (v20 & 1) == 0 )
          {
            goto LABEL_85;
          }
        }
        else if ( (v20 & 1) == 0 )
        {
          DestinationString.MaximumLength = v20;
          DestinationString.Length = v20;
          Tag = 1886221394;
          v45 = 260LL;
          v24 = gpLeakTrackingAllocator;
          v56[2] = &v45;
          v56[3] = &Tag;
          v49 = (unsigned __int16)v20;
          v25 = *(_DWORD *)gpLeakTrackingAllocator;
          if ( !*(_DWORD *)gpLeakTrackingAllocator )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned __int16)v20, 'pmtR');
            v27 = (__int64)Pool2;
            if ( Pool2 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)v24 + 14);
            }
            goto LABEL_56;
          }
          if ( v25 == 1 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7452u)
              && v22 + 16 >= v22 )
            {
              v28 = ExAllocatePool2((POOL_FLAGS)(v45 & 0xFFFFFFFFFFFFFFFDuLL), v22 + 16, Tag);
              v27 = (__int64)v28;
              if ( v28 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)v24 + 14);
              }
              v52 = v28;
              if ( !v28 || (*v28 = 1886221394LL, v27 = (__int64)(v28 + 2), v52 = v28 + 2, v28 == (_QWORD *)-16LL) )
              {
                NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                  *((NSInstrumentation::CPointerHashTable **)v24 + 1),
                  0x706D7452uLL);
              }
              goto LABEL_65;
            }
LABEL_78:
            v41 = 0LL;
            v27 = 0LL;
            goto LABEL_79;
          }
          if ( v25 != 2 )
          {
            goto LABEL_78;
          }
          v46 = 0LL;
          if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886221394, &v46) )
          {
            v56[0] = &v45;
            v56[1] = &Tag;
            Pool2 = NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                      (__int64)v24,
                      (__int64)v56,
                      &v49);
            v27 = (__int64)Pool2;
LABEL_56:
            v41 = (__int64)Pool2;
LABEL_79:
            DestinationString.Buffer = (PWCH)v27;
            if ( v27 )
            {
              RtlCopyUnicodeString(&DestinationString, &SourceString);
              p_DestinationString = &DestinationString;
              v10 = v39;
            }
            else
            {
              v10 = -1073741801;
              v39 = -1073741801;
            }
            v11 = Object;
            v13 = (_QWORD *)v50;
            v14 = v38;
            goto LABEL_14;
          }
          v30 = 0;
          if ( v22 < 0x1000 || (v22 & 0xFFF) != 0 )
          {
            v30 = 1;
            v22 += 16LL;
            v49 = v22;
          }
          v27 = (__int64)ExAllocatePool2(v29, v22, 'pmtR');
          if ( !v27 )
          {
            goto LABEL_78;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v24 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
          if ( v30 && (unsigned __int64)(v27 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v24,
                   (unsigned __int64 *)v27,
                   v46,
                   BackTrace) )
            {
              v27 += 16LL;
LABEL_65:
              v41 = v27;
              goto LABEL_79;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v24,
                      v27,
                      v46,
                      BackTrace) )
          {
            goto LABEL_65;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v24 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v27);
          goto LABEL_78;
        }
        v38 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1250);
LABEL_85:
        ExRaiseAccessViolation();
      }
      v10 = -1073741637;
      v31 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v32 = 0;
      }
      v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v32 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_25;
      }
      v34 = 42;
LABEL_99:
      WPP_RECORDER_AND_TRACE_SF_(
        v31->Logger,
        v32,
        v33,
        gRimLog,
        3u,
        1u,
        v34,
        (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
LABEL_25:
      v11[14] = 0LL;
      ExReleasePushLockExclusiveEx(v11 + 13, 0);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v11);
      goto LABEL_26;
    }
    v11 = Object;
    if ( KeGetCurrentThread() == *((struct _KTHREAD **)Object + 5) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v35 = 0;
      }
      if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v35,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x2Bu,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
      v10 = -1073741637;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v36 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v36 = 0;
      }
      if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v36,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x2Cu,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
      ++*((_DWORD *)v11 + 276);
      v12[1] = 0LL;
      ExReleasePushLockExclusiveEx(v12, 0);
      KeLeaveCriticalRegion();
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v37);
      KeWaitForSingleObject((PVOID)v11[137], UserRequest, 0, 0, 0LL);
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v37);
      RIMLockExclusive(v12);
      v10 = -2147483631;
    }
    goto LABEL_25;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v19 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v19 = 0;
  }
  if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v19,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      3u,
      1u,
      0x29u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  return 3221225485LL;
}
