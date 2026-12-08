/*
 * XREFs of CmGetRootKeyObjectForSilo
 * Callers:
 *     VrpHandleIoctlInitializeJobForVreg
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     ObfReferenceObject
 *     PsGetPermanentSiloContext
 */

__int64 CmGetRootKeyObjectForSilo()
{
  PESILO v0; // r9
  void *v1; // rcx
  __int64 v2; // r8
  __int64 v4[3]; // [rsp+20h] [rbp-18h] BYREF
  PVOID ReturnedSiloContext; // [rsp+48h] [rbp+10h] BYREF

  *(_OWORD *)v4 = 0LL;
  CmpInitializeThreadInfo((__int64)v4);
  ReturnedSiloContext = 0LL;
  PsGetPermanentSiloContext(v0, CmpSiloContextSlot, &ReturnedSiloContext);
  if ( ReturnedSiloContext && (v1 = (void *)*((_QWORD *)ReturnedSiloContext + 4)) != 0LL )
  {
    ObfReferenceObject(v1);
  }
  else
  {
    ObfReferenceObject(CmpRegistryRootObject);
  }
  CmCleanupThreadInfo(v4);
  return v2;
}
