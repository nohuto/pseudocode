/*
 * XREFs of ??0SEMOBJ@@QEAA@PEAUHSEMAPHORE__@@@Z
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?CleanupPvtData@@YAXPEAVPFF@@@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     ?vPFFC_DeleteAndCleanup@PFFOBJ@@QEAAXXZ
 *     NtGdiResizePalette
 * Callees:
 *     <none>
 */

SEMOBJ *__fastcall SEMOBJ::SEMOBJ(SEMOBJ *this, __int64 a2)
{
  *(_QWORD *)this = a2;
  GreAcquireSemaphore(a2);
  return this;
}
