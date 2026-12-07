/*
 * XREFs of EtwTraceBeginInjectMouse
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cddd_EtwWriteTransfer
 */

void __fastcall EtwTraceBeginInjectMouse(char a1, char a2, char a3)
{
  char CallbackCount; // al
  __int64 v7; // rcx
  __int64 v8; // r8

  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    CallbackCount = GetCallbackCount();
    McTemplateK0cddd_EtwWriteTransfer(v7, &BeginInjectMouse, v8, CallbackCount, a1, a2, a3);
  }
}
