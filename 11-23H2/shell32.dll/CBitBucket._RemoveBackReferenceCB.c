/*
 * XREFs of ?_RemoveBackReferenceCB@CBitBucket@@CAXPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 */

void __fastcall CBitBucket::_RemoveBackReferenceCB(struct IUnknown *a1)
{
  struct IUnknown *v1; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1;
  IUnknown_RemoveBackReferences((__int64)a1);
  SafeRelease<IUnknown>((__int64 *)&v1);
}
