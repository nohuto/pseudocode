/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 * Callers:
 *     ??0FxIrpPreprocessInfo@@QEAA@XZ
 *     ??0FxTagTracker@@AEAA@PEAU_FX_DRIVER_GLOBALS@@W4FxTagTrackerType@@EPEAVFxObject@@PEAX@Z
 *     ??0FxUsbPipeContinuousReader@@QEAA@PEAVFxUsbPipe@@E@Z
 *     ?ConfigureDynamicDispatching@FxPkgIo@@QEAAJEPEAUFxCxDeviceInfo@@P6AJPEAUWDFDEVICE__@@EEKPEAXPEAU_IRP@@2@Z2@Z
 *     ?GetPortStatus@FxUsbDevice@@IEAAJPEAK@Z
 *     imp_WdfIoTargetFormatRequestForInternalIoctlOthers
 *     imp_WdfIoTargetSendInternalIoctlOthersSynchronously
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall `vector constructor iterator'(
        char *__t,
        unsigned __int64 __s,
        unsigned __int64 __n,
        void *(__fastcall *__f)(void *))
{
  do
  {
    __f(__t);
    __t += __s;
    --__n;
  }
  while ( __n );
}
