/*
 * XREFs of PspCatchCriticalBreak
 * Callers:
 *     PspExitThread
 *     PspTerminateAllThreads
 *     PspTerminateThreadByPointer
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     DbgPrompt
 *     KeBugCheckEx
 *     KiStackAttachProcess
 *     PsGetServerSiloState
 *     PsIsHostSilo
 *     PsTerminateServerSilo
 */

void __fastcall PspCatchCriticalBreak(__int64 a1, struct _KTHREAD *a2, __int64 a3, _EJOB *a4, NTSTATUS ExitStatus)
{
  __int64 v7; // rdx
  const CHAR *v8; // r8
  __int64 v9; // r9
  char v10; // al
  char v11; // bl
  _KPROCESS *Process; // rsi
  _KPROCESS *v13; // rbp
  CHAR Response[8]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v15[3]; // [rsp+38h] [rbp-50h] BYREF

  memset(v15, 0, sizeof(v15));
  if ( (int)PsGetServerSiloState(a4) < 2 )
  {
    if ( !(_BYTE)KdDebuggerEnabled )
    {
      goto LABEL_16;
    }
    DbgPrintEx(0, 0, v8, v7, v9);
    while ( 1 )
    {
      v10 = 0;
      if ( (_BYTE)KdDebuggerNotPresent )
      {
        break;
      }
      DbgPrompt("Break, Ignore, or Continue into bugcheck (bic)? ", Response, 2u);
      switch ( Response[0] )
      {
        case 'B':
          goto LABEL_13;
        case 'C':
LABEL_12:
          v10 = 0;
          goto LABEL_15;
        case 'I':
          goto LABEL_14;
        case 'b':
LABEL_13:
          __debugbreak();
LABEL_14:
          v10 = 1;
          goto LABEL_15;
        case 'c':
          goto LABEL_12;
        case 'i':
          goto LABEL_14;
      }
    }
LABEL_15:
    if ( !v10 )
    {
LABEL_16:
      v11 = a2->Header.Type & 0x7F;
      if ( v11 == 6 )
      {
        Process = a2->Process;
      }
      else
      {
        Process = (_KPROCESS *)a2;
      }
      if ( PsIsHostSilo(a4) )
      {
        v13 = KeGetCurrentThread()->ApcState.Process;
        if ( Process != v13 )
        {
          KiStackAttachProcess(Process, 0, (__int64)v15);
        }
        KeBugCheckEx(0xEFu, (ULONG_PTR)a2, v11 == 6, (ULONG_PTR)v13, 0LL);
      }
      PsTerminateServerSilo(a4, ExitStatus);
    }
  }
}
