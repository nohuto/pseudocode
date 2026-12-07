/*
 * XREFs of ?DoHandleSimpleVolumeChanged@CMonitor@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SimpleVolumeChangedContext@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?HandleSimpleVolumeChanged@CMonitor@@AEAAXMHPEBU_GUID@@@Z
 */

void __fastcall CMonitor::DoHandleSimpleVolumeChanged(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WORK Work,
        const struct _GUID *a4)
{
  CMonitor::HandleSimpleVolumeChanged(*((CMonitor **)Context + 3), *(float *)Context, *((_DWORD *)Context + 1), a4);
  SimpleVolumeChangedContext::~SimpleVolumeChangedContext((SimpleVolumeChangedContext *)Context);
  operator delete(Context);
}
