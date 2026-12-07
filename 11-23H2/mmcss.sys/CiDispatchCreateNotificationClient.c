/*
 * XREFs of CiDispatchCreateNotificationClient
 * Callers:
 *     <none>
 * Callees:
 *     CiProcessCreate
 *     CiProcessDereference
 *     CiProcessLocate
 *     WPP_SF_q
 */

__int64 __fastcall CiDispatchCreateNotificationClient(PIRP Irp, __int64 a2)
{
  __int64 CurrentProcess; // rax
  __int64 v5; // r14
  unsigned __int64 v6; // rdi
  NTSTATUS v7; // ebx
  unsigned __int64 *v8; // rax
  unsigned __int64 *v9; // rsi
  char *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  CurrentProcess = PsGetCurrentProcess(Irp);
  v5 = *(_QWORD *)(a2 + 48);
  v6 = CurrentProcess;
  v7 = 0;
  KeEnterCriticalRegion();
  v8 = (unsigned __int64 *)CiProcessLocate(v6);
  P = v8;
  if ( !v8 )
  {
    v7 = CiProcessCreate((volatile signed __int64 **)&P);
    if ( v7 < 0 )
    {
      goto LABEL_10;
    }
    v8 = (unsigned __int64 *)P;
  }
  v9 = v8 + 2;
  ExAcquirePushLockExclusiveEx(v8 + 2, 0);
  v10 = (char *)P;
  v9[1] = (unsigned __int64)KeGetCurrentThread();
  if ( *((_QWORD *)v10 + 1) )
  {
    v7 = STATUS_ACCESS_DENIED;
    v9[1] = 0LL;
    ExReleasePushLockExclusiveEx(v9, 0);
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, v11, v12, *((_QWORD *)v10 + 1));
    }
    CiProcessDereference(v10);
  }
  else
  {
    *((_QWORD *)v10 + 1) = v5;
    v9[1] = 0LL;
    ExReleasePushLockExclusiveEx(v9, 0);
    *(_QWORD *)(v5 + 24) = v10;
  }
LABEL_10:
  KeLeaveCriticalRegion();
  Irp->IoStatus.Status = v7;
  Irp->IoStatus.Information = 0LL;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)v7;
}
