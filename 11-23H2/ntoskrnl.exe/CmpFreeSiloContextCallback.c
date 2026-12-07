/*
 * XREFs of CmpFreeSiloContextCallback
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmpStopSiloKeyLockTracker
 *     ObfDereferenceObject
 */

void __fastcall CmpFreeSiloContextCallback(_QWORD *SiloContext)
{
  void *v2; // rcx
  __int64 v3[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v3 = 0LL;
  CmpInitializeThreadInfo((__int64)v3);
  CmpStopSiloKeyLockTracker((ULONG_PTR)SiloContext);
  v2 = (void *)SiloContext[4];
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  CmCleanupThreadInfo(v3);
}
