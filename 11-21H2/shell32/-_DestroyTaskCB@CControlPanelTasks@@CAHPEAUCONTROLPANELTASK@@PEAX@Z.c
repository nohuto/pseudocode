/*
 * XREFs of ?_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z @ 0x180173FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UITaskCondition@@@@YAXPEAPEAUITaskCondition@@@Z @ 0x1804BF68C (--$SafeRelease@UITaskCondition@@@@YAXPEAPEAUITaskCondition@@@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_DestroyTaskCB(LPVOID *p, void *pData)
{
  CoTaskMemFree(p[4]);
  CoTaskMemFree(p[10]);
  CoTaskMemFree(p[6]);
  CoTaskMemFree(p[5]);
  CoTaskMemFree(p[11]);
  SafeRelease<ITaskCondition>(p + 7);
  return 1LL;
}
