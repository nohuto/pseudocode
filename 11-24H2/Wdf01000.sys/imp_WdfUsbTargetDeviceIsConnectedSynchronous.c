/*
 * XREFs of imp_WdfUsbTargetDeviceIsConnectedSynchronous
 * Callers:
 *     <none>
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?IsConnected@FxUsbDevice@@QEAAJXZ
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qDqD
 */

__int64 __fastcall imp_WdfUsbTargetDeviceIsConnectedSynchronous(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 UsbDevice)
{
  __int64 v3; // rcx
  FxUsbDevice *flags; // rbx
  __int64 result; // rax
  FxUsbDevice_vtbl *v6; // rax
  unsigned __int8 v7; // dl
  unsigned int v8; // r8d
  unsigned __int16 v9; // r9
  const _GUID *v10; // [rsp+20h] [rbp-48h]
  FxUsbDevice **p_pUsbDevice; // [rsp+50h] [rbp-18h] BYREF
  __int16 v12; // [rsp+58h] [rbp-10h]
  __int16 v13; // [rsp+5Ah] [rbp-Eh]
  int v14; // [rsp+5Ch] [rbp-Ch]
  FxUsbDevice *pUsbDevice; // [rsp+78h] [rbp+10h] BYREF

  if ( !UsbDevice )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1202uLL);
  }
  LOWORD(v3) = 0;
  flags = (FxUsbDevice *)(~UsbDevice & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (UsbDevice & 1) != 0 )
  {
    v3 = LOWORD(flags->__vftable);
    flags = (FxUsbDevice *)((char *)flags - v3);
  }
  if ( flags->m_Type == 4610 )
  {
    pUsbDevice = flags;
  }
  else
  {
    pUsbDevice = 0LL;
    p_pUsbDevice = &pUsbDevice;
    v13 = v3;
    v14 = 0;
    v6 = flags->__vftable;
    v12 = 4610;
    if ( v6->QueryInterface(flags, (FxQueryInterfaceParams *)&p_pUsbDevice) < 0 )
    {
      WPP_IFR_SF_qDqD(flags->m_Globals, v7, v8, v9, v10, (const void *)UsbDevice, 0x1202u, flags, flags->m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, UsbDevice, 0x1202uLL);
    }
    flags = pUsbDevice;
  }
  result = FxVerifierCheckIrqlLevel(flags->m_Globals, 0);
  if ( (int)result >= 0 )
  {
    return FxUsbDevice::IsConnected(pUsbDevice);
  }
  return result;
}
