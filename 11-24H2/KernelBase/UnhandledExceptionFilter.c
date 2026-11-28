/*
 * XREFs of UnhandledExceptionFilter @ 0x18010F8B0
 * Callers:
 *     BaseFiberStart @ 0x180102A30 (BaseFiberStart.c)
 * Callees:
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     GetErrorMode @ 0x18001CE10 (GetErrorMode.c)
 *     VirtualFreeEx @ 0x18008D570 (VirtualFreeEx.c)
 *     WerpLaunchAeDebug @ 0x18008D64C (WerpLaunchAeDebug.c)
 *     VirtualAllocExNuma @ 0x1800BA6C0 (VirtualAllocExNuma.c)
 *     BasepFillUEFInfo @ 0x1800EA1EC (BasepFillUEFInfo.c)
 *     TerminateProcess @ 0x1800FFF20 (TerminateProcess.c)
 *     RaiseFailFastException @ 0x18010A480 (RaiseFailFastException.c)
 *     WerpGetDebugger @ 0x1801218D0 (WerpGetDebugger.c)
 *     BasepIsDebugPortPresent @ 0x180125184 (BasepIsDebugPortPresent.c)
 *     DbgPrint_0 @ 0x180126DE0 (DbgPrint_0.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsBasepReportFaultPresent @ 0x180129C60 (IsBasepReportFaultPresent.c)
 *     BasepIsKernelDebuggerPresent @ 0x1801934E0 (BasepIsKernelDebuggerPresent.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LONG __stdcall UnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  _WORD *v2; // rdi
  PEXCEPTION_RECORD ExceptionRecord; // rax
  int v4; // eax
  __int64 (__fastcall *v5)(struct _EXCEPTION_POINTERS *); // rax
  __int64 (__fastcall *v6)(struct _EXCEPTION_POINTERS *); // rsi
  int v7; // eax
  LONG result; // eax
  int v9; // esi
  HMODULE Library; // r13
  ULONG LastErrorValue; // ecx
  _DWORD *v12; // rax
  __int64 v13; // rcx
  PEXCEPTION_RECORD v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  ULONG v17; // eax
  int v18; // esi
  ULONG Response; // [rsp+30h] [rbp-B8h] BYREF
  int v20; // [rsp+34h] [rbp-B4h]
  int v21; // [rsp+38h] [rbp-B0h]
  LONG v22; // [rsp+3Ch] [rbp-ACh]
  _QWORD ProcessInformation[3]; // [rsp+40h] [rbp-A8h] BYREF
  ULONG v24; // [rsp+58h] [rbp-90h]
  _BYTE JobInformation[16]; // [rsp+60h] [rbp-88h] BYREF
  int v26; // [rsp+70h] [rbp-78h]
  unsigned __int64 Parameters[4]; // [rsp+A0h] [rbp-48h] BYREF

  ProcessInformation[2] = ExceptionInfo;
  Response = 6;
  memset_0(JobInformation, 0, 0x40uLL);
  v2 = 0LL;
  ProcessInformation[0] = 0LL;
  ExceptionRecord = ExceptionInfo->ExceptionRecord;
  if ( (ExceptionInfo->ExceptionRecord->ExceptionFlags & 0x10) != 0 )
    return 0;
  v22 = 1;
  if ( ExceptionRecord->ExceptionCode == -1073740791
    && ((unsigned int)BasepIsKernelDebuggerPresent() || (unsigned int)BasepIsDebugPortPresent()) )
  {
    DbgPrint_0("\r\nSTATUS_STACK_BUFFER_OVERRUN encountered\r\n");
    __debugbreak();
  }
  if ( (unsigned __int8)IsBasepReportFaultPresent() )
    v4 = CheckForReadOnlyResourceFilter(ExceptionInfo);
  else
    v4 = 0;
  if ( v4 == -1 )
    return -1;
  if ( (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  if ( RtlKnownExceptionFilter(ExceptionInfo) != -1 )
  {
    LODWORD(ProcessInformation[0]) = 8;
    NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessFaultInformation, ProcessInformation, 8u);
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
  ProcessInformation[0] = 1LL;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessFaultInformation, ProcessInformation, 8u);
  if ( BasepIsSecureProcess )
    return 0;
  if ( (GetErrorMode() & 2) != 0
    || (RtlGetThreadErrorMode() & 0x20) != 0
    || NtQueryInformationJobObject(0LL, JobObjectBasicLimitInformation, JobInformation, 0x40u, 0LL) >= 0
    && (v26 & 0x400) != 0 )
  {
    return 1;
  }
  v9 = 4;
  v20 = 4;
  if ( (unsigned __int8)IsBasepReportFaultPresent() )
  {
    v21 = 0;
    Library = LoadLibraryExW(L"ext-ms-win-kernel32-errorhandling-l1-1-0.dll", 0LL, 0);
    LastErrorValue = 0;
    if ( !Library )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      v24 = LastErrorValue;
      v9 = v20;
    }
    if ( !LastErrorValue || LastErrorValue == 126 )
    {
      v9 = BasepReportFault(ExceptionInfo, 1LL);
      v20 = v9;
      v21 = 1;
    }
    if ( Library )
      FreeLibrary(Library);
    if ( v9 == 3 || (unsigned int)(v9 - 9) <= 1 || !v21 )
      RaiseFailFastException(ExceptionInfo->ExceptionRecord, ExceptionInfo->ContextRecord, 0);
  }
  if ( v9 == 8 || v9 == 6 && (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  if ( v9 != 4 )
    goto LABEL_81;
  v12 = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x250uLL, 0x1000u, 4u, 0xFFFFFFFF);
  v2 = v12;
  ProcessInformation[1] = v12;
  if ( !v12 )
    return 0;
  *v12 &= ~1u;
  if ( (unsigned __int8)IsBasepReportFaultPresent() && ((int)WerpGetDebugger(v13, v2) < 0 || !v2[2]) )
    *(_DWORD *)v2 &= ~1u;
  if ( (*(_BYTE *)v2 & 2) == 0 )
  {
    v14 = ExceptionInfo->ExceptionRecord;
    Parameters[0] = ExceptionInfo->ExceptionRecord->ExceptionCode;
    Parameters[1] = (unsigned __int64)v14->ExceptionAddress;
    if ( v14->ExceptionCode == -1073741818 )
    {
      if ( v14->NumberParameters >= 3 )
      {
        v15 = v14->ExceptionInformation[2];
LABEL_61:
        Parameters[2] = v15;
        if ( v14->NumberParameters < 2 )
          v16 = 0LL;
        else
          v16 = v14->ExceptionInformation[1];
        Parameters[3] = v16;
        if ( (NtCurrentPeb()->NtGlobalFlag & 0x20000000) != 0 )
        {
          DbgPrint_0("\r\nUnhandled exception encountered\r\n");
          __debugbreak();
        }
        if ( (*(_BYTE *)v2 & 1) == 0 || (v17 = 2, BasepAlreadyHadHardError) )
          v17 = 1;
        if ( (NtRaiseHardError(-805306044, 4u, 0, Parameters, v17, &Response) & 0xC0000000) == 0xC0000000 )
          Response = 6;
        goto LABEL_71;
      }
    }
    else if ( v14->NumberParameters )
    {
      v15 = v14->ExceptionInformation[0];
      goto LABEL_61;
    }
    v15 = 0LL;
    goto LABEL_61;
  }
LABEL_71:
  if ( (*(_BYTE *)v2 & 1) != 0 && (Response == 3 || (*(_BYTE *)v2 & 2) != 0) )
  {
    if ( BasepAlreadyHadHardError )
    {
LABEL_82:
      NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionInfo->ExceptionRecord->ExceptionCode);
      goto LABEL_83;
    }
    if ( !byte_1803B4024 )
    {
      v18 = -2147467259;
      if ( (unsigned __int8)IsBasepReportFaultPresent() )
        v18 = WerpLaunchAeDebug(
                -1LL,
                -2LL,
                (__int64)ExceptionInfo->ExceptionRecord,
                &ExceptionInfo->ContextRecord->P1Home,
                (__int64)v2);
      if ( v18 < 0 )
        BasepAlreadyHadHardError = 1;
      v22 = 0;
      goto LABEL_83;
    }
  }
LABEL_81:
  if ( BasepAlreadyHadHardError )
    goto LABEL_82;
LABEL_83:
  if ( v2 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v2, 0LL, 0x8000u);
  return v22;
}
