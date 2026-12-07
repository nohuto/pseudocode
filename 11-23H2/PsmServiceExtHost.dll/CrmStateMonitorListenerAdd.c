/*
 * XREFs of CrmStateMonitorListenerAdd
 * Callers:
 *     CrmActivityStart
 *     CrmRegisterToStateMonitor
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall CrmStateMonitorListenerAdd(_RTL_SRWLOCK *a1, __int64 a2, int a3)
{
  unsigned int **Ptr; // rdx
  unsigned int *v7; // rax
  int v8; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-68h] BYREF
  UUID *v10; // [rsp+60h] [rbp-48h]
  int v11; // [rsp+68h] [rbp-40h]
  int v12; // [rsp+6Ch] [rbp-3Ch]
  int *v13; // [rsp+70h] [rbp-38h]
  int v14; // [rsp+78h] [rbp-30h]
  int v15; // [rsp+7Ch] [rbp-2Ch]

  RtlAcquireSRWLockExclusive(a1 + 1);
  LODWORD(a1[2].Ptr) = GetCurrentThreadId();
  Ptr = (unsigned int **)a1[4].Ptr;
  v7 = (unsigned int *)(a2 + 8);
  if ( *Ptr != (unsigned int *)&a1[3] )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v7 = a1 + 3;
  *(_QWORD *)(a2 + 16) = Ptr;
  *Ptr = v7;
  a1[4].Ptr = v7;
  if ( a3 == 1 )
  {
    dword_1800DC048 = 0;
    RtlReleaseSRWLockExclusive(&CrmGlobals);
  }
  else if ( a3 == 2 )
  {
    RtlReleaseSRWLockShared(&CrmGlobals);
  }
  (*(void (__fastcall **)(__int64, _QWORD, PVOID))a2)(a2, LODWORD(a1->Ptr), a1[5].Ptr);
  LODWORD(a1[2].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1 + 1);
  if ( (unsigned int)dword_1800DB250 > 5 && (qword_1800DB260 & 8) != 0 && (qword_1800DB268 & 8) == qword_1800DB268 )
  {
    v12 = 0;
    v15 = 0;
    v10 = &Uuid;
    v8 = (int)a1->Ptr;
    v14 = 4;
    v13 = &v8;
    v11 = 16;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BF070,
      0LL,
      0LL,
      4u,
      &v9);
  }
}
