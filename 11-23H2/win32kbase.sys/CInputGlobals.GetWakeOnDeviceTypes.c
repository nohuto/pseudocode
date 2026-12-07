/*
 * XREFs of ?GetWakeOnDeviceTypes@CInputGlobals@@QEBA?AW4InputType@@XZ
 * Callers:
 *     RIMIsWakeCapableDevice
 *     xxxSystemParametersInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputGlobals::GetWakeOnDeviceTypes(__int64 a1)
{
  unsigned int v2; // ebx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)a1, 0);
  v2 = *(_DWORD *)(a1 + 100);
  ExReleasePushLockSharedEx((PULONG_PTR)a1, 0);
  KeLeaveCriticalRegion();
  return v2;
}
