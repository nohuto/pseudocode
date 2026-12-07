/*
 * XREFs of HMChangeOwnerPheProcessWorker
 * Callers:
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 *     HMChangeOwnerPheProcess
 *     HMChangeOwnerProcess
 *     HMChangeOwnerProcessWorker
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?HmgpIncProcessHandleCountEx@@YAXPEAU_W32PROCESS@@@Z
 *     EtwTraceUserUpdateHandleOwner
 */

__int64 __fastcall HMChangeOwnerPheProcessWorker(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r13
  __int64 v5; // rax
  __int64 v6; // r12
  __int64 v7; // rsi
  __int64 v8; // rdi
  struct _W32PROCESS *v9; // rbx
  struct _W32PROCESS *v10; // rbx
  struct _W32PROCESS *v11; // rbx
  HANDLE ProcessId; // rax
  unsigned __int8 v13; // cl
  __int64 v14; // rdx
  int EtwUserHandleType; // eax
  int v16; // r8d
  __int64 result; // rax
  struct Gre::Base::SESSION_GLOBALS *v18; // [rsp+50h] [rbp+30h] BYREF

  v2 = gpKernelHandleTable;
  v5 = (unsigned int)((a1 - (__int64)qword_1C0285EA8) >> 5);
  v6 = 3 * v5;
  v7 = *((_QWORD *)gpKernelHandleTable + 3 * v5 + 1);
  v8 = *((_QWORD *)gpKernelHandleTable + 3 * v5);
  --*(_DWORD *)(v7 + 68);
  if ( *(_BYTE *)(a1 + 24) == 3 && (*(_DWORD *)(v8 + 80) & 8) == 0 && v7 != *(_QWORD *)(a2 + 432) )
  {
    if ( *(_QWORD *)(v8 + 88) )
    {
      MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v18);
      --*(_DWORD *)(v7 + 60);
      MLOCKFAST::~MLOCKFAST(&v18);
      v9 = *(struct _W32PROCESS **)(a2 + 432);
      MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v18);
      HmgpIncProcessHandleCountEx(v9);
      MLOCKFAST::~MLOCKFAST(&v18);
    }
    if ( *(_QWORD *)(v8 + 96) )
    {
      MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v18);
      --*(_DWORD *)(v7 + 60);
      MLOCKFAST::~MLOCKFAST(&v18);
      v10 = *(struct _W32PROCESS **)(a2 + 432);
      MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v18);
      HmgpIncProcessHandleCountEx(v10);
      MLOCKFAST::~MLOCKFAST(&v18);
    }
    if ( *(_QWORD *)(v8 + 128) )
    {
      MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v18);
      --*(_DWORD *)(v7 + 60);
      MLOCKFAST::~MLOCKFAST(&v18);
      v11 = *(struct _W32PROCESS **)(a2 + 432);
      MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v18);
      HmgpIncProcessHandleCountEx(v11);
      MLOCKFAST::~MLOCKFAST(&v18);
    }
  }
  *(_QWORD *)(v8 + 16) = 0LL;
  if ( (*((_BYTE *)&unk_1C0239D6C + 24 * *(unsigned __int8 *)(a1 + 24)) & 4) != 0 )
  {
    *(_QWORD *)(v8 + 24) = *(_QWORD *)(a2 + 432);
  }
  v2[v6 + 1] = *(_QWORD *)(a2 + 432);
  ProcessId = PsGetProcessId(**(PEPROCESS **)(a2 + 432));
  v13 = *(_BYTE *)(a1 + 24);
  *(_QWORD *)(a1 + 8) = ProcessId;
  EtwUserHandleType = GetEtwUserHandleType(v13, v14, (unsigned int)ProcessId & 0xFFFFFFFC);
  EtwTraceUserUpdateHandleOwner(*(_QWORD *)v2[v6], EtwUserHandleType, v16);
  result = v2[v6 + 1];
  ++*(_DWORD *)(result + 68);
  return result;
}
