/*
 * XREFs of CmInitServerSiloState
 * Callers:
 *     CmpInitSiloSupport
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpGetOrCreateContextForSiloNoRef
 *     CmpInitializeThreadInfo
 *     CmpStartSiloKeyLockTracker
 *     CmpStartSiloRegistryNamespace
 */

__int64 __fastcall CmInitServerSiloState(__int64 a1, __int64 a2)
{
  PESILO v2; // r8
  int ContextForSiloNoRef; // eax
  __int64 v4; // rdx
  unsigned int v5; // r8d
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp+10h] BYREF

  *(_OWORD *)v7 = 0LL;
  BugCheckParameter2 = 0LL;
  CmpInitializeThreadInfo((__int64)v7, a2, a1);
  ContextForSiloNoRef = CmpGetOrCreateContextForSiloNoRef(v2, (PVOID *)&BugCheckParameter2);
  if ( ContextForSiloNoRef >= 0
    && (int)CmpStartSiloRegistryNamespace(BugCheckParameter2, v4, (unsigned int)ContextForSiloNoRef) >= 0 )
  {
    CmpStartSiloKeyLockTracker(BugCheckParameter2);
  }
  CmCleanupThreadInfo(v7);
  return v5;
}
