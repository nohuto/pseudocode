/*
 * XREFs of ?GetPdoPackageFromDeviceHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE__@@PEADPEAPEAVFxPkgPdo@@PEAPEAU1@PEAPEAVFxDevice@@@Z
 * Callers:
 *     imp_WdfPdoAddEjectionRelationsPhysicalDevice
 *     imp_WdfPdoClearEjectionRelationsDevices
 *     imp_WdfPdoMarkMissing
 *     imp_WdfPdoRemoveEjectionRelationsPhysicalDevice
 *     imp_WdfPdoRequestEject
 *     imp_WdfPdoRetrieveAddressDescription
 *     imp_WdfPdoUpdateAddressDescription
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_sq
 */

__int64 __fastcall GetPdoPackageFromDeviceHandle(
        _FX_DRIVER_GLOBALS *CallersGlobals,
        unsigned __int64 Device,
        char *FunctionName,
        FxPkgPdo **Package,
        _FX_DRIVER_GLOBALS **ObjectGlobals,
        FxDevice **OutDevice)
{
  unsigned int v9; // esi
  __int64 v10; // rcx
  FxDevice *flags; // rdi
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  FxPkgPdo *m_PkgPnp; // rax
  FxDevice_vtbl *v15; // rax
  unsigned __int8 v16; // dl
  unsigned int v17; // r8d
  unsigned __int16 v18; // r9
  _GUID *traceGuid; // [rsp+20h] [rbp-58h]
  FxDevice **p_pDevice; // [rsp+50h] [rbp-28h] BYREF
  __int16 v21; // [rsp+58h] [rbp-20h]
  __int16 v22; // [rsp+5Ah] [rbp-1Eh]
  int v23; // [rsp+5Ch] [rbp-1Ch]
  FxDevice *pDevice; // [rsp+88h] [rbp+10h] BYREF

  if ( !Device )
  {
    FxVerifierBugCheckWorker(CallersGlobals, WDF_INVALID_HANDLE, 0LL, 0x1002uLL);
  }
  v9 = 0;
  LOWORD(v10) = 0;
  flags = (FxDevice *)(~Device & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Device & 1) != 0 )
  {
    v10 = LOWORD(flags->FxDeviceBase::FxNonPagedObject::FxObject::__vftable);
    flags = (FxDevice *)((char *)flags - v10);
  }
  if ( flags->m_Type == 4098 )
  {
    pDevice = flags;
  }
  else
  {
    pDevice = 0LL;
    p_pDevice = &pDevice;
    v22 = v10;
    v23 = 0;
    v15 = flags->FxDeviceBase::FxNonPagedObject::FxObject::__vftable;
    v21 = 4098;
    if ( v15->QueryInterface(flags, (FxQueryInterfaceParams *)&p_pDevice) < 0 )
    {
      WPP_IFR_SF_qDqD(flags->m_Globals, v16, v17, v18, traceGuid, (const void *)Device, 0x1002u, flags, flags->m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, Device, 0x1002uLL);
    }
    flags = pDevice;
  }
  m_Globals = flags->m_Globals;
  *ObjectGlobals = m_Globals;
  if ( OutDevice )
  {
    *OutDevice = flags;
  }
  m_PkgPnp = (FxPkgPdo *)flags->m_PkgPnp;
  if ( m_PkgPnp && m_PkgPnp->m_Type == 4354 )
  {
    *Package = m_PkgPnp;
  }
  else
  {
    WPP_IFR_SF_sq(
      m_Globals,
      2u,
      0x12u,
      0xAu,
      (_GUID *)WPP_FxDevicePdoAPI_cpp_Traceguids,
      FunctionName,
      (const void *)Device);
    return (unsigned int)-1073741811;
  }
  return v9;
}
