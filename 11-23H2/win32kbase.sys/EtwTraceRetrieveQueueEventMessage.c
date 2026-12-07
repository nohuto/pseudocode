/*
 * XREFs of EtwTraceRetrieveQueueEventMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cppqp_EtwWriteTransfer
 */

void __fastcall EtwTraceRetrieveQueueEventMessage(__int64 a1)
{
  char v1; // bp
  __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // rsi
  char CallbackCount; // al
  __int64 v6; // rcx
  __int64 v7; // r8

  v1 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    v3 = *(_DWORD *)(a1 + 96);
    v4 = *(_QWORD *)(a1 + 104);
    CallbackCount = GetCallbackCount();
    McTemplateK0cppqp_EtwWriteTransfer(v6, &RetrieveQueueEventMessage, v7, CallbackCount, v1, v4, v3, v2);
  }
}
