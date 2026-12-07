/*
 * XREFs of FxGetDevicePropertyString
 * Callers:
 *     LogDriverInfoStream
 * Callees:
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?GetSafePhysicalDevice@FxDevice@@QEAAPEAU_DEVICE_OBJECT@@XZ
 *     WPP_IFR_SF_DDd
 *     WPP_IFR_SF_qd
 */

void __fastcall FxGetDevicePropertyString(
        FxDevice *Fdo,
        unsigned __int32 DeviceProperty,
        _UNICODE_STRING *PropertyString)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  DEVICE_REGISTRY_PROPERTY v6; // edx
  __int64 v7; // rcx
  _DEVICE_OBJECT *SafePhysicalDevice; // r15
  __int16 v9; // ax
  const void *_a1; // rcx
  NTSTATUS v11; // eax
  unsigned __int8 v12; // dl
  ULONG Tag; // ecx
  void *v14; // rax
  unsigned __int8 v15; // dl
  FX_POOL **v16; // rdi
  NTSTATUS v17; // eax
  unsigned __int8 v18; // dl
  unsigned __int16 v19; // cx
  unsigned __int64 v20; // rdx
  __m128i v21; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int length; // [rsp+80h] [rbp+30h] BYREF

  m_Globals = Fdo->m_Globals;
  length = 0;
  *PropertyString = 0LL;
  SafePhysicalDevice = FxDevice::GetSafePhysicalDevice(Fdo);
  if ( SafePhysicalDevice )
  {
    v11 = IoGetDeviceProperty(SafePhysicalDevice, v6, 0, 0LL, &length);
    if ( v11 == STATUS_BUFFER_TOO_SMALL )
    {
      Tag = m_Globals->Tag;
      v14 = retaddr;
      v21.m128i_i64[0] = 0LL;
      v21.m128i_i64[1] = 256LL;
      if ( !m_Globals->FxPoolTrackingOn )
      {
        v14 = 0LL;
      }
      v16 = FxPoolAllocator(m_Globals, &m_Globals->FxPoolFrameworks, &v21, length, Tag, v14);
      if ( v16 )
      {
        v17 = IoGetDeviceProperty(SafePhysicalDevice, (DEVICE_REGISTRY_PROPERTY)DeviceProperty, length, v16, &length);
        if ( v17 >= 0 )
        {
          v19 = length;
          PropertyString->Buffer = (wchar_t *)v16;
          PropertyString->MaximumLength = v19;
          v20 = (unsigned __int16)(v19 - 2);
          PropertyString->Length = v20;
          *((_WORD *)v16 + (v20 >> 1)) = 0;
        }
        else
        {
          WPP_IFR_SF_DDd(
            m_Globals,
            v18,
            0x12u,
            0x13u,
            (_GUID *)WPP_FxTelemetryKm_cpp_Traceguids,
            length,
            DeviceProperty,
            v17);
          FxPoolFree(v16);
        }
      }
      else
      {
        WPP_IFR_SF_DDd(
          m_Globals,
          v15,
          0x12u,
          0x12u,
          (_GUID *)WPP_FxTelemetryKm_cpp_Traceguids,
          DeviceProperty,
          length,
          -1073741670);
      }
    }
    else
    {
      WPP_IFR_SF_DDd(
        m_Globals,
        v12,
        0x12u,
        0x11u,
        (_GUID *)WPP_FxTelemetryKm_cpp_Traceguids,
        DeviceProperty,
        length,
        v11);
    }
  }
  else
  {
    v9 = *(_WORD *)(v7 + 10);
    _a1 = (const void *)(v7 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v9 )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_qd(m_Globals, 2u, 0x12u, 0x10u, (_GUID *)WPP_FxTelemetryKm_cpp_Traceguids, _a1, -1073741808);
  }
}
