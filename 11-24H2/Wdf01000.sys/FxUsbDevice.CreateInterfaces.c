/*
 * XREFs of ?CreateInterfaces@FxUsbDevice@@QEAAJXZ
 * Callers:
 *     FxUsbTargetDeviceCreate
 * Callees:
 *     ??0FxUsbInterface@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAVFxUsbDevice@@PEAU_USB_INTERFACE_DESCRIPTOR@@@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?CreateSettings@FxUsbInterface@@QEAAJXZ
 *     ?FxBitArraySet@@YAEPEAEE@Z
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxUsbFindDescriptorType@@YAPEAU_USB_COMMON_DESCRIPTOR@@PEAX_K0J@Z
 *     ?FxUsbValidateConfigDescriptorHeaders@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_USB_CONFIGURATION_DESCRIPTOR@@_K@Z
 *     ?FxUsbValidateDescriptorType@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_USB_CONFIGURATION_DESCRIPTOR@@PEAX2J_KW4FxUsbValidateDescriptorOp@@K@Z
 *     __security_check_cookie
 *     memset
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_dd
 *     WPP_IFR_SF_dqd
 */

__int64 __fastcall FxUsbDevice::CreateInterfaces(FxUsbDevice *this)
{
  _USB_CONFIGURATION_DESCRIPTOR *m_ConfigDescriptor; // rdx
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  __int64 wTotalLength; // r12
  signed int _a1; // edi
  unsigned __int16 v6; // r9
  __int64 bNumInterfaces; // rcx
  unsigned __int64 v8; // r9
  ULONG Tag; // ecx
  void *v10; // rax
  FX_POOL **v11; // rax
  _USB_CONFIGURATION_DESCRIPTOR *v12; // r14
  int v13; // edx
  unsigned __int64 v14; // rdx
  unsigned __int8 *p_bLength; // r8
  unsigned __int8 v16; // bp
  _USB_COMMON_DESCRIPTOR *DescriptorType; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned __int64 v20; // r9
  _USB_INTERFACE_DESCRIPTOR *v21; // r15
  unsigned __int64 v22; // rdx
  __int64 v23; // r9
  FX_POOL **v24; // rax
  FxObject *v25; // rax
  FxUsbInterface *v26; // r14
  __int64 v27; // rcx
  int v28; // eax
  int m_NumInterfaces; // ecx
  FxUsbValidateDescriptorOp _a2; // [rsp+30h] [rbp-158h]
  __m128i v32; // [rsp+40h] [rbp-148h] BYREF
  unsigned __int8 descCountBitMap[256]; // [rsp+50h] [rbp-138h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  m_ConfigDescriptor = this->m_ConfigDescriptor;
  m_Globals = this->m_Globals;
  wTotalLength = m_ConfigDescriptor->wTotalLength;
  _a1 = FxUsbValidateConfigDescriptorHeaders(m_Globals, m_ConfigDescriptor, wTotalLength);
  if ( _a1 < 0 )
  {
    v6 = 10;
LABEL_3:
    WPP_IFR_SF_D(m_Globals, 2u, 0xEu, v6, (_GUID *)WPP_FxUsbDevice_cpp_Traceguids, _a1);
    return (unsigned int)_a1;
  }
  _a1 = FxUsbValidateDescriptorType(
          m_Globals,
          this->m_ConfigDescriptor,
          (char *)this->m_ConfigDescriptor,
          &this->m_ConfigDescriptor->bLength + this->m_ConfigDescriptor->wTotalLength,
          4,
          9uLL,
          _a2,
          0);
  if ( _a1 < 0 )
  {
    v6 = 11;
    goto LABEL_3;
  }
  bNumInterfaces = this->m_ConfigDescriptor->bNumInterfaces;
  if ( (_BYTE)bNumInterfaces )
  {
    v8 = 8 * bNumInterfaces;
  }
  else
  {
    v8 = 8LL;
  }
  Tag = m_Globals->Tag;
  v10 = retaddr;
  v32.m128i_i64[0] = 0LL;
  v32.m128i_i64[1] = 64LL;
  if ( !m_Globals->FxPoolTrackingOn )
  {
    v10 = 0LL;
  }
  v11 = FxPoolAllocator(m_Globals, &m_Globals->FxPoolFrameworks, &v32, v8, Tag, v10);
  v12 = this->m_ConfigDescriptor;
  this->m_Interfaces = (FxUsbInterface **)v11;
  v13 = v12->bNumInterfaces;
  if ( v11 )
  {
    this->m_NumInterfaces = v13;
    memset(descCountBitMap, 0, sizeof(descCountBitMap));
    v14 = v12->wTotalLength;
    p_bLength = &v12->bLength;
    v16 = 0;
    while ( 1 )
    {
      DescriptorType = FxUsbFindDescriptorType((char *)v12, v14, p_bLength, 4);
      v21 = (_USB_INTERFACE_DESCRIPTOR *)DescriptorType;
      if ( !DescriptorType || v16 >= v12->bNumInterfaces )
      {
        break;
      }
      LOBYTE(v18) = DescriptorType[1].bLength;
      if ( !FxBitArraySet(descCountBitMap, v18, v19, v20) )
      {
        v24 = FxObjectHandleAlloc2(this->m_Globals, v22, 0x98uLL, v23, 0LL, 0, FxObjectTypeExternal);
        if ( !v24
          || (FxUsbInterface::FxUsbInterface((FxUsbInterface *)v24, m_Globals, this, v21),
              (v26 = (FxUsbInterface *)v25) == 0LL) )
        {
          _a1 = -1073741670;
          WPP_IFR_SF_dd(this->m_Globals, 2u, 0xEu, 0xDu, (_GUID *)WPP_FxUsbDevice_cpp_Traceguids, v16, -1073741670);
          return (unsigned int)_a1;
        }
        _a1 = FxObject::Commit(v25, 0LL, 0LL, this, 1u);
        if ( _a1 < 0 )
        {
          return (unsigned int)_a1;
        }
        _a1 = FxUsbInterface::CreateSettings(v26);
        if ( _a1 < 0 )
        {
          return (unsigned int)_a1;
        }
        v27 = v16++;
        this->m_Interfaces[v27] = v26;
      }
      v12 = this->m_ConfigDescriptor;
      p_bLength = &v21->bLength + v21->bLength;
      v14 = wTotalLength;
    }
    if ( v16 || (v28 = this->m_NumInterfaces, !(_BYTE)v28) )
    {
      if ( !v21 || this->m_NumInterfaces )
      {
        m_NumInterfaces = this->m_NumInterfaces;
        if ( v16 < (unsigned __int8)m_NumInterfaces )
        {
          WPP_IFR_SF_dd(this->m_Globals, 2u, 0xEu, 0x10u, (_GUID *)WPP_FxUsbDevice_cpp_Traceguids, m_NumInterfaces, v16);
          this->m_NumInterfaces = v16;
        }
      }
      else
      {
        WPP_IFR_SF_(this->m_Globals, 3u, 0xEu, 0xFu, (_GUID *)WPP_FxUsbDevice_cpp_Traceguids);
        this->m_MismatchedInterfacesInConfigDescriptor = 1;
      }
    }
    else
    {
      _a1 = -1073741808;
      WPP_IFR_SF_dqd(this->m_Globals, 2u, 0xEu, 0xEu, (_GUID *)WPP_FxUsbDevice_cpp_Traceguids, v28, v12, -1073741808);
    }
  }
  else
  {
    _a1 = -1073741670;
    WPP_IFR_SF_dd(m_Globals, 2u, 0xEu, 0xCu, (_GUID *)WPP_FxUsbDevice_cpp_Traceguids, v13, -1073741670);
  }
  return (unsigned int)_a1;
}
