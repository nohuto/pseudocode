/*
 * XREFs of EtwTraceBeginAppMessageProcessing
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cdqq_EtwWriteTransfer
 */

void __fastcall EtwTraceBeginAppMessageProcessing(char a1, char a2, __int64 a3)
{
  int v5; // ebx
  char CallbackCount; // al
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8

  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    v5 = *(_DWORD *)(a3 + 8);
    CallbackCount = GetCallbackCount();
    McTemplateK0cdqq_EtwWriteTransfer(v8, v7, v9, CallbackCount, a1, a2, v5);
  }
}
