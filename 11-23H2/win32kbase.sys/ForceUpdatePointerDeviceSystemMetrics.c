/*
 * XREFs of ForceUpdatePointerDeviceSystemMetrics
 * Callers:
 *     <none>
 * Callees:
 *     ?WritePointerDevicePresenceKey@CInputSystemMetrics@@AEBAXK@Z
 *     ?WriteSystemMetricsKey@CInputSystemMetrics@@AEBAXKW4tagHPD_REGISTRY_HIVE@@@Z
 */

void __fastcall ForceUpdatePointerDeviceSystemMetrics(__int64 a1)
{
  _DWORD *v1; // rdi
  int v2; // ebx
  __int64 v3; // rcx
  CInputSystemMetrics *v4; // rcx

  v1 = gpInputSystemMetrics;
  v2 = *(_DWORD *)gpInputSystemMetrics;
  CInputSystemMetrics::WriteSystemMetricsKey(a1, *(_DWORD *)gpInputSystemMetrics, 0);
  CInputSystemMetrics::WriteSystemMetricsKey(v3, v2, 1);
  CInputSystemMetrics::WritePointerDevicePresenceKey(v4, v1[1]);
}
