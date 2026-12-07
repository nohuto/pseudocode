/*
 * XREFs of ?_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UITaskCondition@@@@YAXPEAPEAUITaskCondition@@@Z
 */

__int64 __fastcall CControlPanelTasks::_DestroyTaskCB(void *p, void *pData)
{
  CoTaskMemFree(*((LPVOID *)p + 4));
  CoTaskMemFree(*((LPVOID *)p + 10));
  CoTaskMemFree(*((LPVOID *)p + 6));
  CoTaskMemFree(*((LPVOID *)p + 5));
  CoTaskMemFree(*((LPVOID *)p + 11));
  SafeRelease<ITaskCondition>((__int64 *)p + 7);
  return 1LL;
}
