/*
 * XREFs of ??$__invoke@P6AXPEAG@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAG@ZAEAPEAG@Z @ 0x180130098
 * Callers:
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x1801D8FE0 (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::__invoke<void (*)(unsigned short *),unsigned short * &>(
        __int64 (__fastcall **a1)(_QWORD),
        _QWORD *a2)
{
  return (*a1)(*a2);
}
