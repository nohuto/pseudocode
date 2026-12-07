/*
 * XREFs of DPA_Sort
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 * Callees:
 *     __security_check_cookie
 *     _DPA_MergeSort
 */

BOOL __stdcall DPA_Sort(HDPA hdpa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]

  if ( !pfnCompare )
  {
    return 0;
  }
  v5 = *(_DWORD *)hdpa;
  v4[0] = *((_QWORD *)hdpa + 1);
  v4[1] = pfnCompare;
  v4[2] = lParam;
  return DPA_MergeSort((__int64)v4);
}
