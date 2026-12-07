/*
 * XREFs of ?_Create@FxWmiProvider@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE__@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_WMI_PROVIDER_CONFIG@@PEAPEAUWDFWMIPROVIDER__@@PEAPEAV1@@Z
 * Callers:
 *     imp_WdfWmiInstanceCreate
 *     imp_WdfWmiProviderCreate
 * Callees:
 *     ??0FxWmiProvider@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_WMI_PROVIDER_CONFIG@@PEAVFxDevice@@@Z
 *     ?AddProvider@FxWmiIrpHandler@@QEAAJPEAVFxWmiProvider@@PEAE@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?DecrementUpdateCount@FxWmiIrpHandler@@AEAAXXZ
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?RemoveProvider@FxWmiIrpHandler@@IEAAXPEAVFxWmiProvider@@@Z
 *     ?UpdateGuids@FxWmiIrpHandler@@AEAAXXZ
 *     __security_check_cookie
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_DDd
 *     WPP_IFR_SF_Dddd
 */

__int64 __fastcall FxWmiProvider::_Create(
        _FX_DRIVER_GLOBALS *CallersGlobals,
        WDFDEVICE__ *Device,
        _WDF_OBJECT_ATTRIBUTES *ProviderAttributes,
        _WDF_WMI_PROVIDER_CONFIG *WmiProviderConfig,
        WDFWMIPROVIDER__ **WmiProvider,
        FxWmiProvider **Provider)
{
  _FX_DRIVER_GLOBALS *v8; // rdi
  __int64 result; // rax
  unsigned int v10; // r8d
  unsigned __int16 v11; // r9
  unsigned int Size; // ecx
  unsigned int Flags; // edx
  unsigned __int64 v14; // rdx
  __int64 v15; // r9
  FX_POOL **v16; // rax
  FxWmiProvider *v17; // rax
  FxWmiProvider *v18; // rbx
  unsigned int v19; // ebx
  unsigned __int16 v20; // r9
  int v21; // edi
  unsigned __int8 v22; // r8
  _FX_DRIVER_GLOBALS **ObjectGlobals; // [rsp+20h] [rbp-59h]
  unsigned __int8 update[8]; // [rsp+50h] [rbp-29h] BYREF
  FxDevice *pDevice; // [rsp+58h] [rbp-21h] BYREF
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+60h] [rbp-19h] BYREF
  void *hProvider; // [rsp+68h] [rbp-11h] BYREF
  _GUID zeroGuid; // [rsp+70h] [rbp-9h] BYREF

  pFxDriverGlobals = 0LL;
  pDevice = 0LL;
  hProvider = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    CallersGlobals,
    (unsigned __int64)Device,
    0x1002u,
    (void **)&pDevice,
    &pFxDriverGlobals);
  v8 = pFxDriverGlobals;
  *Provider = 0LL;
  update[0] = 0;
  *WmiProvider = 0LL;
  result = FxValidateObjectAttributes(v8, ProviderAttributes, 1);
  if ( (int)result >= 0 )
  {
    Size = WmiProviderConfig->Size;
    if ( WmiProviderConfig->Size != 40 )
    {
      v19 = -1073741820;
      WPP_IFR_SF_DDd(
        v8,
        (unsigned __int8)WPP_FxWmiProvider_cpp_Traceguids,
        0xCu,
        0xAu,
        (_GUID *)WPP_FxWmiProvider_cpp_Traceguids,
        Size,
        0x28u,
        -1073741820);
      return v19;
    }
    Flags = WmiProviderConfig->Flags;
    if ( (Flags & 0xFFFFFFF8) != 0 )
    {
      v19 = -1073741811;
      WPP_IFR_SF_DDd(
        v8,
        (unsigned __int8)WPP_FxWmiProvider_cpp_Traceguids,
        0xCu,
        0xBu,
        (_GUID *)WPP_FxWmiProvider_cpp_Traceguids,
        Flags,
        7u,
        -1073741811);
      return v19;
    }
    if ( (Flags & 0xFFFFFFFB) != 0 && (Flags & 4) != 0 )
    {
      v20 = 12;
      v19 = -1073741811;
      goto LABEL_10;
    }
    if ( WmiProviderConfig->EvtWmiProviderFunctionControl && (Flags & 6) == 0 )
    {
      WPP_IFR_SF_Dddd(v8, Flags, v10, v11, (const _GUID *)ObjectGlobals, WmiProviderConfig->Flags);
      return 3221225485LL;
    }
    zeroGuid = 0LL;
    if ( RtlCompareMemory(&WmiProviderConfig->Guid, &zeroGuid, 0x10uLL) == 16 )
    {
      v19 = -1073741811;
      v20 = 14;
      goto LABEL_10;
    }
    v16 = FxObjectHandleAlloc2(v8, v14, 0xD8uLL, v15, ProviderAttributes, 0, FxObjectTypeExternal);
    if ( !v16
      || (FxWmiProvider::FxWmiProvider((FxWmiProvider *)v16, v8, WmiProviderConfig, pDevice), (v18 = v17) == 0LL) )
    {
      v19 = -1073741670;
      v20 = 15;
LABEL_10:
      WPP_IFR_SF_D(v8, 2u, 0xCu, v20, (_GUID *)WPP_FxWmiProvider_cpp_Traceguids, v19);
      return v19;
    }
    v21 = FxWmiIrpHandler::AddProvider(pDevice->m_PkgWmi, v17, update);
    if ( v21 >= 0 )
    {
      v21 = FxObject::Commit(v18, ProviderAttributes, &hProvider, pDevice, 1u);
      if ( v21 >= 0 )
      {
        *WmiProvider = (WDFWMIPROVIDER__ *)hProvider;
        *Provider = v18;
        if ( update[0] )
        {
          FxWmiIrpHandler::UpdateGuids(pDevice->m_PkgWmi);
        }
        return (unsigned int)v21;
      }
      FxWmiIrpHandler::RemoveProvider(pDevice->m_PkgWmi, v18, v22);
    }
    if ( update[0] )
    {
      FxWmiIrpHandler::DecrementUpdateCount(pDevice->m_PkgWmi);
    }
    FxObject::DeleteFromFailedCreate(v18);
    return (unsigned int)v21;
  }
  return result;
}
