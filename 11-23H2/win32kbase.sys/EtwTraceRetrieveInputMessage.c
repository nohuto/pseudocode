/*
 * XREFs of EtwTraceRetrieveInputMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cpppqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceRetrieveInputMessage(__int64 *a1, int a2)
{
  NTSTATUS result; // eax
  int v4; // edi
  __int64 v5; // rbx
  char CallbackCount; // al
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+38h] [rbp-20h]

  result = SharedUserData.TickCount.LowPart;
  v4 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *((_DWORD *)a1 + 8);
  if ( (Microsoft_Windows_Win32kEnableBits & 0x1000) != 0 )
  {
    v5 = *a1;
    CallbackCount = GetCallbackCount();
    return McTemplateK0cpppqqq_EtwWriteTransfer(a2 != 0, v7, v8, CallbackCount, v5, v9, v10, v11, v4, a2 != 0);
  }
  return result;
}
