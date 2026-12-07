/*
 * XREFs of StorpInitRegistryWatch
 * Callers:
 *     DllInitialize
 *     RaidUnitGetDeviceParameters
 *     StorEnableRegistryKeyNotification
 * Callees:
 *     <none>
 */

__int64 __fastcall StorpInitRegistryWatch(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a2 + 16) = a1;
  ExInitializeResourceLite((PERESOURCE)(a2 + 24));
  *(_QWORD *)(a2 + 128) = 0LL;
  *(_QWORD *)(a2 + 144) = StorpWatchForRegistryChanges;
  *(_QWORD *)(a2 + 152) = a2;
  KeInitializeEvent((PRKEVENT)(a2 + 160), NotificationEvent, 0);
  result = 1LL;
  *(_WORD *)(a2 + 184) = 1;
  return result;
}
