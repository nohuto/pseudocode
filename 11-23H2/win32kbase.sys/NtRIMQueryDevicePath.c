/*
 * XREFs of NtRIMQueryDevicePath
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
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall NtRIMQueryDevicePath(ULONG64 a1, _QWORD *a2)
{
  unsigned int *v3; // rdx
  __int64 v4; // rcx
  WCHAR *v5; // rax
  SIZE_T v6; // rbx
  ULONG64 v7; // rdx
  NTSTATUS v8; // ebx
  NSInstrumentation::CLeakTrackingAllocator *v9; // rsi
  int v10; // edx
  __int64 Pool2; // rbx
  _QWORD *v12; // rax
  POOL_FLAGS v13; // r10
  char v14; // r14
  unsigned __int64 *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 **v18; // r15
  __int64 *i; // rsi
  int v20; // eax
  __int64 v21; // rax
  __int64 v23; // [rsp+50h] [rbp-148h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-140h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-138h] BYREF
  SIZE_T v26; // [rsp+70h] [rbp-128h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-120h] BYREF
  _QWORD *v28; // [rsp+80h] [rbp-118h]
  UNICODE_STRING SourceString; // [rsp+88h] [rbp-110h] BYREF
  _QWORD v30[4]; // [rsp+A0h] [rbp-F8h] BYREF
  __m128i BackTrace[13]; // [rsp+C0h] [rbp-D8h] BYREF
  ULONG Tag; // [rsp+1B0h] [rbp+18h] BYREF
  int v33; // [rsp+1B8h] [rbp+20h]

  v3 = (unsigned int *)a1;
  Handle = 0LL;
  DestinationString = 0LL;
  SourceString = 0LL;
  if ( a1 >= MmUserProbeAddress )
  {
    v3 = (unsigned int *)MmUserProbeAddress;
  }
  v4 = *v3;
  v33 = v4;
  *(_DWORD *)&SourceString.Length = v4;
  v5 = (WCHAR *)*((_QWORD *)v3 + 1);
  SourceString.Buffer = v5;
  if ( ((unsigned __int8)v5 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v6 = (unsigned __int16)v4;
  v7 = (ULONG64)v5 + (unsigned __int16)v4 + 2;
  if ( v7 <= (unsigned __int64)v5 || v7 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v4 > HIWORD(v33) )
  {
    if ( (v4 & 1) == 0 )
    {
      goto LABEL_42;
    }
    goto LABEL_41;
  }
  if ( (v4 & 1) != 0 )
  {
LABEL_41:
    v33 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5911);
LABEL_42:
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v4 >= 6u )
  {
    DestinationString.MaximumLength = v4;
    DestinationString.Length = v4;
    Tag = 1886221394;
    v23 = 260LL;
    v9 = gpLeakTrackingAllocator;
    v30[2] = &v23;
    v30[3] = &Tag;
    v26 = (unsigned __int16)v4;
    v10 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned __int16)v4, 'pmtR');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v9 + 14);
      }
      goto LABEL_37;
    }
    if ( v10 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7452u)
        && v6 + 16 >= v6 )
      {
        v12 = ExAllocatePool2((POOL_FLAGS)(v23 & 0xFFFFFFFFFFFFFFFDuLL), v6 + 16, Tag);
        Pool2 = (__int64)v12;
        if ( v12 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v9 + 14);
        }
        v28 = v12;
        if ( !v12 || (*v12 = 1886221394LL, Pool2 = (__int64)(v12 + 2), v28 = v12 + 2, v12 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v9 + 1),
            0x706D7452uLL);
        }
        goto LABEL_37;
      }
    }
    else if ( v10 == 2 )
    {
      v24 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886221394, &v24) )
      {
        v30[0] = &v23;
        v30[1] = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v9,
                           (__int64)v30,
                           &v26);
        goto LABEL_37;
      }
      v14 = 0;
      if ( v6 < 0x1000 || (v6 & 0xFFF) != 0 )
      {
        v14 = 1;
        v6 += 16LL;
        v26 = v6;
      }
      Pool2 = (__int64)ExAllocatePool2(v13, v6, 'pmtR');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v9 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v14 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v9,
                 (unsigned __int64 *)Pool2,
                 v24,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_37;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v9,
                    Pool2,
                    v24,
                    BackTrace) )
        {
          goto LABEL_37;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v9 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    Pool2 = 0LL;
LABEL_37:
    DestinationString.Buffer = (PWCH)Pool2;
    if ( Pool2 )
    {
      RtlCopyUnicodeString(&DestinationString, &SourceString);
      v8 = 0;
    }
    else
    {
      v8 = STATUS_INSUFFICIENT_RESOURCES;
    }
    goto LABEL_44;
  }
  v8 = STATUS_INVALID_PARAMETER;
LABEL_44:
  if ( v8 >= 0 )
  {
    if ( *DestinationString.Buffer == 92 && DestinationString.Buffer[1] == 92 && DestinationString.Buffer[2] == 63 )
    {
      DestinationString.Buffer[1] = 63;
    }
    else
    {
      v8 = STATUS_INVALID_PARAMETER;
    }
    if ( v8 >= 0 )
    {
      v15 = (unsigned __int64 *)(SGDGetUserSessionState(v4) + 240);
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v15, 0);
      v8 = STATUS_NOT_FOUND;
      v18 = (__int64 **)(SGDGetUserSessionState(v16) + 320);
      for ( i = *v18; i != (__int64 *)v18; i = (__int64 *)*i )
      {
        v20 = *((_DWORD *)i + 60);
        if ( (v20 & 0x400) == 0
          && ((v20 & 0x2000) == 0 || (i[32] & 4) == 0)
          && RtlEqualUnicodeString(&DestinationString, (PCUNICODE_STRING)(i + 33), 0) )
        {
          v8 = ObOpenObjectByPointer(i - 2, 0, 0LL, 1u, ExRawInputManagerObjectType, 0, &Handle);
          break;
        }
      }
      v21 = SGDGetUserSessionState(v17);
      ExReleasePushLockSharedEx((PULONG_PTR)(v21 + 240), 0);
      KeLeaveCriticalRegion();
      if ( v8 >= 0 )
      {
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          a2 = (_QWORD *)MmUserProbeAddress;
        }
        *a2 = Handle;
      }
    }
  }
  if ( DestinationString.Buffer )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)DestinationString.Buffer);
  }
  return (unsigned int)v8;
}
