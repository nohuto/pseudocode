/*
 * XREFs of CmInitSiloNamespace
 * Callers:
 *     VrpHandleIoctlInitializeJobForVreg
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpGetOrCreateContextForSiloNoRef
 *     CmpInitializeThreadInfo
 *     CmpStartSiloRegistryNamespace
 */

__int64 __fastcall CmInitSiloNamespace(__int64 a1, __int64 a2)
{
  PESILO v2; // r8
  int ContextForSiloNoRef; // eax
  __int64 v4; // rdx
  unsigned int v5; // r8d
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  *(_OWORD *)v7 = 0LL;
  v8 = 0LL;
  CmpInitializeThreadInfo((__int64)v7, a2, a1);
  ContextForSiloNoRef = CmpGetOrCreateContextForSiloNoRef(v2, (PVOID *)&v8);
  if ( ContextForSiloNoRef >= 0 )
  {
    CmpStartSiloRegistryNamespace(v8, v4, (unsigned int)ContextForSiloNoRef);
  }
  CmCleanupThreadInfo(v7);
  return v5;
}
