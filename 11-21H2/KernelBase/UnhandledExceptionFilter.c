/*
 * XREFs of UnhandledExceptionFilter @ 0x18014DF10
 * Callers:
 *     BaseFiberStart @ 0x180080E90 (BaseFiberStart.c)
 * Callees:
 *     VirtualAllocExNuma @ 0x18002CE60 (VirtualAllocExNuma.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     BasepFillUEFInfo @ 0x18006D90C (BasepFillUEFInfo.c)
 *     TerminateProcess @ 0x180081DD0 (TerminateProcess.c)
 *     VirtualFreeEx @ 0x1800840B0 (VirtualFreeEx.c)
 *     GetErrorMode @ 0x1800898A0 (GetErrorMode.c)
 *     FreeLibrary @ 0x18008A140 (FreeLibrary.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x1800B73B0 (DbgPrint_0.c)
 *     IsBasepReportFaultPresent @ 0x1800B9E38 (IsBasepReportFaultPresent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     WerpGetDebugger @ 0x18013A264 (WerpGetDebugger.c)
 *     WerpLaunchAeDebug @ 0x18013AB64 (WerpLaunchAeDebug.c)
 *     BasepIsDebugPortPresent @ 0x18014DA10 (BasepIsDebugPortPresent.c)
 *     BasepIsKernelDebuggerPresent @ 0x18014DA60 (BasepIsKernelDebuggerPresent.c)
 *     RaiseFailFastException @ 0x18014DAB0 (RaiseFailFastException.c)
 */

