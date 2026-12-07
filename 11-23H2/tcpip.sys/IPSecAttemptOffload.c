/*
 * XREFs of IPSecAttemptOffload
 * Callers:
 *     IPSecCheckSaForOffloadProcessing
 *     IPsecStartOffloadWorker
 * Callees:
 *     IPSecAcquireLockItomIf
 *     IPSecCanOffloadSa
 *     IPSecConfirmAndSetOffloadState
 *     IPSecDeRefItomIf
 *     IPSecFindAndRefUpInterface
 *     IPSecPlumbSa
 *     IPsecStartOffloadHeurestics
 *     RtlReleaseScalableWriteLock
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecAttemptOffload(volatile signed __int32 *a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  char CanOffloadSa; // r15
  __int64 v9; // rdx
  int v10; // r8d
  __int64 *v12; // [rsp+30h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE v13; // [rsp+38h] [rbp-18h] BYREF
  char v14; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+38h] BYREF

  v12 = 0LL;
  v15 = 0;
  v14 = 0;
  memset(&v13, 0, sizeof(v13));
  v3 = IPSecFindAndRefUpInterface(a2, (int)a2, &v12);
  v5 = v12;
  v6 = v3;
  if ( !v3 )
  {
    IPSecAcquireLockItomIf((__int64)v12, &v13);
    CanOffloadSa = IPSecCanOffloadSa((__int64)a1, (__int64)v5, (int *)&v15, &v14);
    if ( v14 )
    {
      IPsecStartOffloadHeurestics((__int64)v5);
    }
    RtlReleaseScalableWriteLock(v7, &v13);
    if ( CanOffloadSa )
    {
      v6 = IPSecPlumbSa(a1, (__int64)v5, v15);
    }
    else
    {
      v10 = 3;
      if ( !v14 )
      {
        v10 = 4;
      }
      IPSecConfirmAndSetOffloadState((__int64)a1, v9, v10, v5 + 6);
    }
  }
  if ( v5 )
  {
    IPSecDeRefItomIf(v4, (PVOID *)&v12);
  }
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecAttemptOffload", 731LL);
  }
  return v6;
}
