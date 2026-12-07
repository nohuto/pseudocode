/*
 * XREFs of imp_WdfDeviceAddQueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     ??_GFxQueryInterface@@QEAAPEAXI@Z
 *     ?AddQueryInterface@FxPkgPnp@@QEAAXPEAUFxQueryInterface@@E@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?IsPdo@FxDevice@@QEAAEXZ
 *     memmove
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qddd
 */

__int64 __fastcall imp_WdfDeviceAddQueryInterface(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Device,
        _WDF_QUERY_INTERFACE_CONFIG *InterfaceConfig)
{
  unsigned int v4; // ebx
  _FX_DRIVER_GLOBALS *v6; // rdi
  __int64 result; // rax
  unsigned __int8 v8; // dl
  _INTERFACE *Interface; // r14
  unsigned __int8 SendQueryToParentStack; // dl
  unsigned __int16 v11; // r9
  int _a3; // eax
  ULONG Tag; // ecx
  void *v14; // rax
  FX_POOL **v15; // rax
  FxQueryInterface *v16; // r15
  unsigned __int64 Size; // r9
  ULONG v18; // ecx
  void *v19; // rax
  FX_POOL **v20; // rax
  __m128i v21; // [rsp+50h] [rbp-10h] BYREF
  ULONG_PTR retaddr; // [rsp+98h] [rbp+38h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+A0h] [rbp+40h] BYREF
  FxDevice *pDevice; // [rsp+A8h] [rbp+48h] BYREF

  v4 = 0;
  pFxDriverGlobals = 0LL;
  pDevice = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Device,
    0x1002u,
    (void **)&pDevice,
    &pFxDriverGlobals);
  if ( !Device )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  if ( !InterfaceConfig )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  if ( !InterfaceConfig->InterfaceType )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  v6 = pFxDriverGlobals;
  result = FxVerifierCheckIrqlLevel(pFxDriverGlobals, 0);
  if ( (int)result >= 0 )
  {
    if ( pDevice->m_Legacy )
    {
      v4 = -1073741808;
      WPP_IFR_SF_qd(v6, 2u, 2u, 0xAu, (_GUID *)WPP_FxQueryInterfaceAPI_cpp_Traceguids, Device, -1073741808);
      return v4;
    }
    Interface = InterfaceConfig->Interface;
    if ( InterfaceConfig->Size != 48 )
    {
      v4 = -1073741820;
      WPP_IFR_SF_qddd(
        v6,
        v8,
        2u,
        0xBu,
        (_GUID *)WPP_FxQueryInterfaceAPI_cpp_Traceguids,
        Device,
        InterfaceConfig->Size,
        48,
        -1073741820);
      return v4;
    }
    SendQueryToParentStack = InterfaceConfig->SendQueryToParentStack;
    if ( SendQueryToParentStack && !FxDevice::IsPdo(pDevice) )
    {
      v4 = -1073741811;
      v11 = 12;
LABEL_16:
      WPP_IFR_SF_qd(v6, 2u, 2u, v11, (_GUID *)WPP_FxQueryInterfaceAPI_cpp_Traceguids, Device, -1073741811);
      return v4;
    }
    if ( Interface || SendQueryToParentStack )
    {
      if ( !InterfaceConfig->ImportInterface )
      {
        goto LABEL_24;
      }
    }
    else if ( !InterfaceConfig->ImportInterface )
    {
      v4 = -1073741811;
      v11 = 13;
      goto LABEL_16;
    }
    if ( !InterfaceConfig->EvtDeviceProcessQueryInterfaceRequest )
    {
      v4 = -1073741811;
      v11 = 14;
      goto LABEL_16;
    }
LABEL_24:
    if ( !Interface || (_a3 = Interface->Size, (unsigned __int16)_a3 >= 0x20u) )
    {
      Tag = v6->Tag;
      v14 = (void *)retaddr;
      v21.m128i_i64[0] = 0LL;
      v21.m128i_i64[1] = 256LL;
      if ( !v6->FxPoolTrackingOn )
      {
        v14 = 0LL;
      }
      v15 = FxPoolAllocator(v6, &v6->FxPoolFrameworks, &v21, 0x38uLL, Tag, v14);
      v16 = (FxQueryInterface *)v15;
      if ( !v15 )
      {
        v4 = -1073741670;
        WPP_IFR_SF_qd(v6, 2u, 2u, 0x10u, (_GUID *)WPP_FxQueryInterfaceAPI_cpp_Traceguids, Device, -1073741670);
        return v4;
      }
      v15[3] = (FX_POOL *)pDevice;
      v15[2] = 0LL;
      v15[4] = 0LL;
      v15[5] = 0LL;
      *((_BYTE *)v15 + 50) = 0;
      *((_BYTE *)v15 + 49) = InterfaceConfig->SendQueryToParentStack;
      *((_BYTE *)v15 + 48) = InterfaceConfig->ImportInterface;
      v15[4] = (FX_POOL *)InterfaceConfig->EvtDeviceProcessQueryInterfaceRequest;
      *(_GUID *)v15 = *InterfaceConfig->InterfaceType;
      if ( Interface )
      {
        Size = Interface->Size;
        v18 = v6->Tag;
        v19 = (void *)retaddr;
        v21.m128i_i64[0] = 0LL;
        v21.m128i_i64[1] = 256LL;
        if ( !v6->FxPoolTrackingOn )
        {
          v19 = 0LL;
        }
        v20 = FxPoolAllocator(v6, &v6->FxPoolFrameworks, &v21, Size, v18, v19);
        v16->m_Interface = (_INTERFACE *)v20;
        if ( !v20 )
        {
          v4 = -1073741670;
          WPP_IFR_SF_qd(v6, 2u, 2u, 0x11u, (_GUID *)WPP_FxQueryInterfaceAPI_cpp_Traceguids, Device, -1073741670);
          FxQueryInterface::`scalar deleting destructor'(v16);
          return v4;
        }
        memmove(v20, Interface, Interface->Size);
        if ( !Interface->InterfaceReference )
        {
          v16->m_Interface->InterfaceReference = (void (__fastcall *)(void *))FxDeviceBase::AddChildList;
        }
        if ( !Interface->InterfaceDereference )
        {
          v16->m_Interface->InterfaceDereference = (void (__fastcall *)(void *))FxDeviceBase::AddChildList;
        }
      }
      FxPkgPnp::AddQueryInterface(pDevice->m_PkgPnp, (_FX_DRIVER_GLOBALS *)v16);
      return v4;
    }
    v4 = -1073741811;
    WPP_IFR_SF_qddd(v6, 0x20u, 2u, 0xFu, (_GUID *)WPP_FxQueryInterfaceAPI_cpp_Traceguids, Device, _a3, 32, -1073741811);
    return v4;
  }
  return result;
}