LONG __stdcall UnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  __int64 v2; // rdi
  PEXCEPTION_RECORD ExceptionRecord; // rax
  int v4; // eax
  __int64 (__fastcall *v5)(struct _EXCEPTION_POINTERS *); // rax
  __int64 (__fastcall *v6)(struct _EXCEPTION_POINTERS *); // rsi
  int v7; // eax
  LONG result; // eax
  int v9; // r13d
  NTSTATUS inited; // eax
  NTSTATUS v11; // ecx
  HMODULE v12; // rsi
  USHORT i; // cx
  USHORT v14; // dx
  ULONG LastErrorValue; // eax
  _DWORD *v16; // rax
  __int64 v17; // rcx
  PEXCEPTION_RECORD v18; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  ULONG v21; // eax
  NTSTATUS v22; // eax
  ULONG v23; // ecx
  int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rcx
  char v27; // cl
  ULONG Response; // [rsp+30h] [rbp-E8h] BYREF
  int v29; // [rsp+34h] [rbp-E4h]
  int v30; // [rsp+38h] [rbp-E0h]
  LONG v31; // [rsp+3Ch] [rbp-DCh]
  __int64 ProcessInformation; // [rsp+40h] [rbp-D8h] BYREF
  HMODULE v33; // [rsp+48h] [rbp-D0h]
  _DWORD *v34; // [rsp+50h] [rbp-C8h]
  ULONG LoadFlags; // [rsp+58h] [rbp-C0h] BYREF
  NTSTATUS v36; // [rsp+5Ch] [rbp-BCh]
  struct _EXCEPTION_POINTERS *v37; // [rsp+60h] [rbp-B8h]
  PVOID BaseAddress; // [rsp+68h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE JobInformation[16]; // [rsp+80h] [rbp-98h] BYREF
  int v41; // [rsp+90h] [rbp-88h]
  unsigned __int64 Parameters[4]; // [rsp+C0h] [rbp-58h] BYREF

  v37 = ExceptionInfo;
  Response = 6;
  v2 = 0LL;
  ExceptionRecord = ExceptionInfo->ExceptionRecord;
  if ( (ExceptionInfo->ExceptionRecord->ExceptionFlags & 0x10) != 0 )
    return 0;
  v31 = 1;
  if ( ExceptionRecord->ExceptionCode == -1073740791
    && ((unsigned int)BasepIsKernelDebuggerPresent() || (unsigned int)BasepIsDebugPortPresent()) )
  {
    DbgPrint_0("\r\nSTATUS_STACK_BUFFER_OVERRUN encountered\r\n");
    __debugbreak();
  }
  if ( IsBasepReportFaultPresent() )
    v4 = CheckForReadOnlyResourceFilter(ExceptionInfo);
  else
    v4 = 0;
  if ( v4 == -1 )
    return -1;
  if ( (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  if ( RtlKnownExceptionFilter(ExceptionInfo) != -1 )
  {
    ProcessInformation = 8LL;
    NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessFaultInformation, &ProcessInformation, 8u);
  }
  RtlAcquireSRWLockExclusive(&BasepUEFLock);
  if ( !BasepIsSecureProcess
    && (v5 = (__int64 (__fastcall *)(struct _EXCEPTION_POINTERS *))RtlDecodePointer(BasepCurrentTopLevelFilter),
        (v6 = v5) != 0LL)
    && (unsigned int)BasepFillUEFInfo(v5, (__int64)BasepFilterInfo + 568)
    && *(_QWORD *)BasepFilterInfo == *((_QWORD *)BasepFilterInfo + 71)
    && *((_QWORD *)BasepFilterInfo + 1) == *((_QWORD *)BasepFilterInfo + 72)
    && (v7 = *((_DWORD *)BasepFilterInfo + 4), v7 == *((_DWORD *)BasepFilterInfo + 146))
    && ((v7 & 0x1040000) == 0
     || RtlEqualUnicodeString(
          (PCUNICODE_STRING)((char *)BasepFilterInfo + 24),
          (PCUNICODE_STRING)BasepFilterInfo + 37,
          1u)) )
  {
    RtlReleaseSRWLockExclusive(&BasepUEFLock);
    result = v6(ExceptionInfo);
    if ( ((result + 1) & 0xFFFFFFFD) == 0 )
      return result;
    if ( !result && (unsigned int)BasepIsDebugPortPresent() )
      return 0;
  }
  else
  {
    RtlReleaseSRWLockExclusive(&BasepUEFLock);
  }
  if ( RtlKnownExceptionFilter(ExceptionInfo) == -1 )
    return -1;
  ProcessInformation = 1LL;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessFaultInformation, &ProcessInformation, 8u);
  if ( BasepIsSecureProcess )
    return 0;
  if ( (GetErrorMode() & 2) != 0
    || (RtlGetThreadErrorMode() & 0x20) != 0
    || NtQueryInformationJobObject(0LL, JobObjectBasicLimitInformation, JobInformation, 0x40u, 0LL) >= 0
    && (v41 & 0x400) != 0 )
  {
    return 1;
  }
  v9 = 4;
  v29 = 4;
  if ( IsBasepReportFaultPresent() )
  {
    v30 = 0;
    inited = RtlInitUnicodeStringEx(&DestinationString, L"ext-ms-win-kernel32-errorhandling-l1-1-0.dll");
    v36 = inited;
    if ( inited < 0 )
      goto LABEL_35;
    for ( i = DestinationString.Length; ; i -= 2 )
    {
      if ( !i )
      {
        v11 = -1073741811;
        goto LABEL_36;
      }
      v14 = i;
      if ( DestinationString.Buffer[((unsigned __int64)i >> 1) - 1] != 32 )
        break;
      DestinationString.Length = v14 - 2;
    }
    BaseAddress = 0LL;
    LoadFlags = 0;
    inited = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
    v36 = inited;
    if ( inited < 0 )
    {
LABEL_35:
      v11 = inited;
LABEL_36:
      BaseSetLastNTError(v11);
      v12 = 0LL;
      v33 = 0LL;
    }
    else
    {
      v12 = (HMODULE)BaseAddress;
      v33 = (HMODULE)BaseAddress;
    }
    LastErrorValue = 0;
    if ( !v12 )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      v9 = v29;
      v12 = v33;
    }
    if ( !LastErrorValue || LastErrorValue == 126 )
    {
      v9 = BasepReportFault(ExceptionInfo, 1LL);
      v29 = v9;
      v30 = 1;
    }
    if ( v12 )
      FreeLibrary(v12);
    if ( v9 == 3 || (unsigned int)(v9 - 9) <= 1 || !v30 )
      RaiseFailFastException(ExceptionInfo->ExceptionRecord, ExceptionInfo->ContextRecord, 0);
  }
  if ( v9 == 8 || v9 == 6 && (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  if ( v9 != 4 )
    goto LABEL_93;
  v16 = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x250uLL, 0x1000u, 4u, 0xFFFFFFFF);
  v2 = (__int64)v16;
  v34 = v16;
  if ( !v16 )
    return 0;
  *v16 &= ~1u;
  if ( IsBasepReportFaultPresent() && ((int)WerpGetDebugger(v17, (char *)v2) < 0 || !*(_WORD *)(v2 + 4)) )
    *(_DWORD *)v2 &= ~1u;
  if ( (*(_BYTE *)v2 & 2) == 0 )
  {
    v18 = ExceptionInfo->ExceptionRecord;
    Parameters[0] = ExceptionInfo->ExceptionRecord->ExceptionCode;
    Parameters[1] = (unsigned __int64)v18->ExceptionAddress;
    if ( v18->ExceptionCode == -1073741818 )
    {
      if ( v18->NumberParameters >= 3 )
      {
        v19 = v18->ExceptionInformation[2];
LABEL_72:
        Parameters[2] = v19;
        if ( v18->NumberParameters < 2 )
          v20 = 0LL;
        else
          v20 = v18->ExceptionInformation[1];
        Parameters[3] = v20;
        if ( (NtCurrentPeb()->NtGlobalFlag & 0x20000000) != 0 )
        {
          DbgPrint_0("\r\nUnhandled exception encountered\r\n");
          __debugbreak();
        }
        if ( (*(_BYTE *)v2 & 1) == 0 || (v21 = 2, BasepAlreadyHadHardError) )
          v21 = 1;
        v22 = NtRaiseHardError(-805306044, 4u, 0, Parameters, v21, &Response);
        v23 = Response;
        if ( (v22 & 0xC0000000) == 0xC0000000 )
          v23 = 6;
        Response = v23;
        goto LABEL_83;
      }
    }
    else if ( v18->NumberParameters )
    {
      v19 = v18->ExceptionInformation[0];
      goto LABEL_72;
    }
    v19 = 0LL;
    goto LABEL_72;
  }
LABEL_83:
  if ( (*(_BYTE *)v2 & 1) != 0 && (Response == 3 || (*(_BYTE *)v2 & 2) != 0) )
  {
    if ( BasepAlreadyHadHardError )
    {
LABEL_94:
      NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionInfo->ExceptionRecord->ExceptionCode);
      goto LABEL_95;
    }
    if ( !byte_180338E24 )
    {
      v24 = -2147467259;
      if ( IsBasepReportFaultPresent() )
        v24 = WerpLaunchAeDebug(
                v26,
                v25,
                (__int64)ExceptionInfo->ExceptionRecord,
                &ExceptionInfo->ContextRecord->P1Home,
                v2);
      v27 = BasepAlreadyHadHardError;
      if ( v24 < 0 )
        v27 = 1;
      BasepAlreadyHadHardError = v27;
      v31 = 0;
      goto LABEL_95;
    }
  }
LABEL_93:
  if ( BasepAlreadyHadHardError )
    goto LABEL_94;
LABEL_95:
  if ( v2 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPVOID)v2, 0LL, 0x8000u);
  return v31;
}
