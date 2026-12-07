/*
 * XREFs of PfTStart
 * Callers:
 *     PfpParametersPropagate
 *     PfSetSuperfetchInformation
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     ObCloseHandle
 *     ObReferenceObjectByHandle
 *     PfFbBufferListAllocate
 *     PfFbBufferListUpdateMax
 *     PfpCreateEvent
 *     PfTAccessTracingStart
 *     PfTAllocateBuffers
 *     PfTCleanup
 *     PfTInitialize
 *     PsCreateSystemThreadEx
 *     PsEnumProcesses
 *     RtlInitUnicodeString
 */

__int64 __fastcall PfTStart(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // edi
  int SystemThread; // esi
  HANDLE v6; // rcx
  _SLIST_ENTRY *v7; // rcx
  _SLIST_ENTRY *v8; // rcx
  signed __int32 v10[8]; // [rsp+0h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+10h] BYREF
  PVOID Object; // [rsp+98h] [rbp+20h] BYREF

  Handle = 0LL;
  v3 = a3;
  DestinationString = 0LL;
  if ( (a3 & 1) != 0 && (xmmword_140C64E94 & 1) == 0 )
  {
    v3 = a3 & 0xFFFFFFFE;
  }
  if ( (v3 & 2) != 0 && (xmmword_140C64E94 & 1) == 0 && (_DWORD)qword_140C64EB0 != 1 && HIDWORD(qword_140C64EB0) != 1 )
  {
    v3 &= ~2u;
  }
  if ( (v3 & 1) != 0 )
  {
    SystemThread = PfTAllocateBuffers(a1 + 24, 0x8000u, 8u, 0x424C6650u);
    if ( SystemThread < 0 )
    {
      goto LABEL_30;
    }
    SystemThread = PfTAllocateBuffers(a1 + 64, 0x14028u, 2u, 0x54456650u);
    if ( SystemThread < 0 )
    {
      goto LABEL_30;
    }
    SystemThread = PsCreateSystemThreadEx(
                     (__int64)&Handle,
                     0x1FFFFF,
                     0LL,
                     0LL,
                     0LL,
                     (__int64)PfTLoggingWorker,
                     a1 + 104,
                     0LL,
                     0LL);
    if ( SystemThread < 0 )
    {
      goto LABEL_30;
    }
    Object = 0LL;
    ObReferenceObjectByHandle(Handle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, &Object, 0LL);
    v6 = Handle;
    *(_QWORD *)(a1 + 104) = Object;
    ObCloseHandle(v6, 0);
  }
  if ( (v3 & 3) != 0 && !*(_QWORD *)(a1 + 616) )
  {
    RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\SuperfetchTracesReady");
    SystemThread = PfpCreateEvent(&DestinationString, SynchronizationEvent, (PVOID *)(a1 + 616));
    if ( SystemThread < 0 )
    {
LABEL_30:
      PfTCleanup(a1, (__int64)&PfKernelGlobals);
      PfTInitialize((_QWORD *)a1, (unsigned __int64 *)&PfKernelGlobals, 1);
      return (unsigned int)SystemThread;
    }
  }
  if ( (v3 & 1) != 0 )
  {
    PfFbBufferListUpdateMax(a1 + 352, 0x100000);
    PfFbBufferListAllocate(v7, ((_DWORD)KeNumberProcessors_0 + 2) << 12, 2 * KeNumberProcessors_0 + 4);
  }
  if ( (v3 & 2) != 0 )
  {
    PfFbBufferListUpdateMax(a1 + 224, 0x1000000);
    PfFbBufferListAllocate(v8, ((_DWORD)KeNumberProcessors_0 + 7) << 15, 2 * KeNumberProcessors_0 + 14);
  }
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 560));
  if ( (v3 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 540) = HIDWORD(xmmword_140C64E94);
    if ( dword_140C65418 < (unsigned int)dword_140C6541C )
    {
      PfTAccessTracingStart(a1, (__int64)&PfKernelGlobals, 2);
    }
  }
  if ( (v3 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 548) = DWORD2(xmmword_140C64E94);
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 560));
  *(_DWORD *)(a1 + 8) |= v3;
  if ( (v3 & 1) != 0 )
  {
    _InterlockedOr(v10, 0);
    PsEnumProcesses((__int64 (__fastcall *)(__int64 *, __int64))PfCalculateProcessHash, 0LL);
    PfTAccessTracingStart(a1, (__int64)&PfKernelGlobals, 1);
  }
  return 0;
}
