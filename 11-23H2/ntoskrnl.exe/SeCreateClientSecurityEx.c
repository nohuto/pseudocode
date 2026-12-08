/*
 * XREFs of SeCreateClientSecurityEx
 * Callers:
 *     AlpcpExposeTokenAttribute
 *     AlpcpGetEffectiveTokenMessage
 *     AlpcpImpersonateMessage
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PsGetCurrentServerSilo
 *     PsIsHostSilo
 *     PsReferenceImpersonationTokenEx
 *     PsReferencePrimaryTokenWithTag
 *     SepCreateClientSecurityEx
 *     SepReconcileTrustSidWithProcessProtection
 *     SepUpdateSiloInClientSecurity
 */

__int64 __fastcall SeCreateClientSecurityEx(struct _KTHREAD *a1, __int64 a2, char a3, _SECURITY_CLIENT_CONTEXT *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // rsi
  _EJOB *v10; // rbp
  int v11; // r12d
  char v12; // r13
  __int64 result; // rax
  unsigned int v14; // esi
  _EJOB *CurrentServerSilo; // rbx
  unsigned int v16; // ebx
  char v17; // [rsp+60h] [rbp-38h] BYREF
  char v18; // [rsp+61h] [rbp-37h] BYREF
  _BYTE v19[2]; // [rsp+62h] [rbp-36h] BYREF
  int v20; // [rsp+64h] [rbp-34h] BYREF
  __int64 v21; // [rsp+68h] [rbp-30h] BYREF
  char v22; // [rsp+A0h] [rbp+8h] BYREF

  v17 = 0;
  v20 = 0;
  v22 = 0;
  v18 = 0;
  v21 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( a1 == CurrentThread )
  {
    Process = CurrentThread->ApcState.Process;
  }
  else
  {
    Process = a1->Process;
  }
  v10 = (_EJOB *)PsReferenceImpersonationTokenEx((__int64)a1, 0, 0x63436553u, v19, (bool *)&v17, &v20, &v22);
  if ( v10 )
  {
    v12 = v17;
    v11 = 2;
  }
  else
  {
    v10 = (_EJOB *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x63436553u);
    v11 = 1;
    v12 = 0;
    v22 = BYTE2(Process[2].Header.WaitListHead.Flink);
  }
  SepReconcileTrustSidWithProcessProtection(v10->WakeInfo.WakeCounters[0], &v22, &v18, &v21);
  result = SepCreateClientSecurityEx(
             v10,
             a2,
             a3,
             v11,
             v12,
             v20,
             1,
             (__int64)a1,
             v18,
             (unsigned __int8 *)v21,
             (__int64)a4);
  v14 = result;
  if ( (int)result < 0 || !a4->SecurityQos.ContextTrackingMode )
  {
    ObfDereferenceObjectWithTag(v10, 'cCeS');
    return v14;
  }
  if ( a1->Process != PsInitialSystemProcess )
  {
    return result;
  }
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( PsIsHostSilo(CurrentServerSilo) )
  {
    return v14;
  }
  result = SepUpdateSiloInClientSecurity((__int64)a4, CurrentServerSilo);
  v16 = result;
  if ( (int)result < 0 )
  {
    ObfDereferenceObjectWithTag(v10, 'cCeS');
    return v16;
  }
  return result;
}
