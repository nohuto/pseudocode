/*
 * XREFs of xxxRemoveQueueCompletion
 * Callers:
 *     ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 *     NtUserRemoveQueueCompletion
 *     RawInputThread
 *     xxxDesktopThreadWaiter
 *     xxxMsgWaitForMultipleObjectsEx
 *     xxxWaitForDITMouseInjectionFlush
 * Callees:
 *     ?xxxHandleQueueCompletion@@YA?AW4QueueCompletionStatus@@PEAUtagTHREADINFO@@JQEAU_FILE_IO_COMPLETION_INFORMATION@@W4tagQUEUE_COMPLETION_DRAINER@@@Z
 */

__int64 xxxRemoveQueueCompletion()
{
  unsigned int v0; // ebx
  NTSTATUS v1; // eax
  int v2; // eax
  _FILE_IO_COMPLETION_INFORMATION v4; // [rsp+40h] [rbp-28h] BYREF
  ULONG v5; // [rsp+70h] [rbp+8h] BYREF
  LARGE_INTEGER v6; // [rsp+78h] [rbp+10h] BYREF

  v5 = 0;
  v6.QuadPart = 0LL;
  memset(&v4, 0, sizeof(v4));
  v0 = 1;
  v1 = ZwRemoveIoCompletionEx(*(HANDLE *)(gptiCurrent + 1472LL), &v4, 1u, &v5, &v6, 0);
  v2 = xxxHandleQueueCompletion(gptiCurrent, v1, (__int64)&v4, 1);
  if ( v2 == 3 )
  {
    ZwAssociateWaitCompletionPacket(
      *(HANDLE *)(gptiCurrent + 1496LL),
      *(HANDLE *)(gptiCurrent + 1472LL),
      *(HANDLE *)(gptiCurrent + 1488LL),
      0LL,
      (PVOID)1,
      0,
      0LL,
      0LL);
  }
  else if ( v2 == 4 )
  {
    return v0;
  }
  return 0;
}
