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

__int64 CmInitSiloNamespace()
{
  PESILO v0; // r8
  unsigned int v1; // r8d
  __int64 v3[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  *(_OWORD *)v3 = 0LL;
  v4 = 0LL;
  CmpInitializeThreadInfo((__int64)v3);
  if ( (int)CmpGetOrCreateContextForSiloNoRef(v0, (PVOID *)&v4) >= 0 )
  {
    CmpStartSiloRegistryNamespace(v4);
  }
  CmCleanupThreadInfo(v3);
  return v1;
}
