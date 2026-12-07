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

__int64 __fastcall CmGetRootKeyObjectForSilo(__int64 a1, __int64 a2, __int64 a3)
{
  PESILO v3; // r9
  void *v4; // rcx
  __int64 v5; // r8
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  PVOID ReturnedSiloContext; // [rsp+48h] [rbp+10h] BYREF

  *(_OWORD *)v7 = 0LL;
  CmpInitializeThreadInfo((__int64)v7, a2, a3, a1);
  ReturnedSiloContext = 0LL;
  PsGetPermanentSiloContext(v3, CmpSiloContextSlot, &ReturnedSiloContext);
  if ( ReturnedSiloContext && (v4 = (void *)*((_QWORD *)ReturnedSiloContext + 4)) != 0LL )
  {
    ObfReferenceObject(v4);
  }
  else
  {
    ObfReferenceObject(CmpRegistryRootObject);
  }
  CmCleanupThreadInfo(v7);
  return v5;
}
