/*
 * XREFs of EtwTraceQueueMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     McTemplateK0cppppqq_EtwWriteTransfer
 *     McTemplateK0cppqp_EtwWriteTransfer
 *     McTemplateK0cpttttttpppqq_EtwWriteTransfer
 *     McTemplateK0qqsp_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall EtwTraceQueueMessage(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // r15d
  int v4; // ebp
  __int64 v5; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // r14d
  __int64 v11; // r8
  __int64 CurrentProcess; // r15
  char ThreadId; // r12
  const char *v14; // rbp
  const char *ProcessImageFileName; // rcx
  __int64 v16; // rax
  int v17; // ecx
  int v18; // r15d
  char v19; // bp
  __int64 v20; // r14
  __int64 v21; // rbx
  char CallbackCount; // al
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // ecx
  int v26; // r12d
  char v27; // bp
  __int64 v28; // r14
  __int64 v29; // rbx
  char v30; // al
  __int64 v31; // rbx
  __int64 v32; // rdi
  char v33; // al
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // [rsp+28h] [rbp-80h]
  int v37; // [rsp+30h] [rbp-78h]

  LOBYTE(v1) = 0;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    if ( !IS_USERCRIT_OWNED_AT_ALL() )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v5 = 0LL;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v5 = *ThreadWin32Thread;
    }
    v10 = -1;
    CurrentProcess = PsGetCurrentProcess(v8, v7, v9);
    if ( v5 )
    {
      ThreadId = (unsigned __int8)PsGetThreadId(*(PETHREAD *)v5);
    }
    else
    {
      ThreadId = -1;
    }
    v14 = (const char *)&unk_1C025AA58;
    if ( CurrentProcess )
    {
      ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
    }
    else
    {
      ProcessImageFileName = (const char *)&unk_1C025AA58;
    }
    if ( (Microsoft_Windows_Win32kEnableBits & 0x2000000000LL) != 0 )
    {
      if ( ProcessImageFileName )
      {
        v14 = ProcessImageFileName;
      }
      if ( v5 )
      {
        v16 = *(_QWORD *)(v5 + 432);
        if ( v16 )
        {
          v10 = *(_DWORD *)(v16 + 56);
        }
      }
      McTemplateK0qqsp_EtwWriteTransfer(
        (__int64)ProcessImageFileName,
        *(_QWORD *)(a1 + 16),
        v11,
        v10,
        ThreadId,
        v14,
        *(_QWORD *)(a1 + 16));
    }
  }
  v3 = *(_DWORD *)(a1 + 100);
  if ( (v3 & 4) != 0 )
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 0x800) == 0 )
    {
      return;
    }
    v17 = *(_DWORD *)(a1 + 24);
    v18 = *(_DWORD *)(a1 + 48);
    if ( (unsigned int)(v17 - 581) <= 2 )
    {
      v19 = *(_DWORD *)(a1 + 24);
      if ( v17 == 582 || v17 == 581 || v17 == 583 )
      {
        v20 = *(_QWORD *)(a1 + 40);
        v1 = *(_QWORD *)(a1 + 32);
        goto LABEL_36;
      }
    }
    else
    {
      v19 = 0;
    }
    LOBYTE(v20) = 0;
LABEL_36:
    v21 = *(_QWORD *)(a1 + 16);
    CallbackCount = GetCallbackCount();
    McTemplateK0cppppqq_EtwWriteTransfer(v23, &QueuePostMessage, v24, CallbackCount, a1, v21, v1, v20, v19, v18);
    return;
  }
  if ( (v3 & 8) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 96);
    if ( v4 )
    {
      if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
      {
        v31 = *(_QWORD *)(a1 + 16);
        v32 = *(_QWORD *)(a1 + 104);
        v33 = GetCallbackCount();
        McTemplateK0cppqp_EtwWriteTransfer(v34, &QueueEventMessage, v35, v33, a1, v32, v4, v31);
      }
      return;
    }
    if ( (Microsoft_Windows_Win32kEnableBits & 0x1000) == 0 )
    {
      return;
    }
    v25 = *(_DWORD *)(a1 + 24);
    v26 = *(_DWORD *)(a1 + 48);
    if ( (unsigned int)(v25 - 581) <= 2 )
    {
      v27 = *(_DWORD *)(a1 + 24);
      if ( v25 == 582 || v25 == 581 || v25 == 583 )
      {
        v28 = *(_QWORD *)(a1 + 40);
        v1 = *(_QWORD *)(a1 + 32);
        goto LABEL_44;
      }
    }
    else
    {
      v27 = 0;
    }
    LOBYTE(v28) = 0;
LABEL_44:
    v29 = *(_QWORD *)(a1 + 16);
    v30 = GetCallbackCount();
    McTemplateK0cpttttttpppqq_EtwWriteTransfer(
      (unsigned int)-__CFSHR__(v3, 7),
      &QueueInputMessage,
      (unsigned int)-__CFSHR__(v3, 8),
      v30,
      a1,
      v36,
      v37,
      -__CFSHR__(v3, 6),
      -__CFSHR__(v3, 7),
      -__CFSHR__(v3, 5),
      -__CFSHR__(v3, 8),
      v29,
      v1,
      v28,
      v27,
      v26);
  }
}
