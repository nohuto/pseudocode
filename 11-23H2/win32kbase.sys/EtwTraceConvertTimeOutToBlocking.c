/*
 * XREFs of EtwTraceConvertTimeOutToBlocking
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0c_EtwWriteTransfer
 */

void EtwTraceConvertTimeOutToBlocking()
{
  char CallbackCount; // al
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8

  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    CallbackCount = GetCallbackCount();
    McTemplateK0c_EtwWriteTransfer(v2, v1, v3, CallbackCount);
  }
}
