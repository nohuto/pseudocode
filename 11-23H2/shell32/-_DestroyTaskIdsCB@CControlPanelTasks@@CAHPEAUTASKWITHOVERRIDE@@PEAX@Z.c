/*
 * XREFs of ?_DestroyTaskIdsCB@CControlPanelTasks@@CAHPEAUTASKWITHOVERRIDE@@PEAX@Z @ 0x1801D0F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelTasks::_DestroyTaskIdsCB(LPVOID *p, void *pData)
{
  CoTaskMemFree(p[2]);
  CoTaskMemFree(p[4]);
  return 1LL;
}
