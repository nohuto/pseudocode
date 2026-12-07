/*
 * XREFs of EtwTraceInputQueueLockedPeekRecursion
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cpq_EtwWriteTransfer
 */

void __fastcall EtwTraceInputQueueLockedPeekRecursion(__int64 a1)
{
  char v1; // di
  PETHREAD *v2; // rcx
  char ThreadId; // bl
  char CallbackCount; // al
  __int64 v5; // rcx
  __int64 v6; // r8

  v1 = a1;
  v2 = *(PETHREAD **)(a1 + 72);
  if ( v2 )
  {
    ThreadId = (unsigned __int8)PsGetThreadId(*v2);
  }
  else
  {
    ThreadId = 0;
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    CallbackCount = GetCallbackCount();
    McTemplateK0cpq_EtwWriteTransfer(v5, &InputQueueLockedPeekRecursion, v6, CallbackCount, v1, ThreadId);
  }
}
