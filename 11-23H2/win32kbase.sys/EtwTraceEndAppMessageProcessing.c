/*
 * XREFs of EtwTraceEndAppMessageProcessing
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cd_EtwWriteTransfer
 */

void __fastcall EtwTraceEndAppMessageProcessing(int a1)
{
  char CallbackCount; // al
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // [rsp+20h] [rbp-18h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    CallbackCount = GetCallbackCount();
    LODWORD(v5) = a1;
    McTemplateK0cd_EtwWriteTransfer(v3, &EndAppMessageProcessing, v4, CallbackCount, v5);
  }
}
