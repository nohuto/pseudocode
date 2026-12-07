/*
 * XREFs of EtwTraceRetrievePostMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cppppqqq_EtwWriteTransfer
 */

void __fastcall EtwTraceRetrievePostMessage(__int64 a1, char a2)
{
  char v3; // si
  int v4; // ebx
  __int64 v5; // rdi
  char CallbackCount; // al
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+38h] [rbp-30h]
  int v11; // [rsp+40h] [rbp-28h]

  v3 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x800) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 48);
    v5 = *(_QWORD *)(a1 + 16);
    CallbackCount = GetCallbackCount();
    McTemplateK0cppppqqq_EtwWriteTransfer(v7, &RetrievePostMessage, v8, CallbackCount, v3, v5, v9, v10, v11, v4, a2);
  }
}
