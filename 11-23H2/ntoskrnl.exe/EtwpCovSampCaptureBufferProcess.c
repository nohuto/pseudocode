/*
 * XREFs of EtwpCovSampCaptureBufferProcess
 * Callers:
 *     EtwpCovSampCaptureWorkerThread
 * Callees:
 *     EtwpCovSampAcquireSamplerRundown
 *     EtwpCovSampContextAddAddresses
 *     EtwpCovSampContextAddSamples
 *     EtwpCovSampStackHashCheck
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 */

void __fastcall EtwpCovSampCaptureBufferProcess(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  ULONG_PTR v6; // rbx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp+18h] BYREF

  BugCheckParameter2 = 0LL;
  if ( (int)EtwpCovSampAcquireSamplerRundown(&BugCheckParameter2) < 0 )
  {
    goto LABEL_6;
  }
  v4 = a2 + 64;
  v5 = *(unsigned __int16 *)(a2 + 62);
  if ( (*(_DWORD *)(a2 + 56) & 4) != 0 )
  {
    v6 = BugCheckParameter2;
    EtwpCovSampContextAddSamples(BugCheckParameter2, v4, v5);
    goto LABEL_7;
  }
  if ( (unsigned int)EtwpCovSampStackHashCheck(a1, v5, (unsigned __int8 *)(a2 + 64), *(unsigned __int16 *)(a2 + 62)) )
  {
LABEL_6:
    v6 = BugCheckParameter2;
  }
  else
  {
    v7 = (_QWORD *)(a2 + 64);
    v8 = *(unsigned __int16 *)(a2 + 62);
    v6 = BugCheckParameter2;
    EtwpCovSampContextAddAddresses(BugCheckParameter2, (__int64)KeGetCurrentThread()->ApcState.Process, v7, v8);
  }
LABEL_7:
  if ( v6 )
  {
    ExReleaseRundownProtection_0(&stru_140C31D20);
    KeLeaveCriticalRegion();
  }
}
