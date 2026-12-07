/*
 * XREFs of ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagTHREADINFO@@QEAU_FILE_IO_COMPLETION_INFORMATION@@W4tagQUEUE_COMPLETION_DRAINER@@@Z
 * Callers:
 *     ?xxxHandleQueueCompletion@@YA?AW4QueueCompletionStatus@@PEAUtagTHREADINFO@@JQEAU_FILE_IO_COMPLETION_INFORMATION@@W4tagQUEUE_COMPLETION_DRAINER@@@Z
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     xxxDrainQueueCompletions
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     xxxSendMessage
 */

ULONG64 __fastcall xxxHandleCoreMessagingQueueCompletion(__int64 a1, ULONG64 *a2, int a3)
{
  __int64 v5; // rdi
  __int64 *v6; // rsi
  __int64 *v7; // rcx
  __int64 v8; // r14
  struct tagQMSG *v9; // rax
  ULONG64 v10; // rbx
  _QWORD *v11; // rcx
  ULONG64 result; // rax
  __int128 v13; // [rsp+50h] [rbp-38h] BYREF
  __int64 v14; // [rsp+60h] [rbp-28h]

  v13 = 0LL;
  v14 = 0LL;
  v5 = 0LL;
  v6 = (__int64 *)((char *)KeGetPcr()->NtTib.Self[45].StackLimit + 8);
  v7 = v6;
  if ( (unsigned __int64)v6 >= MmUserProbeAddress )
  {
    v7 = (__int64 *)MmUserProbeAddress;
  }
  v8 = *v7;
  if ( a3 && !v8 )
  {
    v9 = _PostTransformableMessageExtended(*(struct tagWND **)(a1 + 1512), 0x60u, 1uLL, 0LL, 0LL, 1);
    if ( v9 < MmSystemRangeStart )
    {
      if ( (_DWORD)v9 )
      {
        goto LABEL_7;
      }
    }
    else if ( v9 )
    {
      goto LABEL_7;
    }
    ThreadLock(*(_QWORD *)(a1 + 1512), (__int64)&v13);
    xxxSendMessage(*(_QWORD *)(a1 + 1512), 96LL, 2LL);
    ThreadUnlock1();
  }
LABEL_7:
  v10 = *a2;
  if ( !PsGetCurrentProcessWow64Process() )
  {
    v5 = 3LL;
  }
  if ( (v5 & *a2) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v11 = (_QWORD *)v10;
  result = MmUserProbeAddress;
  if ( v10 >= MmUserProbeAddress )
  {
    v11 = (_QWORD *)MmUserProbeAddress;
  }
  *v11 = v8;
  if ( (unsigned __int64)v6 >= MmUserProbeAddress )
  {
    v6 = (__int64 *)MmUserProbeAddress;
  }
  *v6 = v10;
  return result;
}
