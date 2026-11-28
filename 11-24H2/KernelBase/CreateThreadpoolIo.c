/*
 * XREFs of CreateThreadpoolIo @ 0x1800C4F70
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     RaiseException @ 0x1800C5610 (RaiseException.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

PTP_IO __stdcall CreateThreadpoolIo(HANDLE fl, PTP_WIN32_IO_CALLBACK pfnio, PVOID pv, PTP_CALLBACK_ENVIRON pcbe)
{
  PTP_WIN32_IO_CALLBACK *Heap; // rax
  PTP_WIN32_IO_CALLBACK *v9; // rbx
  PTP_SIMPLE_CALLBACK FinalizationCallback; // rax
  NTSTATUS v11; // eax
  NTSTATUS v12; // ecx
  PTP_IO result; // rax
  PTP_WIN32_IO_CALLBACK *P; // [rsp+30h] [rbp-78h]
  TP_CALLBACK_ENVIRON_V3 CallbackEnviron; // [rsp+40h] [rbp-68h] BYREF
  PTP_IO IoReturn; // [rsp+B8h] [rbp+10h] BYREF

  *(&CallbackEnviron.Version + 1) = 0;
  memset_0(&CallbackEnviron, 0, 0x44uLL);
  IoReturn = 0LL;
  if ( !pfnio )
  {
    SetLastError_0(0x57u);
    RaiseException(0xC000000D, 0, 0, 0LL);
    return 0LL;
  }
  Heap = (PTP_WIN32_IO_CALLBACK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  v9 = Heap;
  P = Heap;
  if ( Heap )
  {
    *Heap = pfnio;
    if ( pcbe )
    {
      CallbackEnviron = *pcbe;
      FinalizationCallback = CallbackEnviron.FinalizationCallback;
    }
    else
    {
      CallbackEnviron.Version = 3;
      memset(&CallbackEnviron.Pool, 0, 52);
      FinalizationCallback = 0LL;
      CallbackEnviron.CallbackPriority = TP_CALLBACK_PRIORITY_NORMAL;
      CallbackEnviron.Size = 72;
    }
    v9[1] = (PTP_WIN32_IO_CALLBACK)FinalizationCallback;
    CallbackEnviron.FinalizationCallback = (PTP_SIMPLE_CALLBACK)&BasepTpIoFinalizationCallback;
    if ( CallbackEnviron.CleanupGroup && CallbackEnviron.CleanupGroupCancelCallback )
    {
      v9[2] = (PTP_WIN32_IO_CALLBACK)CallbackEnviron.CleanupGroupCancelCallback;
      CallbackEnviron.CleanupGroupCancelCallback = (PTP_CLEANUP_GROUP_CANCEL_CALLBACK)BasepTpIoCleanupCallback;
    }
    else
    {
      v9[2] = 0LL;
    }
    *v9 = pfnio;
    v9[3] = (PTP_WIN32_IO_CALLBACK)pv;
    v11 = TpAllocIoCompletion(&IoReturn, fl, BasepTpIoCallback, v9, &CallbackEnviron);
    if ( v11 >= 0 )
      goto LABEL_14;
    IoReturn = 0LL;
    v12 = v11;
  }
  else
  {
    v12 = -1073741801;
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v12);
LABEL_14:
  result = IoReturn;
  if ( !IoReturn )
  {
    if ( v9 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return IoReturn;
    }
  }
  return result;
}
