/*
 * XREFs of EtwTraceRetrievePseudoMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cppppqqq_EtwWriteTransfer
 */

void __fastcall EtwTraceRetrievePseudoMessage(char a1, __int64 *a2, int a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  char CallbackCount; // al
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // [rsp+30h] [rbp-38h]
  int v11; // [rsp+38h] [rbp-30h]
  int v12; // [rsp+40h] [rbp-28h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x2000) != 0 )
  {
    v5 = *((_DWORD *)a2 + 8);
    v6 = *a2;
    CallbackCount = GetCallbackCount();
    McTemplateK0cppppqqq_EtwWriteTransfer(
      v8,
      &RetrievePseudoMessage,
      v9,
      CallbackCount,
      a1,
      v6,
      v10,
      v11,
      v12,
      v5,
      a3 != 0);
  }
}
