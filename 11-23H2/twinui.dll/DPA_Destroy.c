/*
 * XREFs of DPA_Destroy
 * Callers:
 *     ??1?$CDPA@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ
 *     ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ
 *     ??1CFilterCondition@@AEAA@XZ
 *     ??1CImmersiveMonitorManager@@EEAA@XZ
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ
 *     ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ
 *     DPA_DestroyCallback
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z
 */

BOOL __stdcall DPA_Destroy(HDPA hdpa)
{
  BOOL v1; // ebx
  void *v3; // rdx

  v1 = 0;
  if ( !hdpa )
  {
    return 1;
  }
  v3 = (void *)*((_QWORD *)hdpa + 1);
  if ( v3 && (int)CCv6s_HeapFree(*((void **)hdpa + 2), v3) < 0 )
  {
    return 0;
  }
  LOBYTE(v1) = (int)CCv6s_HeapFree(*((void **)hdpa + 2), hdpa) >= 0;
  return v1;
}
