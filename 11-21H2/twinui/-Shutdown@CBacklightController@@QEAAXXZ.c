/*
 * XREFs of ?Shutdown@CBacklightController@@QEAAXXZ @ 0x180292D50
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x1800215B8 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1InputGlobalToolHandler@@QEAA@XZ @ 0x1802914E0 (--1InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803E9180 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CBacklightController::Shutdown(CBacklightController *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    PowerSettingUnregisterNotification(v2);
    v3 = (void *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 4) = 0LL;
    if ( v3 )
    {
      PowerSettingUnregisterNotification(v3);
      *((_QWORD *)this + 3) = 0LL;
    }
  }
}
