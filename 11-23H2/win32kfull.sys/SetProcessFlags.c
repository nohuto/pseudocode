/*
 * XREFs of ?SetProcessFlags@@YAXPEAUtagW32JOB@@PEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?JobCalloutAddProcessWorker@@YAHPEAUtagW32JOB@@PEAUtagPROCESSINFO@@@Z
 *     ?UpdateJob@@YAXPEAUtagW32JOB@@@Z
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?UserDisableImeForProcess@@YAXPEAUtagPROCESSINFO@@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_qqD
 */

void __fastcall SetProcessFlags(struct tagW32JOB *a1, struct tagW32JOB **a2)
{
  __int64 v4; // r9
  char v5; // dl
  _DWORD *v6; // rdi
  unsigned int v7; // edx
  struct tagW32JOB *v8; // rdx
  int v9; // [rsp+20h] [rbp-D8h]
  int v10; // [rsp+28h] [rbp-D0h]
  int v11; // [rsp+30h] [rbp-C8h]
  int v12; // [rsp+38h] [rbp-C0h]
  char v13[8]; // [rsp+60h] [rbp-98h] BYREF
  struct tagW32JOB *v14; // [rsp+68h] [rbp-90h]
  struct tagW32JOB **v15; // [rsp+88h] [rbp-70h]
  _DWORD *v16; // [rsp+90h] [rbp-68h]
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-50h] BYREF

  v15 = a2;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v13);
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( !v5 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    v6 = (_DWORD *)((char *)a1 + 24);
  }
  else
  {
    v6 = (_DWORD *)((char *)a1 + 24);
    WPP_RECORDER_AND_TRACE_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      v5,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v4,
      v9,
      v10,
      v11,
      v12);
  }
  v16 = v6;
  if ( a2[96] != a1 )
  {
    LODWORD(v14) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 364);
  }
  v7 = *((_DWORD *)a2 + 3) & 0xFDFFFFFF;
  if ( *v6 )
  {
    v7 = *((_DWORD *)a2 + 3) | 0x2000000;
  }
  *((_DWORD *)a2 + 3) = v7;
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(*a2, &ApcState);
  v8 = a2[41];
  v14 = v8;
  if ( *v6 )
  {
    while ( v8 )
    {
      *(_DWORD *)(*((_QWORD *)v8 + 61) + 28LL) |= 0x20000000u;
      *((_DWORD *)v8 + 124) |= 0x20000000u;
      v8 = (struct tagW32JOB *)*((_QWORD *)v8 + 84);
      v14 = v8;
    }
    if ( (*v6 & 0x100) != 0 )
    {
      UserDisableImeForProcess((struct tagPROCESSINFO *)a2);
    }
  }
  else
  {
    while ( v8 )
    {
      *(_DWORD *)(*((_QWORD *)v8 + 61) + 28LL) &= ~0x20000000u;
      *((_DWORD *)v8 + 124) &= ~0x20000000u;
      v8 = (struct tagW32JOB *)*((_QWORD *)v8 + 84);
      v14 = v8;
    }
  }
  KeUnstackDetachProcess(&ApcState);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v13);
}
