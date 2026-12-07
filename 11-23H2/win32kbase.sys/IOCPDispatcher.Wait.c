/*
 * XREFs of ?Wait@IOCPDispatcher@@QEAAJPEAT_LARGE_INTEGER@@EPEAU_FILE_IO_COMPLETION_INFORMATION@@@Z
 * Callers:
 *     UserKSTWait
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS __fastcall IOCPDispatcher::Wait(
        HANDLE *this,
        union _LARGE_INTEGER *a2,
        BOOLEAN a3,
        struct _FILE_IO_COMPLETION_INFORMATION *a4)
{
  char v9; // al
  ULONG NumEntriesRemoved[6]; // [rsp+40h] [rbp-18h] BYREF

  NumEntriesRemoved[0] = 0;
  *(_OWORD *)&a4->KeyContext = 0LL;
  *(_OWORD *)&a4->IoStatusBlock.Status = 0LL;
  if ( !PsIsThreadTerminating(KeGetCurrentThread()) )
  {
    return ZwRemoveIoCompletionEx(this[363], a4, 1u, NumEntriesRemoved, a2, a3);
  }
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 2u;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      2u,
      2u,
      0x19u,
      &WPP_6e321a902f9d36eb099a581dd6c4de5f_Traceguids);
  }
  return STATUS_THREAD_IS_TERMINATING;
}
