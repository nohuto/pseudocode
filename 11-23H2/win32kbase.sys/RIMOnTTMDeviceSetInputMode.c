/*
 * XREFs of ?RIMOnTTMDeviceSetInputMode@@YAJ_KW4_WIN32K_INPUT_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     RIMLockExclusive
 *     RIMSetDeviceInputMode
 */

__int64 __fastcall RIMOnTTMDeviceSetInputMode(__int64 a1, int a2)
{
  unsigned __int64 *v2; // rbx
  unsigned int v5; // eax
  unsigned int v6; // edi

  v2 = *(unsigned __int64 **)(a1 + 336);
  RIMLockExclusive(v2 + 13);
  RIMLockExclusive(v2 + 95);
  v5 = RIMSetDeviceInputMode((struct RIMDEV *)a1, a2);
  v2[96] = 0LL;
  v6 = v5;
  ExReleasePushLockExclusiveEx(v2 + 95, 0);
  KeLeaveCriticalRegion();
  v2[14] = 0LL;
  ExReleasePushLockExclusiveEx(v2 + 13, 0);
  KeLeaveCriticalRegion();
  return v6;
}
