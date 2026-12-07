/*
 * XREFs of UnattendLogW
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     OrchestratePublishWnfDwordData
 * Callees:
 *     UnattendLogWV
 */

void UnattendLogW(unsigned int a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  UnattendLogWV(a1, a2, (__int64)va);
}
