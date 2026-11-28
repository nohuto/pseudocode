/*
 * XREFs of CreateRemoteThreadEx @ 0x1800CB790
 * Callers:
 *     CreateRemoteThread @ 0x18018E240 (CreateRemoteThread.c)
 *     CreateThread @ 0x18018E290 (CreateThread.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepConvertWin32AttributeList @ 0x1800CBFDC (BasepConvertWin32AttributeList.c)
 *     GetModuleHandleA @ 0x1800CDA90 (GetModuleHandleA.c)
 *     DbgPrint_0 @ 0x180126DE0 (DbgPrint_0.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateRemoteThreadEx(
        HANDLE hProcess,
        LPSECURITY_ATTRIBUTES lpThreadAttributes,
        SIZE_T dwStackSize,
        LPTHREAD_START_ROUTINE lpStartAddress,
        LPVOID lpParameter,
        DWORD dwCreationFlags,
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        LPDWORD lpThreadId)
{
  void *v10; // rbx
  LPVOID lpSecurityDescriptor; // rdx
  _OBJECT_ATTRIBUTES *v12; // r15
  __int64 v13; // rax
  char v14; // di
  NTSTATUS InformationActivationContext; // eax
  int v16; // edi
  ULONG v17; // ecx
  SIZE_T MaximumStackSize; // rax
  SIZE_T StackSize; // rdx
  HMODULE ModuleHandleA; // rax
  FARPROC CsrCreateRemoteThread; // rax
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  int v25; // ecx
  NTSTATUS InformationProcess; // eax
  NTSTATUS v27; // ecx
  char v28; // [rsp+F0h] [rbp-618h]
  char v29; // [rsp+F1h] [rbp-617h]
  int v30; // [rsp+F8h] [rbp-610h]
  HANDLE ThreadHandle; // [rsp+100h] [rbp-608h] BYREF
  unsigned int v32; // [rsp+108h] [rbp-600h] BYREF
  ULONG v33; // [rsp+10Ch] [rbp-5FCh] BYREF
  HANDLE TargetHandle; // [rsp+110h] [rbp-5F8h] BYREF
  PVOID Context[2]; // [rsp+118h] [rbp-5F0h] BYREF
  PTEB Teb; // [rsp+128h] [rbp-5E0h] BYREF
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+130h] [rbp-5D8h] BYREF
  ULONG SuspendCount; // [rsp+138h] [rbp-5D0h] BYREF
  PUSER_THREAD_START_ROUTINE StartRoutine; // [rsp+140h] [rbp-5C8h] BYREF
  __int128 v40; // [rsp+148h] [rbp-5C0h] BYREF
  __int128 v41; // [rsp+158h] [rbp-5B0h]
  LPVOID v42; // [rsp+168h] [rbp-5A0h]
  __int64 v43; // [rsp+170h] [rbp-598h]
  SIZE_T v44; // [rsp+178h] [rbp-590h]
  PVOID Argument; // [rsp+180h] [rbp-588h]
  __int128 v46; // [rsp+188h] [rbp-580h] BYREF
  _OWORD ProcessInformation[2]; // [rsp+198h] [rbp-570h] BYREF
  HANDLE v48; // [rsp+1B8h] [rbp-550h]
  int v49; // [rsp+1C0h] [rbp-548h]
  _BYTE v50[32]; // [rsp+1D0h] [rbp-538h] BYREF
  int v51; // [rsp+1F0h] [rbp-518h]
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+210h] [rbp-4F8h] BYREF
  __int64 v53; // [rsp+238h] [rbp-4D0h]
  __int64 v54; // [rsp+240h] [rbp-4C8h]
  PTEB *p_Teb; // [rsp+248h] [rbp-4C0h]
  __int64 v56; // [rsp+250h] [rbp-4B8h]
  _BYTE v57[1128]; // [rsp+258h] [rbp-4B0h] BYREF

  StartRoutine = (PUSER_THREAD_START_ROUTINE)lpStartAddress;
  v44 = dwStackSize;
  Argument = lpParameter;
  v29 = 0;
  *(_OWORD *)Context = 0LL;
  v10 = 0LL;
  Stack = 0LL;
  v46 = 0LL;
  AttributeList.TotalLength = 0LL;
  memset_0(v57, 0, 0x460uLL);
  ThreadHandle = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  LODWORD(v43) = 0;
  SuspendCount = 0;
  memset_0(v50, 0, 0x40uLL);
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  v48 = 0LL;
  v49 = 0;
  Teb = 0LL;
  v33 = 0;
  if ( (dwCreationFlags & 0xFFFEFFFB) != 0 )
  {
    v27 = -1073741811;
    goto LABEL_73;
  }
  if ( lpThreadAttributes )
  {
    lpSecurityDescriptor = lpThreadAttributes->lpSecurityDescriptor;
    v25 = lpThreadAttributes->bInheritHandle ? 2 : 0;
    LODWORD(v40) = 48;
    *((_QWORD *)&v40 + 1) = 0LL;
    DWORD2(v41) = v25;
    *(_QWORD *)&v41 = 0LL;
    v42 = lpSecurityDescriptor;
    v43 = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(&v40);
    v12 = (_OBJECT_ATTRIBUTES *)&v40;
  }
  else
  {
    v12 = 0LL;
  }
  AttributeList.Attributes[0].Attribute = 65539LL;
  AttributeList.Attributes[0].Size = 16LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  AttributeList.Attributes[0].Value = (ULONG_PTR)&v46;
  v53 = 65540LL;
  v54 = 8LL;
  v56 = 0LL;
  p_Teb = &Teb;
  v13 = 2LL;
  v32 = 2;
  if ( lpAttributeList )
  {
    LOBYTE(lpSecurityDescriptor) = 1;
    InformationProcess = BasepConvertWin32AttributeList(
                           (_DWORD)lpAttributeList,
                           (_DWORD)lpSecurityDescriptor,
                           (unsigned int)&v33,
                           0,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           (__int64)&AttributeList,
                           (__int64)&v32);
    if ( InformationProcess < 0 )
    {
LABEL_61:
      v27 = InformationProcess;
LABEL_73:
      BaseSetLastNTError(v27);
      return 0LL;
    }
    v13 = v32;
  }
  AttributeList.TotalLength = 32 * v13 + 8;
  TargetHandle = 0LL;
  v14 = 1;
  if ( hProcess != (HANDLE)-1LL )
  {
    if ( NtDuplicateObject(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           hProcess,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &TargetHandle,
           0x402u,
           0,
           0) >= 0 )
      hProcess = TargetHandle;
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
    v30 = InformationProcess;
    if ( InformationProcess >= 0 )
    {
      if ( v48 == NtCurrentTeb()->ClientId.UniqueProcess )
        goto LABEL_6;
      v14 = 0;
      InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageInformation, v50, 0x40u, 0LL);
      v30 = InformationProcess;
      if ( InformationProcess >= 0 )
      {
        if ( (unsigned int)(v51 - 2) <= 1 )
          goto LABEL_6;
        InformationProcess = -1073741823;
        v30 = -1073741823;
      }
    }
    if ( TargetHandle )
    {
      NtClose(TargetHandle);
      InformationProcess = v30;
    }
    goto LABEL_61;
  }
LABEL_6:
  if ( v14 )
  {
    InformationActivationContext = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, Context, 0x10uLL, 0LL);
    v16 = InformationActivationContext;
    if ( InformationActivationContext < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlQueryInformationActivationContext() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        InformationActivationContext);
      goto LABEL_40;
    }
    if ( byte_1803B4024 || NtCurrentTeb()->SubProcessTag || Context[0] && ((__int64)Context[1] & 1) == 0 )
    {
      v28 = 1;
      goto LABEL_14;
    }
  }
  v28 = 0;
  if ( (dwCreationFlags & 4) != 0 )
  {
LABEL_14:
    v17 = 1;
    goto LABEL_15;
  }
  v17 = 0;
  v28 = 0;
LABEL_15:
  v33 = v17;
  MaximumStackSize = 0LL;
  StackSize = v44;
  if ( (dwCreationFlags & 0x10000) != 0 )
  {
    MaximumStackSize = v44;
    StackSize = 0LL;
  }
  v16 = NtCreateThreadEx(
          &ThreadHandle,
          0x1FFFFFu,
          v12,
          hProcess,
          StartRoutine,
          Argument,
          v17,
          0LL,
          StackSize,
          MaximumStackSize,
          &AttributeList);
  if ( v16 < 0 )
    goto LABEL_40;
  if ( !v28 )
    goto LABEL_19;
  if ( NtCurrentTeb()->SubProcessTag )
    Teb->SubProcessTag = NtCurrentTeb()->SubProcessTag;
  if ( Context[0] && ((__int64)Context[1] & 1) == 0 )
  {
    StartRoutine = 0LL;
    v22 = RtlAllocateActivationContextStack(&Stack);
    v16 = v22;
    if ( v22 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlAllocateActivationContextStack() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        v22);
      goto LABEL_40;
    }
    Teb->ActivationContextStackPointer = Stack;
    v23 = RtlActivateActivationContextEx(1u, Teb, Context[0], (PULONG_PTR)&StartRoutine);
    v16 = v23;
    if ( v23 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlActivateActivationContextEx() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        v23);
      goto LABEL_40;
    }
    v29 = 1;
  }
  if ( !byte_1803B4024
    || (ModuleHandleA = GetModuleHandleA("csrsrv"),
        (CsrCreateRemoteThread = GetProcAddress(ModuleHandleA, "CsrCreateRemoteThread")) == 0LL)
    || (v16 = ((__int64 (__fastcall *)(HANDLE, __int128 *))CsrCreateRemoteThread)(ThreadHandle, &v46), v16 >= 0) )
  {
LABEL_19:
    if ( lpThreadId )
      *lpThreadId = DWORD2(v46);
    if ( v28 && (dwCreationFlags & 4) == 0 )
      NtResumeThread(ThreadHandle, &SuspendCount);
  }
LABEL_40:
  if ( Context[0] )
    RtlReleaseActivationContext(Context[0]);
  if ( TargetHandle )
    NtClose(TargetHandle);
  if ( v16 >= 0 )
    return ThreadHandle;
  if ( v29 && Context[0] )
    RtlReleaseActivationContext(Context[0]);
  if ( Stack )
    RtlFreeActivationContextStack(Stack);
  if ( ThreadHandle )
  {
    NtTerminateThread(ThreadHandle, v16);
    NtClose(ThreadHandle);
  }
  BaseSetLastNTError(v16);
  return v10;
}
