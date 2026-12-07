/*
 * XREFs of EtwpProcessEnumCallback
 * Callers:
 *     EtwpProcessThreadImageRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpEnumerateAddressSpace
 *     EtwpEnumerateWorkingSet
 *     EtwpIsProcessZombie
 *     EtwpObjectHandleRundown
 *     EtwpProcessPerfCtrsRundown
 *     EtwpSysModuleRunDown
 *     EtwpThreadEnumCallback
 *     EtwpTraceProcessRundown
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeGetPrcb
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PsEnumProcessThreads
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 */

__int64 __fastcall EtwpProcessEnumCallback(__int64 BugCheckParameter1, __int64 a2)
{
  __int64 v2; // r14
  char v3; // r12
  int *v5; // rbx
  char v7; // r13
  char v8; // r15
  __int64 ProcessServerSilo; // rax
  __int64 v10; // rcx
  char v11; // bp
  unsigned int v13; // r15d
  unsigned int i; // ebp
  __int64 Prcb; // rax
  unsigned int v16; // ebp
  unsigned int j; // r15d
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *ServerSiloGlobals; // rax
  __int64 v21; // rdx
  _OWORD v22[3]; // [rsp+20h] [rbp-78h] BYREF

  v2 = *(_QWORD *)(a2 + 32);
  v3 = *(_BYTE *)(a2 + 64);
  v5 = *(int **)a2;
  memset(v22, 0, sizeof(v22));
  v7 = 0;
  v8 = 0;
  ProcessServerSilo = PsGetProcessServerSilo(BugCheckParameter1);
  if ( *(_QWORD *)(v2 + 1096) != EtwpHostSiloState )
  {
    ServerSiloGlobals = PsGetServerSiloGlobals(ProcessServerSilo);
    if ( ServerSiloGlobals[108] != v21 )
    {
      return 0LL;
    }
  }
  *(_BYTE *)(a2 + 65) = 0;
  if ( !EtwpIsProcessZombie(BugCheckParameter1) )
  {
    v11 = 1;
    if ( (PVOID)BugCheckParameter1 == PsIdleProcess )
    {
      v8 = 1;
    }
    else
    {
      if ( KeGetCurrentThread()->ApcState.Process == (_KPROCESS *)BugCheckParameter1 )
      {
LABEL_7:
        *(_BYTE *)(a2 + 65) = v11;
        *(_BYTE *)(a2 + 67) = v8;
        if ( v5 )
        {
          if ( v3 )
          {
            if ( (*v5 & 1) != 0 )
            {
              EtwpTraceProcessRundown(BugCheckParameter1, v2, 771, a2);
            }
            if ( (*v5 & 2) != 0 && (*(_BYTE *)(BugCheckParameter1 + 992) & 1) == 0 )
            {
              if ( (PVOID)BugCheckParameter1 == PsIdleProcess )
              {
                v13 = KeNumberProcessors_0;
                for ( i = 0; i < v13; ++i )
                {
                  Prcb = KeGetPrcb(i);
                  EtwpThreadEnumCallback(BugCheckParameter1, *(_QWORD *)(Prcb + 24), a2);
                }
              }
              else
              {
                PsEnumProcessThreads(
                  BugCheckParameter1,
                  (__int64 (__fastcall *)(__int64, _QWORD *, __int64))EtwpThreadEnumCallback,
                  a2);
              }
            }
            if ( (*v5 & 0xC004) != 0 )
            {
              EtwpEnumerateAddressSpace(BugCheckParameter1, a2, v5);
            }
            if ( (*v5 & 4) != 0 && (PEPROCESS)BugCheckParameter1 == PsInitialSystemProcess )
            {
              EtwpSysModuleRunDown((int *)v2, v3);
            }
            if ( (v5[1] & 0x8000000) != 0 )
            {
              EtwpEnumerateWorkingSet(BugCheckParameter1, a2);
            }
          }
          else
          {
            if ( (v5[1] & 0x8000000) != 0 )
            {
              EtwpEnumerateWorkingSet(BugCheckParameter1, a2);
            }
            if ( (*v5 & 4) != 0 && (PEPROCESS)BugCheckParameter1 == PsInitialSystemProcess )
            {
              EtwpSysModuleRunDown((int *)v2, 0);
            }
            if ( (*v5 & 0xC004) != 0 )
            {
              EtwpEnumerateAddressSpace(BugCheckParameter1, a2, v5);
            }
            if ( (v5[4] & 0x40) != 0 && (PVOID)BugCheckParameter1 != PsIdleProcess )
            {
              EtwpObjectHandleRundown((_EX_RUNDOWN_REF *)BugCheckParameter1, a2);
            }
            if ( (*v5 & 2) != 0 )
            {
              if ( (PVOID)BugCheckParameter1 == PsIdleProcess )
              {
                v16 = KeNumberProcessors_0;
                for ( j = 0; j < v16; ++j )
                {
                  v18 = KeGetPrcb(j);
                  EtwpThreadEnumCallback(BugCheckParameter1, *(_QWORD *)(v18 + 24), a2);
                  v19 = KeGetPrcb(j);
                  EtwpThreadEnumCallback(BugCheckParameter1, *(_QWORD *)(v19 + 13112), a2);
                }
              }
              else
              {
                PsEnumProcessThreads(
                  BugCheckParameter1,
                  (__int64 (__fastcall *)(__int64, _QWORD *, __int64))EtwpThreadEnumCallback,
                  a2);
              }
            }
            if ( (*v5 & 8) != 0 )
            {
              EtwpProcessPerfCtrsRundown(BugCheckParameter1, (int *)v2);
            }
            if ( (*v5 & 1) != 0 )
            {
              EtwpTraceProcessRundown(BugCheckParameter1, v2, 772, a2);
            }
          }
        }
        if ( v7 )
        {
          KiUnstackDetachProcess((__int64 *)v22, 0);
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 1112));
        }
        return 0LL;
      }
      if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 1112)) )
      {
        KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v22);
        v7 = 1;
        goto LABEL_7;
      }
    }
    v11 = 0;
    goto LABEL_7;
  }
  if ( v5 && (*v5 & 1) != 0 && !v3 )
  {
    EtwpTraceProcessRundown(v10, v2, 807, a2);
  }
  return 0LL;
}
