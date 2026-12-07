/*
 * XREFs of RIMFindSiblingPointerDeviceForMouse
 * Callers:
 *     RIMApplyPTPConfigRemedyWorker
 *     RIMVirtCreateDev
 * Callees:
 *     RIMFindSiblingPointerDeviceForMouseWorker
 *     RIMLockExclusive
 */

__int64 __fastcall RIMFindSiblingPointerDeviceForMouse(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  int v5; // eax

  v4 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v4 + 240));
  v5 = RIMFindSiblingPointerDeviceForMouseWorker(a1, a2);
  *(_QWORD *)(v4 + 248) = 0LL;
  LODWORD(a2) = v5;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v4 + 240), 0);
  KeLeaveCriticalRegion();
  return (unsigned int)a2;
}
