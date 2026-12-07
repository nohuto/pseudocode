/*
 * XREFs of ?Initialize@FxPkgFdo@@UEAAJPEAUWDFDEVICE_INIT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeTotalDescriptionSize@FxChildList@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_CHILD_LIST_CONFIG@@PEA_K@Z
 *     ?_CreateAndInit@FxChildList@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@_KPEAVFxDevice@@PEAU_WDF_CHILD_LIST_CONFIG@@E@Z
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?AllocateEnumInfo@FxPkgPnp@@QEAAJXZ
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?Initialize@FxPkgPnp@@UEAAJPEAUWDFDEVICE_INIT@@@Z
 *     _guard_dispatch_icall_nop
 *     memset
 */

__int64 __fastcall FxPkgFdo::Initialize(FxPkgFdo *this, WDFDEVICE_INIT *DeviceInit)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rdi
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned __int8 v6; // r8
  FxObject **p_m_StaticDeviceList; // rsi
  int v8; // eax
  FxObject *v9; // rcx
  unsigned int v10; // edi
  __int64 v11; // rcx
  _WDF_CHILD_LIST_CONFIG config; // [rsp+40h] [rbp-68h] BYREF
  WDFCHILDLIST__ *hList; // [rsp+B0h] [rbp+8h] BYREF

  hList = 0LL;
  m_Globals = this->m_Globals;
  result = FxPkgPnp::Initialize(this, DeviceInit);
  if ( (int)result >= 0 )
  {
    result = FxPkgPnp::AllocateEnumInfo(this, v5, v6);
    if ( (int)result >= 0 )
    {
      memset(&config, 0, sizeof(config));
      config.EvtChildListCreateDevice = 0LL;
      config.Size = 96;
      config.IdentificationDescriptionSize = 16;
      result = FxChildList::_ComputeTotalDescriptionSize(m_Globals, &config, (unsigned __int64 *)&hList);
      if ( (int)result >= 0 )
      {
        p_m_StaticDeviceList = &this->m_StaticDeviceList;
        result = FxChildList::_CreateAndInit(
                   &this->m_StaticDeviceList,
                   m_Globals,
                   0LL,
                   (unsigned __int64)hList,
                   this->m_Device,
                   &config,
                   1u);
        if ( (int)result >= 0 )
        {
          v8 = FxObject::Commit(
                 *p_m_StaticDeviceList,
                 0LL,
                 (void **)&hList,
                 (_FX_DRIVER_GLOBALS *)this->m_DeviceBase,
                 1u);
          v9 = *p_m_StaticDeviceList;
          v10 = v8;
          if ( v8 >= 0 )
          {
            FxObject::AddRef(v9, this, 447, "minkernel\\wdf\\framework\\shared\\irphandlers\\pnp\\km\\fxpkgfdokm.cpp");
          }
          else
          {
            FxObject::ClearEvtCallbacks(v9);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 48LL))(v11);
            *p_m_StaticDeviceList = 0LL;
          }
          return v10;
        }
      }
    }
  }
  return result;
}
