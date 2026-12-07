/*
 * XREFs of PopPolicyWorkerAction
 * Callers:
 *     PopPolicyWorkerThread
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceKernelEvent
 *     PopAcquirePolicyLock
 *     PopCompleteAction
 *     PopGetPolicyWorker
 *     PopIssueActionRequest
 *     PopReleasePolicyLock
 *     PopSetPowerActionState
 *     PopThermalSxExit
 */

__int64 PopPolicyWorkerAction()
{
  char v0; // si
  char v1; // bp
  __int64 v2; // r15
  SYSTEM_POWER_STATE v3; // edi
  int v4; // ebx
  int v5; // r14d
  LONG v6; // edi
  __int64 *i; // rbx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  LONG v10; // [rsp+38h] [rbp-40h]
  int v11; // [rsp+3Ch] [rbp-3Ch]
  __int64 *v12; // [rsp+40h] [rbp-38h] BYREF
  int v13; // [rsp+48h] [rbp-30h]
  int v14; // [rsp+4Ch] [rbp-2Ch]

  v0 = 0;
  v1 = 0;
  PopAcquirePolicyLock();
  qword_140C3D2B8 = (__int64)KeGetCurrentThread();
  if ( byte_140C3D101 == 1 )
  {
    v2 = (int)qword_140C3D104;
    v3 = HIDWORD(qword_140C3D104);
    v4 = dword_140C3D10C;
    PopSetPowerActionState(2);
    v5 = dword_140C3D114;
    v6 = PopIssueActionRequest(0, (POWER_ACTION)v2, v3, v4);
    v1 = 1;
    if ( (PopAction & 2) != 0 )
    {
      if ( HIDWORD(qword_140C3D104) == 5 )
      {
        v5 = 6;
      }
      dword_140C3D114 = v5;
      dword_140C3D10C = dword_140C3D10C & 0x7FFFFFDC | 0x80000020;
      LOBYTE(PopAction) = PopAction & 0xFD;
      PopSetPowerActionState(1);
      PopGetPolicyWorker(2);
    }
    else
    {
      if ( (xmmword_140D1EAD0 & 0x8000) != 0 )
      {
        v11 = 0;
        v14 = 0;
        v12 = &v9;
        v9 = v2;
        v10 = v6;
        v13 = 16;
        EtwTraceKernelEvent((__int64)&v12, 1u, 0x80008000, 4643, 4200450);
      }
      dword_140C3D110 = v6;
      PopSetPowerActionState(0);
      for ( i = (__int64 *)PopActionWaiters; i != &PopActionWaiters; i = (__int64 *)*i )
      {
        PopCompleteAction(i[2], v6);
      }
      PopGetPolicyWorker(1);
      v0 = 1;
    }
  }
  qword_140C3D2B8 = 0LL;
  PopReleasePolicyLock();
  if ( v0 )
  {
    PopThermalSxExit();
  }
  PoResumeFromHibernate = 0;
  if ( v1 && PoPdcCallbacks )
  {
    PoPdcCallbacks();
  }
  if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
  {
    __fastfail(0x20u);
  }
  return 0LL;
}
