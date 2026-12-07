/*
 * XREFs of NtQueryMultipleValueKey
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmCleanupThreadInfo
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpBounceContextCleanup
 *     CmpBounceContextCopyDataToCallerBuffer
 *     CmpBounceContextStart
 *     CmpCallCallBacksEx
 *     CmpCaptureKeyValueArray
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmQueryMultipleValueKey
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     KeLeaveCriticalRegionThread
 *     memset
 *     ObfDereferenceObject
 *     ProbeForWrite
 *     RtlRaiseStatus
 */

NTSTATUS NtQueryMultipleValueKey(
        HANDLE KeyHandle,
        PKEY_VALUE_ENTRY ValueEntries,
        ULONG EntryCount,
        PVOID ValueBuffer,
        PULONG BufferLength,
        PULONG RequiredBufferLength)
{
  __int64 v6; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r8
  int v13; // edi
  int PreviousMode; // r15d
  __int64 v15; // rdi
  PULONG v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct _KTHREAD *CurrentThread; // rax
  int v21; // eax
  unsigned int v22; // r8d
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  char v27; // [rsp+40h] [rbp-1D8h]
  char v28; // [rsp+41h] [rbp-1D7h]
  ULONG Length; // [rsp+44h] [rbp-1D4h] BYREF
  char Length_4; // [rsp+48h] [rbp-1D0h]
  ULONG v31; // [rsp+50h] [rbp-1C8h]
  __int128 v32; // [rsp+58h] [rbp-1C0h] BYREF
  ULONG v33; // [rsp+68h] [rbp-1B0h] BYREF
  unsigned int v34; // [rsp+6Ch] [rbp-1ACh]
  volatile void *Address; // [rsp+70h] [rbp-1A8h]
  PVOID Object[3]; // [rsp+78h] [rbp-1A0h] BYREF
  __int64 v37; // [rsp+90h] [rbp-188h]
  PPRIVILEGE_SET v38; // [rsp+98h] [rbp-180h] BYREF
  PPRIVILEGE_SET v39; // [rsp+A0h] [rbp-178h] BYREF
  _QWORD v40[2]; // [rsp+A8h] [rbp-170h] BYREF
  int v41; // [rsp+B8h] [rbp-160h]
  __int128 v42; // [rsp+C0h] [rbp-158h] BYREF
  __int128 v43[5]; // [rsp+D0h] [rbp-148h] BYREF
  _OWORD v44[2]; // [rsp+120h] [rbp-F8h] BYREF
  _OWORD v45[3]; // [rsp+140h] [rbp-D8h] BYREF
  __int64 v46[12]; // [rsp+170h] [rbp-A8h] BYREF

  Address = ValueBuffer;
  v6 = EntryCount;
  Object[1] = ValueEntries;
  v31 = EntryCount;
  Object[2] = BufferLength;
  v42 = 0LL;
  Length = 0;
  v33 = 0;
  v41 = 0;
  memset(v45, 0, sizeof(v45));
  memset(v46, 0, 0x58uLL);
  memset(v44, 0, sizeof(v44));
  v37 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v44, 0x20000u);
  }
  v27 = 0;
  v28 = 0;
  v32 = 0uLL;
  memset(v43, 0, 0x48uLL);
  v40[1] = v40;
  v40[0] = v40;
  CmpInitializeThreadInfo((__int64)&v42);
  Object[0] = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  Length_4 = CmpAcquireShutdownRundown(v10, v9, v11);
  if ( !Length_4 )
  {
    v13 = -1073741431;
    goto LABEL_33;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v13 = CmObReferenceObjectByHandle(KeyHandle, 1u, v12, PreviousMode, (PVOID *)&v32, 0LL);
  if ( v13 >= 0 )
  {
    if ( CmpTraceRoutine && (_QWORD)v32 )
    {
      v37 = *(_QWORD *)(v32 + 8);
    }
    if ( (_BYTE)PreviousMode == 1 )
    {
      v15 = 0x7FFFFFFF0000LL;
      v16 = (PULONG)0x7FFFFFFF0000LL;
      if ( (unsigned __int64)BufferLength < 0x7FFFFFFF0000LL )
      {
        v16 = BufferLength;
      }
      Length = *v16;
      if ( (unsigned int)v6 > 0x10000 )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      ProbeForWrite(ValueEntries, 24 * v6, 4u);
      if ( RequiredBufferLength )
      {
        if ( (unsigned __int64)RequiredBufferLength < 0x7FFFFFFF0000LL )
        {
          v15 = (__int64)RequiredBufferLength;
        }
        *(_DWORD *)v15 = *(_DWORD *)v15;
      }
      ProbeForWrite(Address, Length, 4u);
    }
    else
    {
      Length = *BufferLength;
    }
    v13 = CmpCaptureKeyValueArray(
            (__int64)ValueEntries,
            v6,
            PreviousMode,
            (struct _PRIVILEGE_SET **)&v32 + 1,
            &v38,
            &v39);
    if ( v13 >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v28 = 1;
      if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired(v18, v17, v19) )
      {
        v43[0] = v32;
        LODWORD(v43[1]) = v6;
        *((_QWORD *)&v43[1] + 1) = Address;
        *(_QWORD *)&v43[2] = &Length;
        *((_QWORD *)&v43[2] + 1) = RequiredBufferLength;
        v21 = CmpCallCallBacksEx(9, v43, 0LL, 1, 24, v32, (__int64)v40);
        v13 = v21;
        if ( v21 < 0 )
        {
          if ( v21 == -1073740541 )
          {
            v13 = 0;
          }
          goto LABEL_33;
        }
        v27 = 1;
      }
      v13 = CmKeyBodyRemapToVirtualForEnum((PVOID *)&v32, PreviousMode, 1, Object);
      if ( v13 >= 0 )
      {
        v13 = CmpBounceContextStart((__int64)v46, (unsigned __int64)Address, Length, PreviousMode, 4);
        if ( v13 >= 0 )
        {
          CmpAttachToRegistryProcess((__int64)v45);
          v13 = CmQueryMultipleValueKey(v32, (__int64)Object[0], *((__int64 *)&v32 + 1), v6, v46[1], &Length, &v33);
          CmpDetachFromRegistryProcess((__int64 *)v45);
          if ( RequiredBufferLength )
          {
            *RequiredBufferLength = v33;
          }
          if ( (int)(v13 + 0x80000000) < 0 || v13 == -2147483643 )
          {
            CmpBounceContextCopyDataToCallerBuffer((__int64)v46, Length);
          }
        }
      }
    }
  }
