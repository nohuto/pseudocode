/*
 * XREFs of ?CallUserModeLockFree@InputExtensibilityCallout@@QEAAXPEAU_CLIENT_DEVICE_NOTIFICATION@@@Z
 * Callers:
 *     ?UserModeCallout@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     InvokeMouseCursorPositionCallout
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     ApiSetEditionInputExtensibilityCallout
 */

void __fastcall InputExtensibilityCallout::CallUserModeLockFree(
        InputExtensibilityCallout *this,
        struct _CLIENT_DEVICE_NOTIFICATION *a2)
{
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread)
    && !CInputThreadBase::IsInputThread(gpKernelSensorThread) )
  {
    KeBugCheck(0x164u);
  }
  ApiSetEditionInputExtensibilityCallout(*(_QWORD *)this, (__int64)a2);
}
