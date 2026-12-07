/*
 * XREFs of EtwTraceBeginRetrieveSendMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cppppqq_EtwWriteTransfer
 */

void __fastcall EtwTraceBeginRetrieveSendMessage(__int64 a1)
{
  char v1; // bl
  __int64 *v2; // rax
  int v3; // esi
  __int64 v4; // rdi
  char CallbackCount; // al
  __int64 v6; // rcx
  __int64 v7; // r8

  v1 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x800) != 0 )
  {
    v2 = *(__int64 **)(a1 + 112);
    v3 = *(_DWORD *)(a1 + 80);
    if ( v2 )
    {
      v4 = *v2;
    }
    else
    {
      LOBYTE(v4) = 0;
    }
    CallbackCount = GetCallbackCount();
    McTemplateK0cppppqq_EtwWriteTransfer(v6, &BeginRetrieveSendMessage, v7, CallbackCount, v1, v4, 0, 0, 0, v3);
  }
}
