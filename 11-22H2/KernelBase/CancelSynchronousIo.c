/*
 * XREFs of CancelSynchronousIo @ 0x1801792E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall CancelSynchronousIo(HANDLE hThread)
{
  int v1; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-18h] BYREF

  v1 = NtCancelSynchronousIoFile(hThread, 0LL, &IoStatusBlock);
  if ( v1 >= 0 )
    return 1;
  sub_18002BF60(v1);
  return 0;
}
