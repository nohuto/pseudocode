/*
 * XREFs of RmpWnfCleanupPendingCallbackList
 * Callers:
 *     ?HampClientDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientRundownObjects@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callees:
 *     CempListRemoveHeadAndClear
 */

void __fastcall RmpWnfCleanupPendingCallbackList(_RTL_SRWLOCK *P)
{
  _QWORD *Ptr; // rcx
  _TP_WORK *v3; // rcx
  char v4; // bl
  _QWORD *v5; // rax
  _QWORD *v6; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-10h]

  RtlAcquireSRWLockExclusive(P + 3);
  Ptr = P->Ptr;
  if ( P->Ptr != P )
  {
    v7 = P[1].Ptr;
    v6 = Ptr;
    Ptr[1] = &v6;
    *v7 = &v6;
    P[1].Ptr = P;
    P->Ptr = P;
    while ( v6 != &v6 )
    {
      v5 = CempListRemoveHeadAndClear(&v6);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    }
  }
  v3 = (_TP_WORK *)P[2].Ptr;
  BYTE1(P[4].Ptr) = 1;
  TpReleaseWork(v3);
  v4 = (char)P[4].Ptr;
  RtlReleaseSRWLockExclusive(P + 3);
  if ( !v4 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
}
