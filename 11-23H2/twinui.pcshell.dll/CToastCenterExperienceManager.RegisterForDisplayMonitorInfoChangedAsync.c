/*
 * XREFs of ?RegisterForDisplayMonitorInfoChangedAsync@CToastCenterExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?OnShellReady@CToastCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CToastCenterExperienceManager::RegisterForDisplayMonitorInfoChangedAsync$_InitCoro$2
 */

_BYTE *__fastcall CToastCenterExperienceManager::RegisterForDisplayMonitorInfoChangedAsync(__int64 a1, _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+D8h] [rbp+10h] BYREF

  v4 = operator new(153LL);
  v6 = 0;
  CToastCenterExperienceManager::RegisterForDisplayMonitorInfoChangedAsync__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