LABEL_33:
  if ( Object[0] )
  {
    ObfDereferenceObject(Object[0]);
  }
  if ( v27 )
  {
    v13 = CmPostCallbackNotificationEx(24, v32, v13, (__int64)v43, 0LL, v40);
  }
  if ( *((_QWORD *)&v32 + 1) )
  {
    *BufferLength = Length;
    if ( ((v13 + 0x80000000) & 0x80000000) != 0 || v13 == -2147483643 )
    {
      v22 = 0;
      v34 = 0;
      while ( v22 < (unsigned int)v6 )
      {
        v23 = v22;
        v24 = *((_QWORD *)&v32 + 1);
        ValueEntries[v23].DataLength = *(_DWORD *)(*((_QWORD *)&v32 + 1) + 24LL * v22 + 8);
        ValueEntries[v23].DataOffset = *(_DWORD *)(v24 + 24LL * v22 + 12);
        ValueEntries[v23].Type = *(_DWORD *)(v24 + 24LL * v22++ + 16);
        v34 = v22;
      }
    }
  }
  if ( v28 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  if ( (_QWORD)v32 )
  {
    ObfDereferenceObject((PVOID)v32);
  }
  CmpBounceContextCleanup((__int64)v46);
  if ( CmpTraceRoutine )
  {
    v25 = v37;
    LOBYTE(v25) = 19;
    CmpTraceRoutine(v25, v44, (unsigned int)v13, (unsigned int)v6, v37, 0LL);
  }
  if ( Length_4 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( *((_QWORD *)&v32 + 1) )
  {
    CmSiFreeMemory(*((PPRIVILEGE_SET *)&v32 + 1));
  }
  if ( v38 )
  {
    CmSiFreeMemory(v38);
  }
  if ( v39 )
  {
    CmSiFreeMemory(v39);
  }
  CmCleanupThreadInfo((__int64 *)&v42);
  return v13;
}
