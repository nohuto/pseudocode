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
  __int64 v9; // r8
  int v10; // edi
  int PreviousMode; // r15d
  __int64 v12; // rdi
  PULONG v13; // rax
  struct _KTHREAD *CurrentThread; // rax
  int v15; // eax
  unsigned int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  char v21; // [rsp+40h] [rbp-1D8h]
  char v22; // [rsp+41h] [rbp-1D7h]
  ULONG Length; // [rsp+44h] [rbp-1D4h] BYREF
  BOOLEAN Length_4; // [rsp+48h] [rbp-1D0h]
  ULONG v25; // [rsp+50h] [rbp-1C8h]
  __int128 v26; // [rsp+58h] [rbp-1C0h] BYREF
  ULONG v27; // [rsp+68h] [rbp-1B0h] BYREF
  unsigned int v28; // [rsp+6Ch] [rbp-1ACh]
  volatile void *Address; // [rsp+70h] [rbp-1A8h]
  PVOID Object[3]; // [rsp+78h] [rbp-1A0h] BYREF
  __int64 v31; // [rsp+90h] [rbp-188h]
  PPRIVILEGE_SET v32; // [rsp+98h] [rbp-180h] BYREF
  PPRIVILEGE_SET v33; // [rsp+A0h] [rbp-178h] BYREF
  _QWORD v34[2]; // [rsp+A8h] [rbp-170h] BYREF
  int v35; // [rsp+B8h] [rbp-160h]
  __int128 v36; // [rsp+C0h] [rbp-158h] BYREF
  __int128 v37[5]; // [rsp+D0h] [rbp-148h] BYREF
  _OWORD v38[2]; // [rsp+120h] [rbp-F8h] BYREF
  _OWORD v39[3]; // [rsp+140h] [rbp-D8h] BYREF
  __int64 v40[12]; // [rsp+170h] [rbp-A8h] BYREF

  Address = ValueBuffer;
  v6 = EntryCount;
  Object[1] = ValueEntries;
  v25 = EntryCount;
  Object[2] = BufferLength;
  v36 = 0LL;
  Length = 0;
  v27 = 0;
  v35 = 0;
  memset(v39, 0, sizeof(v39));
  memset(v40, 0, 0x58uLL);
  memset(v38, 0, sizeof(v38));
  v31 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v38, 0x20000u);
  }
  v21 = 0;
  v22 = 0;
  v26 = 0uLL;
  memset(v37, 0, 0x48uLL);
  v34[1] = v34;
  v34[0] = v34;
  CmpInitializeThreadInfo((__int64)&v36);
  Object[0] = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  Length_4 = CmpAcquireShutdownRundown();
  if ( !Length_4 )
  {
    v10 = -1073741431;
    goto LABEL_33;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v10 = CmObReferenceObjectByHandle(KeyHandle, 1u, v9, PreviousMode, (PVOID *)&v26, 0LL);
  if ( v10 >= 0 )
  {
    if ( CmpTraceRoutine && (_QWORD)v26 )
    {
      v31 = *(_QWORD *)(v26 + 8);
    }
    if ( (_BYTE)PreviousMode == 1 )
    {
      v12 = 0x7FFFFFFF0000LL;
      v13 = (PULONG)0x7FFFFFFF0000LL;
      if ( (unsigned __int64)BufferLength < 0x7FFFFFFF0000LL )
      {
        v13 = BufferLength;
      }
      Length = *v13;
      if ( (unsigned int)v6 > 0x10000 )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      ProbeForWrite(ValueEntries, 24 * v6, 4u);
      if ( RequiredBufferLength )
      {
        if ( (unsigned __int64)RequiredBufferLength < 0x7FFFFFFF0000LL )
        {
          v12 = (__int64)RequiredBufferLength;
        }
        *(_DWORD *)v12 = *(_DWORD *)v12;
      }
      ProbeForWrite(Address, Length, 4u);
    }
    else
    {
      Length = *BufferLength;
    }
    v10 = CmpCaptureKeyValueArray(
            (__int64)ValueEntries,
            v6,
            PreviousMode,
            (struct _PRIVILEGE_SET **)&v26 + 1,
            &v32,
            &v33);
    if ( v10 >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v22 = 1;
      if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
      {
        v37[0] = v26;
        LODWORD(v37[1]) = v6;
        *((_QWORD *)&v37[1] + 1) = Address;
        *(_QWORD *)&v37[2] = &Length;
        *((_QWORD *)&v37[2] + 1) = RequiredBufferLength;
        v15 = CmpCallCallBacksEx(9, v37, 0LL, 1, 24, v26, (__int64)v34);
        v10 = v15;
        if ( v15 < 0 )
        {
          if ( v15 == -1073740541 )
          {
            v10 = 0;
          }
          goto LABEL_33;
        }
        v21 = 1;
      }
      v10 = CmKeyBodyRemapToVirtualForEnum((PVOID *)&v26, PreviousMode, 1, Object);
      if ( v10 >= 0 )
      {
        v10 = CmpBounceContextStart((__int64)v40, (unsigned __int64)Address, Length, PreviousMode, 4);
        if ( v10 >= 0 )
        {
          CmpAttachToRegistryProcess((__int64)v39);
          v10 = CmQueryMultipleValueKey(v26, (__int64)Object[0], *((__int64 *)&v26 + 1), v6, v40[1], &Length, &v27);
          CmpDetachFromRegistryProcess((__int64 *)v39);
          if ( RequiredBufferLength )
          {
            *RequiredBufferLength = v27;
          }
          if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147483643 )
          {
            CmpBounceContextCopyDataToCallerBuffer((__int64)v40, Length);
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
  if ( v21 )
  {
    v10 = CmPostCallbackNotificationEx(24, v26, v10, (__int64)v37, 0LL, v34);
  }
  if ( *((_QWORD *)&v26 + 1) )
  {
    *BufferLength = Length;
    if ( ((v10 + 0x80000000) & 0x80000000) != 0 || v10 == -2147483643 )
    {
      v16 = 0;
      v28 = 0;
      while ( v16 < (unsigned int)v6 )
      {
        v17 = v16;
        v18 = *((_QWORD *)&v26 + 1);
        ValueEntries[v17].DataLength = *(_DWORD *)(*((_QWORD *)&v26 + 1) + 24LL * v16 + 8);
        ValueEntries[v17].DataOffset = *(_DWORD *)(v18 + 24LL * v16 + 12);
        ValueEntries[v17].Type = *(_DWORD *)(v18 + 24LL * v16++ + 16);
        v28 = v16;
      }
    }
  }
  if ( v22 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  if ( (_QWORD)v26 )
  {
    ObfDereferenceObject((PVOID)v26);
  }
  CmpBounceContextCleanup((__int64)v40);
  if ( CmpTraceRoutine )
  {
    v19 = v31;
    LOBYTE(v19) = 19;
    CmpTraceRoutine(v19, v38, (unsigned int)v10, (unsigned int)v6, v31, 0LL);
  }
  if ( Length_4 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( *((_QWORD *)&v26 + 1) )
  {
    CmSiFreeMemory(*((PPRIVILEGE_SET *)&v26 + 1));
  }
  if ( v32 )
  {
    CmSiFreeMemory(v32);
  }
  if ( v33 )
  {
    CmSiFreeMemory(v33);
  }
  CmCleanupThreadInfo((__int64 *)&v36);
  return v10;
}
