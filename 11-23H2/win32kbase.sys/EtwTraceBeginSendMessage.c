/*
 * XREFs of EtwTraceBeginSendMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cppppqqqqq_EtwWriteTransfer
 */

void __fastcall EtwTraceBeginSendMessage(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rdi
  char ThreadId; // bp
  int v7; // r15d
  __int64 *v8; // rcx
  int v9; // r14d
  char CallbackCount; // al
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // [rsp+30h] [rbp-58h]
  int v15; // [rsp+38h] [rbp-50h]
  int v16; // [rsp+40h] [rbp-48h]

  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x400000000400000LL) != 0 )
  {
    LOBYTE(v4) = 1;
    if ( (unsigned __int8)(byte_1C0279068 - 1) > 2u
      && (qword_1C0279050 & 0x400000000400000LL) != 0
      && (qword_1C0279058 & 0x400000000400000LL) == qword_1C0279058 )
    {
      LOBYTE(v5) = 0;
      if ( a2 )
      {
        if ( a3 && *(_DWORD *)(a3 + 36) )
        {
          LOBYTE(v4) = 3;
        }
      }
      else
      {
        v4 = a3 != 0 ? 2 : 0;
      }
      if ( (Microsoft_Windows_Win32kEnableBits & 0x800) != 0 )
      {
        ThreadId = (unsigned __int8)PsGetThreadId(**(PETHREAD **)(a1 + 40));
        v7 = *(_DWORD *)(a1 + 80);
        v8 = *(__int64 **)(a1 + 112);
        v9 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 432LL) + 56LL);
        if ( v8 )
        {
          v5 = *v8;
        }
        CallbackCount = GetCallbackCount();
        McTemplateK0cppppqqqqq_EtwWriteTransfer(
          v12,
          v11,
          v13,
          CallbackCount,
          a1,
          v5,
          v14,
          v15,
          v16,
          v7,
          v4,
          v9,
          ThreadId);
      }
    }
  }
}
