/*
 * XREFs of imp_WdfDeviceWdmDispatchIrp
 * Callers:
 *     <none>
 * Callees:
 *     ?DispatchPreprocessedIrp@FxDevice@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     Vf_VerifyWdfDeviceWdmDispatchIrp
 */

NTSTATUS __fastcall imp_WdfDeviceWdmDispatchIrp(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Device,
        _IRP *Irp,
        _LIST_ENTRY *DispatchContext)
{
  FxDevice *v8; // rcx
  ULONG_PTR retaddr; // [rsp+28h] [rbp+0h]
  FxDevice *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  FxObjectHandleGetPtr((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], (unsigned __int64)Device, 0x1002u, (void **)&v10);
  if ( !Irp )
  {
    FxVerifierNullBugCheck(v10->m_Globals, retaddr);
  }
  if ( !DispatchContext )
  {
    FxVerifierNullBugCheck(v10->m_Globals, retaddr);
  }
  if ( ((unsigned __int8)DispatchContext & 1) != 0 )
  {
    return FxPkgIo::DispatchStep1(
             v10->m_PkgIo,
             Irp,
             (_LIST_ENTRY *)((unsigned __int64)DispatchContext & 0xFFFFFFFFFFFFFFFEuLL));
  }
  v8 = v10;
  if ( v10->m_Globals->FxVerifierOn )
  {
    Vf_VerifyWdfDeviceWdmDispatchIrp((_FX_DRIVER_GLOBALS *)v10, DriverGlobals, v10, DispatchContext);
    v8 = v10;
  }
  return FxDevice::DispatchPreprocessedIrp(v8, Irp, DispatchContext);
}
