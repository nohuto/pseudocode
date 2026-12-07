/*
 * XREFs of ?SelectConfigMulti@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 * Callers:
 *     imp_WdfUsbTargetDeviceSelectConfig
 * Callees:
 *     ?CreateConfigRequest@FxUsbDevice@@IEAAPEAU_URB@@PEAU_USB_CONFIGURATION_DESCRIPTOR@@PEAU_USBD_INTERFACE_LIST_ENTRY@@@Z
 *     ?FxBitArraySet@@YAEPEAEE@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?FxUsbFindDescriptorType@@YAPEAU_USB_COMMON_DESCRIPTOR@@PEAX_K0J@Z
 *     ?GetSettingDescriptor@FxUsbInterface@@QEAAPEAU_USB_INTERFACE_DESCRIPTOR@@E@Z
 *     ?SelectConfig@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@W4_FX_URB_TYPE@@PEAE@Z
 *     __security_check_cookie
 *     memset
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qddd
 */

__int64 __fastcall FxUsbDevice::SelectConfigMulti(
        FxUsbDevice *this,
        _WDF_OBJECT_ATTRIBUTES *PipesAttributes,
        _WDF_USB_DEVICE_SELECT_CONFIG_PARAMS *Params)
{
  void *v3; // rax
  _FX_DRIVER_GLOBALS **p_m_Globals; // r12
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  __int64 m_NumInterfaces; // rdx
  ULONG Tag; // r8d
  _USBD_INTERFACE_LIST_ENTRY *v10; // r15
  unsigned __int8 i; // bl
  __int64 v13; // rsi
  _USB_INTERFACE_DESCRIPTOR *SettingDescriptor; // rax
  __int64 v15; // r11
  int _a2; // eax
  const void *_a1; // rdi
  unsigned int v18; // ebx
  unsigned __int8 v19; // si
  unsigned __int64 wTotalLength; // rdx
  unsigned __int8 j; // bp
  _FX_DRIVER_GLOBALS *v22; // rcx
  _USB_INTERFACE_DESCRIPTOR **v23; // rbx
  int _a4; // r13d
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int64 v27; // r9
  _USB_CONFIGURATION_DESCRIPTOR *m_ConfigDescriptor; // rbx
  unsigned __int8 *p_bLength; // rcx
  _USB_COMMON_DESCRIPTOR *DescriptorType; // rax
  _USB_COMMON_DESCRIPTOR *v31; // r11
  _USB_COMMON_DESCRIPTOR *v32; // rcx
  const void *v33; // rdi
  int v34; // eax
  const void *v35; // rdi
  FX_POOL **ConfigRequest; // rsi
  unsigned __int8 v37; // [rsp+50h] [rbp-178h]
  void *PPObject; // [rsp+58h] [rbp-170h] BYREF
  __m128i v39; // [rsp+60h] [rbp-168h] BYREF
  _FX_DRIVER_GLOBALS **v40; // [rsp+70h] [rbp-158h]
  _WDF_OBJECT_ATTRIBUTES *v41; // [rsp+78h] [rbp-150h]
  unsigned __int8 bitArray[256]; // [rsp+80h] [rbp-148h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+0h]

  v3 = retaddr;
  p_m_Globals = &this->m_Globals;
  v41 = PipesAttributes;
  m_Globals = this->m_Globals;
  Params->Types.MultiInterface.NumberOfConfiguredInterfaces = 0;
  v40 = p_m_Globals;
  m_NumInterfaces = this->m_NumInterfaces;
  Tag = m_Globals->Tag;
  v39.m128i_i64[0] = 0LL;
  v39.m128i_i64[1] = 64LL;
  if ( !m_Globals->FxPoolTrackingOn )
  {
    v3 = 0LL;
  }
  v39.m128i_i64[0] = (__int64)FxPoolAllocator(
                                m_Globals,
                                &m_Globals->FxPoolFrameworks,
                                &v39,
                                16 * (m_NumInterfaces + 1),
                                Tag,
                                v3);
  v10 = (_USBD_INTERFACE_LIST_ENTRY *)v39.m128i_i64[0];
  if ( !v39.m128i_i64[0] )
  {
    return 3221225626LL;
  }
  if ( Params->Type == WdfUsbTargetDeviceSelectConfigTypeMultiInterface )
  {
    for ( i = 0; i < this->m_NumInterfaces; ++i )
    {
      v13 = i;
      SettingDescriptor = FxUsbInterface::GetSettingDescriptor(this->m_Interfaces[v13], 0);
      v10[v15].InterfaceDescriptor = SettingDescriptor;
      if ( !SettingDescriptor )
      {
        _mm_lfence();
        _a2 = this->m_Interfaces[v13]->m_InterfaceNumber;
        if ( this->m_ObjectSize )
        {
          _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        }
        else
        {
          _a1 = 0LL;
        }
        WPP_IFR_SF_qd(*p_m_Globals, 2u, 0xEu, 0x1Du, (_GUID *)WPP_FxusbDeviceKm_cpp_Traceguids, _a1, _a2);
        v18 = -1073741811;
        goto $Done_61;
      }
    }
LABEL_37:
    ConfigRequest = FxUsbDevice::CreateConfigRequest(this, (FX_POOL *)this->m_ConfigDescriptor, v10);
    if ( ConfigRequest )
    {
      v18 = FxUsbDevice::SelectConfig(
              this,
              v41,
              (_FILE_OBJECT *)ConfigRequest,
              FxUrbTypeLegacy,
              &Params->Types.MultiInterface.NumberOfConfiguredInterfaces);
      FxPoolFree(ConfigRequest);
    }
    else
    {
      v18 = -1073741670;
    }
  }
  else
  {
    v19 = 0;
    memset(bitArray, 0, sizeof(bitArray));
    for ( j = 0; j < Params->Types.SingleInterface.NumberConfiguredPipes; ++j )
    {
      v22 = *p_m_Globals;
      v23 = &Params->Types.Descriptor.InterfaceDescriptors[2 * j];
      PPObject = 0LL;
      FxObjectHandleGetPtr(v22, (unsigned __int64)*v23, 0x1204u, &PPObject);
      _a4 = *((unsigned __int8 *)PPObject + 146);
      LOBYTE(v25) = *((_BYTE *)PPObject + 146);
      v37 = *((_BYTE *)v23 + 8);
      if ( !FxBitArraySet(bitArray, v25, v26, v27) )
      {
        m_ConfigDescriptor = this->m_ConfigDescriptor;
        p_bLength = &m_ConfigDescriptor->bLength;
        wTotalLength = m_ConfigDescriptor->wTotalLength;
        do
        {
          DescriptorType = FxUsbFindDescriptorType((char *)m_ConfigDescriptor, wTotalLength, p_bLength, 4);
          if ( !DescriptorType )
          {
            break;
          }
          v32 = DescriptorType;
          v31 = 0LL;
          if ( DescriptorType[1].bLength != (_BYTE)_a4 )
          {
            v32 = 0LL;
          }
          if ( DescriptorType[1].bDescriptorType == v37 )
          {
            v31 = v32;
          }
          p_bLength = &DescriptorType->bLength + DescriptorType->bLength;
        }
        while ( !v31 );
        v10 = (_USBD_INTERFACE_LIST_ENTRY *)v39.m128i_i64[0];
        p_m_Globals = v40;
        *(_QWORD *)(v39.m128i_i64[0] + 16LL * v19) = v31;
        if ( !v31 )
        {
          v18 = -1073741811;
          if ( this->m_ObjectSize )
          {
            v33 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          else
          {
            v33 = 0LL;
          }
          WPP_IFR_SF_qddd(
            *p_m_Globals,
            0,
            0xEu,
            0x1Eu,
            (_GUID *)WPP_FxusbDeviceKm_cpp_Traceguids,
            v33,
            v37,
            _a4,
            -1073741811);
          goto $Done_61;
        }
        ++v19;
      }
    }
    v34 = this->m_NumInterfaces;
    if ( (unsigned __int8)v34 <= v19 )
    {
      goto LABEL_37;
    }
    v18 = -1073741811;
    if ( this->m_ObjectSize )
    {
      v35 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    }
    else
    {
      v35 = 0LL;
    }
    WPP_IFR_SF_qddd(
      *p_m_Globals,
      wTotalLength,
      0xEu,
      0x1Fu,
      (_GUID *)WPP_FxusbDeviceKm_cpp_Traceguids,
      v35,
      v19,
      v34,
      -1073741811);
  }
$Done_61:
  FxPoolFree(v10);
  return v18;
}
