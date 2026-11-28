/*
 * XREFs of DPA_Sort @ 0x18005B000
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18003A470 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     _DPA_MergeSort @ 0x18005B0BC (_DPA_MergeSort.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

BOOL __stdcall DPA_Sort(HDPA hdpa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]

  if ( !pfnCompare )
    return 0;
  v5 = *(_DWORD *)hdpa;
  v4[0] = *((_QWORD *)hdpa + 1);
  v4[1] = pfnCompare;
  v4[2] = lParam;
  return DPA_MergeSort(v4);
}
