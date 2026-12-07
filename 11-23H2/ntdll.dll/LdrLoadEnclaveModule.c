/*
 * XREFs of LdrLoadEnclaveModule
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LdrpCleanupEnclaveLoadState
 *     LdrpCreatePendingEnclaveModule
 *     LdrpDereferenceEnclave
 *     LdrpInitializeDllPath
 *     LdrpLoadEnclaveModule
 *     LdrpLogVsmEnclaveLdrLoadEnclaveModuleTelemetry
 *     LdrpObtainLockedEnclave
 *     LdrpPreprocessDllName
 *     RtlLeaveCriticalSection
 *     RtlReleasePath
 */

NTSTATUS LdrLoadEnclaveModule(PVOID BaseAddress, PCWSTR DllPath, PCUNICODE_STRING DllName)
{
  __int64 *v5; // rax
  __int64 v6; // rdi
  int PendingEnclaveModule; // ebx
  _QWORD *v9; // r14
  _QWORD *i; // rsi
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12[3]; // [rsp+44h] [rbp-BCh] BYREF
  PCWSTR Path[15]; // [rsp+50h] [rbp-B0h] BYREF
  char v14; // [rsp+CCh] [rbp-34h]
  const void *v15[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v16; // [rsp+E0h] [rbp-20h] BYREF

  v5 = LdrpObtainLockedEnclave((unsigned __int64)BaseAddress, 1);
  v6 = (__int64)v5;
  if ( !v5 )
  {
    return STATUS_MEMORY_NOT_ALLOCATED;
  }
  if ( *((_DWORD *)v5 + 14) == 16 )
  {
    LdrpInitializeDllPath(DllName->Buffer, DllPath, Path);
    if ( *(_QWORD *)(v6 + 88) || (v9 = (_QWORD *)(v6 + 96), (_QWORD *)*v9 != v9) )
    {
      PendingEnclaveModule = -1073741800;
    }
    else
    {
      LODWORD(v15[0]) = 0x1000000;
      v15[1] = &v16;
      v16 = 0;
      v11 = 0x800000;
      PendingEnclaveModule = LdrpPreprocessDllName(&DllName->Length, (unsigned __int16 *)v15, 0LL, &v11);
      if ( PendingEnclaveModule >= 0 )
      {
        v12[0] = 0;
        PendingEnclaveModule = LdrpCreatePendingEnclaveModule(
                                 (_QWORD *)v6,
                                 v15,
                                 v11,
                                 7,
                                 (__int64)Path,
                                 0LL,
                                 0LL,
                                 (__int64)v12);
        if ( PendingEnclaveModule >= 0 )
        {
          for ( i = (_QWORD *)*v9; i != v9; i = (_QWORD *)*i )
          {
            PendingEnclaveModule = LdrpLoadEnclaveModule((unsigned __int16 *)i[22]);
            if ( PendingEnclaveModule < 0 )
            {
              goto LABEL_15;
            }
          }
          PendingEnclaveModule = v12[0];
        }
      }
    }
  }
  else
  {
    PendingEnclaveModule = -1073741664;
  }
LABEL_15:
  LdrpCleanupEnclaveLoadState(v6, PendingEnclaveModule);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v6 + 16));
  LdrpDereferenceEnclave((PVOID)v6);
  if ( v14 )
  {
    RtlReleasePath(Path[0]);
  }
  LdrpLogVsmEnclaveLdrLoadEnclaveModuleTelemetry(PendingEnclaveModule);
  return PendingEnclaveModule;
}
