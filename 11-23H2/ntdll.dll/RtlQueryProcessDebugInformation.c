/*
 * XREFs of RtlQueryProcessDebugInformation
 * Callers:
 *     RtlpQueryProcessDebugInformationFromWow64
 *     RtlpQueryProcessDebugInformationRemote
 * Callees:
 *     __security_check_cookie
 *     AVrfpQueryProcessVerifierOptions
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtOpenProcess
 *     NtTerminateThread
 *     NtWaitForSingleObject
 *     RtlpChangeQueryDebugBufferTarget
 *     RtlpCopyRemoteDebugInformation
 *     RtlpCreateExecutionRequiredRequest
 *     RtlpCreateUserThreadEx
 *     RtlpDestroyExecutionRequiredRequest
 *     RtlpQueryCriticalSectionOwner
 *     RtlpQueryCriticalSectionOwnerInformation
 *     RtlpValidateRemoteDebugInformation
 *     RtlQueryProcessBackTraceInformation
 *     RtlQueryProcessHeapInformation
 *     RtlQueryProcessLockInformation
 *     RtlQueryProcessModuleInformation
 *     RtlWow64GetProcessMachines
 *     ZwDuplicateObject
 *     ZwQueryInformationThread
 *     ZwReadVirtualMemory
 */

NTSTATUS RtlQueryProcessDebugInformation(HANDLE UniqueProcessId, ULONG Flags, PRTL_DEBUG_INFORMATION Buffer)
{
  NTSTATUS (__cdecl *v3)(PVOID); // rbx
  _QWORD *v4; // r15
  ULONG v8; // r12d
  SIZE_T OffsetFree; // r8
  bool v10; // dl
  HANDLE v11; // rcx
  NTSTATUS result; // eax
  NTSTATUS v13; // eax
  HANDLE v14; // rcx
  int v15; // r15d
  HANDLE v16; // r14
  HANDLE TargetProcessHandle; // rcx
  HANDLE v18; // r15
  int v19; // eax
  int v20; // eax
  ULONG Options; // [rsp+30h] [rbp-D0h]
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+68h] [rbp-98h]
  USHORT ProcessMachine; // [rsp+6Ch] [rbp-94h] BYREF
  HANDLE TargetHandle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE ProcessHandle; // [rsp+78h] [rbp-88h] BYREF
  PUSER_THREAD_START_ROUTINE v27; // [rsp+80h] [rbp-80h]
  _CLIENT_ID ClientId; // [rsp+88h] [rbp-78h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER Timeout; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE ThreadHandle; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE v32; // [rsp+B0h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v34[17]; // [rsp+E8h] [rbp-18h] BYREF
  _DWORD ThreadInformation[12]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE Buffera[64]; // [rsp+1A0h] [rbp+A0h] BYREF
  NTSTATUS (__cdecl *v37)(PVOID); // [rsp+1E0h] [rbp+E0h]

  v3 = 0LL;
  v27 = (PUSER_THREAD_START_ROUTINE)RtlpQueryProcessDebugInformationRemote;
  v4 = 0LL;
  Handle = 0LL;
  v23 = 0;
  if ( Buffer->TargetProcessId && Buffer->TargetProcessId != UniqueProcessId )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = Flags & 0x3FFFFFBE;
  if ( (Flags & 0x3FFFFFBE) != 0 && (Flags & 0x40000000) != 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  Buffer->Flags = Flags;
  OffsetFree = Buffer->OffsetFree;
  Timeout.QuadPart = -600000000LL;
  if ( OffsetFree )
  {
    memset_thunk_772440563353939046(&Buffer[1], 0, OffsetFree - 208);
  }
  Buffer->OffsetFree = 208LL;
  if ( Flags == -2147481600 )
  {
    return RtlpQueryCriticalSectionOwner(UniqueProcessId, (__int64)Buffer);
  }
  v10 = 0;
  if ( !v8 )
  {
    v10 = (Flags & 0x80000000) != 0 && (Flags & 0x41) != 0;
  }
  if ( v10 )
  {
    if ( (Flags & 0x40000000) != 0 )
    {
      v4 = UniqueProcessId;
    }
    else if ( NtCurrentTeb()->ClientId.UniqueProcess != UniqueProcessId )
    {
      ObjectAttributes.Length = 48;
      memset(&ObjectAttributes.RootDirectory, 0, 20);
      ClientId.UniqueProcess = UniqueProcessId;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ClientId.UniqueThread = 0LL;
      v13 = NtOpenProcess(&Handle, PROCESS_ALL_ACCESS, &ObjectAttributes, &ClientId);
      v14 = Handle;
      v4 = v34;
      v34[1] = RtlpQueryReadVirtualMemory;
      if ( v13 < 0 )
      {
        v14 = 0LL;
      }
      v34[2] = NtQueryInformationProcess;
      Handle = v14;
      v34[0] = v14;
    }
  }
  if ( NtCurrentTeb()->ClientId.UniqueProcess == UniqueProcessId || (Flags & 0x40000000) != 0 || Handle )
  {
    if ( (Flags & 0x41) == 0
      || (LODWORD(v3) = RtlQueryProcessModuleInformation(v4, Flags, (__int64)Buffer), !(_DWORD)v3) )
    {
      if ( (Flags & 2) == 0 || (LODWORD(v3) = RtlQueryProcessBackTraceInformation(Buffer), !(_DWORD)v3) )
      {
        if ( (Flags & 0x20) == 0 || (LODWORD(v3) = RtlQueryProcessLockInformation(Buffer), !(_DWORD)v3) )
        {
          if ( (Flags & 0x21C) == 0 || (LODWORD(v3) = RtlQueryProcessHeapInformation((__int64)Buffer), !(_DWORD)v3) )
          {
            if ( (Flags & 0x80u) == 0 || (LODWORD(v3) = AVrfpQueryProcessVerifierOptions(Buffer), !(_DWORD)v3) )
            {
              if ( (Flags & 0xC00) != 0 )
              {
                LODWORD(v3) = RtlpQueryCriticalSectionOwnerInformation((__int64)Buffer, Flags);
              }
            }
          }
        }
      }
    }
    v11 = Handle;
    if ( !Handle )
    {
      return (int)v3;
    }
    goto LABEL_23;
  }
  if ( (Flags & 0x80000000) == 0 && ((Flags - 1024) & 0xFFFFFBFF) == 0 )
  {
    ObjectAttributes.Length = 48;
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    ClientId.UniqueProcess = UniqueProcessId;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ClientId.UniqueThread = 0LL;
    if ( NtOpenProcess(&Handle, PROCESS_QUERY_LIMITED_INFORMATION, &ObjectAttributes, &ClientId) >= 0 )
    {
      if ( RtlWow64GetProcessMachines(Handle, &ProcessMachine, 0LL) >= 0
        && ProcessMachine
        && ZwDuplicateObject(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             Handle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &TargetHandle,
             0x10u,
             0,
             0) >= 0 )
      {
        if ( ZwReadVirtualMemory(TargetHandle, &LdrSystemDllInitBlock, Buffera, 0xF0uLL, &NumberOfBytesRead) >= 0
          && NumberOfBytesRead == 240 )
        {
          v3 = v37;
        }
        NtClose(TargetHandle);
        if ( v3 )
        {
          v27 = v3;
          v23 = 1;
        }
      }
      NtClose(Handle);
    }
    Handle = 0LL;
  }
  v15 = v23;
  ProcessHandle = 0LL;
  result = RtlpChangeQueryDebugBufferTarget((__int64)Buffer, UniqueProcessId, v23, &ProcessHandle);
  if ( result >= 0 )
  {
    v16 = ProcessHandle;
    TargetProcessHandle = ProcessHandle;
    if ( !ProcessHandle )
    {
      TargetProcessHandle = Buffer->TargetProcessHandle;
    }
    LODWORD(v3) = RtlpCreateExecutionRequiredRequest(TargetProcessHandle, &v32);
    v11 = v16;
    if ( (int)v3 >= 0 )
    {
      LODWORD(v3) = RtlpCreateUserThreadEx(
                      v16,
                      0LL,
                      6,
                      0,
                      0LL,
                      0LL,
                      Options,
                      v27,
                      Buffer->ViewBaseTarget,
                      &ThreadHandle,
                      0LL);
      if ( (int)v3 >= 0 )
      {
        v18 = ThreadHandle;
        v19 = NtWaitForSingleObject(ThreadHandle, 1u, &Timeout);
        LODWORD(v3) = v19;
        if ( v19 < 0 )
        {
          NtTerminateThread(v18, v19);
        }
        else
        {
          LODWORD(v3) = ZwQueryInformationThread(v18, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
          if ( (int)v3 >= 0 )
          {
            LODWORD(v3) = ThreadInformation[0];
          }
        }
        NtClose(v18);
        v15 = v23;
      }
      NtClose(v16);
      if ( v32 )
      {
        RtlpDestroyExecutionRequiredRequest(v32);
      }
      if ( (int)v3 < 0 )
      {
        return (int)v3;
      }
      if ( v15 == 1 )
      {
        LODWORD(v3) = 0;
        Buffer->CriticalSectionOwnerThread = (HANDLE)(unsigned int)_mm_cvtsi128_si32(
                                                                     _mm_srli_si128(
                                                                       *(__m128i *)((char *)&Buffer->CommitSize
                                                                                  + Buffer->ViewSize),
                                                                       4));
      }
      else if ( !v15 )
      {
        LODWORD(v3) = RtlpCopyRemoteDebugInformation((__int64)Buffer);
        if ( (int)v3 < 0 )
        {
          return (int)v3;
        }
      }
      v20 = -1073741558;
      if ( (Flags & 1) != 0 && !Buffer->Modules )
      {
        LODWORD(v3) = -1073741558;
      }
      if ( (Flags & 0x40) != 0 && !Buffer->Modules )
      {
        goto LABEL_71;
      }
      if ( (int)v3 >= 0 )
      {
        v20 = RtlpValidateRemoteDebugInformation(
                (unsigned __int64 *)Buffer,
                Flags,
                (unsigned __int64)&Buffer[1],
                Buffer->OffsetFree - 208);
LABEL_71:
        LODWORD(v3) = v20;
      }
      return (int)v3;
    }
LABEL_23:
    NtClose(v11);
    return (int)v3;
  }
  return result;
}
