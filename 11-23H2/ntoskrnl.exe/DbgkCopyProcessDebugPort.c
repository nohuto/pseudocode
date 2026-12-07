/*
 * XREFs of DbgkCopyProcessDebugPort
 * Callers:
 *     PspInsertProcess
 * Callees:
 *     __security_check_cookie
 *     DbgkpMarkProcessPeb
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     memset
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     PsTestProtectedProcessIncompatibility
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall DbgkCopyProcessDebugPort(ULONG_PTR BugCheckParameter1, __int64 a2, char *a3, char *a4)
{
  char v4; // di
  char *v6; // rbx
  int v10; // ebp
  __int16 v11; // ax
  __int64 v12; // rbp
  char v13; // bp
  _QWORD v14[14]; // [rsp+20h] [rbp-B8h] BYREF

  v4 = 0;
  *(_QWORD *)(BugCheckParameter1 + 1400) = 0LL;
  v6 = a3;
  if ( a3 )
  {
    ObfReferenceObject(a3);
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 1400) )
    {
      goto LABEL_3;
    }
    ExAcquireFastMutex(&DbgkpProcessDebugPortMutex);
    v6 = *(char **)(a2 + 1400);
    if ( v6 )
    {
      if ( (*(_DWORD *)(a2 + 1124) & 2) != 0 )
      {
        v6 = 0LL;
      }
      else
      {
        ObfReferenceObject(*(PVOID *)(a2 + 1400));
      }
    }
    ExReleaseFastMutex(&DbgkpProcessDebugPortMutex);
    if ( !v6 )
    {
      goto LABEL_3;
    }
  }
  if ( !PsTestProtectedProcessIncompatibility(
          KeGetCurrentThread()->PreviousMode,
          (PS_PROTECTION *)a2,
          (PS_PROTECTION *)BugCheckParameter1) )
  {
    if ( (*((_DWORD *)v6 + 24) & 4) != 0 )
    {
      if ( !*(_QWORD *)(BugCheckParameter1 + 1408)
        || (v11 = *(_WORD *)(BugCheckParameter1 + 2412), v11 != 332) && v11 != 452 )
      {
        v10 = -1073741637;
        goto LABEL_20;
      }
    }
    v12 = *(_QWORD *)(BugCheckParameter1 + 992);
    if ( (v12 & 1) != 0 )
    {
      memset(v14, 0, 0x68uLL);
      v14[1] = v12;
      v14[2] = 1LL;
      v10 = VslpEnterIumSecureMode(2u, 12, 0, (ULONGLONG)v14);
      if ( v10 < 0 )
      {
        goto LABEL_20;
      }
    }
    v13 = 0;
    ExAcquireFastMutex((PFAST_MUTEX)(v6 + 24));
    if ( (*((_DWORD *)v6 + 24) & 1) != 0 )
    {
      v13 = 1;
    }
    else
    {
      *(_QWORD *)(BugCheckParameter1 + 1400) = v6;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v6 + 24));
    if ( v13 )
    {
      ObfDereferenceObject(v6);
    }
    else
    {
      DbgkpMarkProcessPeb(BugCheckParameter1);
      v4 = 1;
    }
LABEL_3:
    *a4 = v4;
    return 0LL;
  }
  v10 = -1073740014;
LABEL_20:
  ObfDereferenceObject(v6);
  return (unsigned int)v10;
}
