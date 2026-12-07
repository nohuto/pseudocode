/*
 * XREFs of EtwTraceEndRetrieveSendMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cp_EtwWriteTransfer
 */

void __fastcall EtwTraceEndRetrieveSendMessage(__int64 a1)
{
  char CallbackCount; // al
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( (Microsoft_Windows_Win32kEnableBits & 0x800) != 0 )
  {
    CallbackCount = GetCallbackCount();
    McTemplateK0cp_EtwWriteTransfer(v3, &EndRetrieveSendMessage, v4, CallbackCount, a1);
  }
}
