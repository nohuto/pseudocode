/*
 * XREFs of SeCreateClientSecurity
 * Callers:
 *     AlpcpCreateClientPort
 *     AlpcpCreateSecurityContext
 *     AlpcpImpersonateMessage
 *     EtwpFixBootLoggers
 *     EtwpStartLogger
 *     EtwpUpdateTrace
 *     NtImpersonateThread
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PsReferenceImpersonationTokenEx
 *     PsReferencePrimaryTokenWithTag
 *     SepCreateClientSecurityEx
 *     SepReconcileTrustSidWithProcessProtection
 */

NTSTATUS __stdcall SeCreateClientSecurity(
        PETHREAD ClientThread,
        PSECURITY_QUALITY_OF_SERVICE ClientSecurityQos,
        BOOLEAN RemoteSession,
        PSECURITY_CLIENT_CONTEXT ClientContext)
{
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // r14
  _EJOB *v9; // rsi
  int v10; // r15d
  char v11; // r12
  NTSTATUS result; // eax
  NTSTATUS v13; // edi
  char v14; // [rsp+60h] [rbp-38h] BYREF
  char v15; // [rsp+61h] [rbp-37h] BYREF
  _BYTE v16[2]; // [rsp+62h] [rbp-36h] BYREF
  int v17; // [rsp+64h] [rbp-34h] BYREF
  __int64 v18; // [rsp+68h] [rbp-30h] BYREF
  char v19; // [rsp+A0h] [rbp+8h] BYREF

  v17 = 0;
  v19 = 0;
  v15 = 0;
  v18 = 0LL;
  v14 = 0;
  CurrentThread = KeGetCurrentThread();
  if ( ClientThread == CurrentThread )
  {
    Process = CurrentThread->ApcState.Process;
  }
  else
  {
    Process = ClientThread->Process;
  }
  v9 = (_EJOB *)PsReferenceImpersonationTokenEx((__int64)ClientThread, 0, 0x63436553u, v16, (bool *)&v14, &v17, &v19);
  if ( v9 )
  {
    v11 = v14;
    v10 = 2;
  }
  else
  {
    v9 = (_EJOB *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x63436553u);
    v10 = 1;
    v11 = 0;
    v19 = BYTE2(Process[2].Header.WaitListHead.Flink);
  }
  SepReconcileTrustSidWithProcessProtection(v9->WakeInfo.WakeCounters[0], &v19, &v15, &v18);
  result = SepCreateClientSecurityEx(
             v9,
             (__int64)ClientSecurityQos,
             RemoteSession,
             v10,
             v11,
             v17,
             0,
             0LL,
             v15,
             (unsigned __int8 *)v18,
             (__int64)ClientContext);
  v13 = result;
  if ( result < 0 || !ClientSecurityQos->ContextTrackingMode )
  {
    ObfDereferenceObjectWithTag(v9, 'cCeS');
    return v13;
  }
  return result;
}
