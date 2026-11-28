/*
 * XREFs of DPA_Destroy @ 0x180015210
 * Callers:
 *     DPA_DestroyCallback @ 0x1800151E0 (DPA_DestroyCallback.c)
 *     ??1?$CDPA@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ @ 0x1802C2C60 (--1-$CDPA@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ.c)
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x1802C2EB8 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x1803022B8 (--1-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x180327B64 (--1CFilterCondition@@AEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1803288E4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ @ 0x1804187F0 (-Destroy@-$CDPA_Base@UtagRGBQUAD@@V-$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x180418AC0 (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180067680 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

BOOL __stdcall DPA_Destroy(HDPA hdpa)
{
  BOOL v1; // ebx
  void *v3; // rdx

  v1 = 0;
  if ( !hdpa )
    return 1;
  v3 = (void *)*((_QWORD *)hdpa + 1);
  if ( v3 && CCv6s_HeapFree(*((void **)hdpa + 2), v3) < 0 )
    return 0;
  LOBYTE(v1) = CCv6s_HeapFree(*((void **)hdpa + 2), hdpa) >= 0;
  return v1;
}
