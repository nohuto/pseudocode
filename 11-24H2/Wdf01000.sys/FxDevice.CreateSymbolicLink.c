/*
 * XREFs of ?CreateSymbolicLink@FxDevice@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 * Callers:
 *     imp_WdfDeviceCreateSymbolicLink
 * Callees:
 *     ??1FxAutoString@@QEAA@XZ
 *     ?FxDuplicateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@PEAU2@@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?GetSafePhysicalDevice@FxDevice@@QEAAPEAU_DEVICE_OBJECT@@XZ
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qddd
 */

__int64 __fastcall FxDevice::CreateSymbolicLink(
        FxDevice *this,
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        const _UNICODE_STRING *SymbolicLinkName)
{
  const void *v6; // rbx
  unsigned __int16 v7; // r9
  bool v8; // zf
  int DeviceProperty; // edi
  __int64 v10; // rcx
  _DEVICE_OBJECT *SafePhysicalDevice; // r14
  unsigned __int16 m_ObjectSize; // cx
  unsigned __int16 v13; // ax
  const void *_a2; // rbx
  void *v15; // rax
  ULONG Tag; // ecx
  FX_POOL **v17; // rax
  FxAutoString *p_m_DeviceName; // r14
  unsigned __int16 v19; // ax
  FxAutoString pdoName; // [rsp+50h] [rbp-20h] BYREF
  __m128i v22; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]
  unsigned int length; // [rsp+A0h] [rbp+30h] BYREF

  pdoName = 0LL;
  if ( this->m_DeviceName.Buffer )
  {
    p_m_DeviceName = (FxAutoString *)&this->m_DeviceName;
    goto LABEL_23;
  }
  if ( this->m_Legacy )
  {
    v6 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v7 = 16;
    v8 = this->m_ObjectSize == 0;
    DeviceProperty = -1073741436;
LABEL_28:
    if ( v8 )
    {
      v6 = 0LL;
    }
    WPP_IFR_SF_qd(FxDriverGlobals, 2u, 0x12u, v7, (_GUID *)WPP_FxDeviceKm_cpp_Traceguids, v6, DeviceProperty);
    goto LABEL_31;
  }
  SafePhysicalDevice = FxDevice::GetSafePhysicalDevice(this);
  if ( !SafePhysicalDevice )
  {
    v6 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v7 = 17;
    v8 = *(_WORD *)(v10 + 10) == 0;
    DeviceProperty = -1073741436;
    goto LABEL_28;
  }
  length = 0;
  DeviceProperty = IoGetDeviceProperty(SafePhysicalDevice, DevicePropertyPhysicalDeviceObjectName, 0, 0LL, &length);
  if ( (int)(DeviceProperty + 0x80000000) >= 0 && DeviceProperty != -1073741789 )
  {
    m_ObjectSize = this->m_ObjectSize;
    v7 = 18;
    v6 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v8 = m_ObjectSize == 0;
    goto LABEL_28;
  }
  if ( length <= 0xFFFF )
  {
    if ( !length )
    {
      DeviceProperty = -1073741436;
      v7 = 20;
LABEL_27:
      v19 = this->m_ObjectSize;
      v6 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      v8 = v19 == 0;
      goto LABEL_28;
    }
    v15 = retaddr;
    Tag = FxDriverGlobals->Tag;
    v22.m128i_i64[0] = 0LL;
    v22.m128i_i64[1] = 256LL;
    if ( !FxDriverGlobals->FxPoolTrackingOn )
    {
      v15 = 0LL;
    }
    v17 = FxPoolAllocator(FxDriverGlobals, &FxDriverGlobals->FxPoolFrameworks, &v22, length, Tag, v15);
    if ( !v17 )
    {
      DeviceProperty = -1073741670;
      v7 = 21;
      goto LABEL_27;
    }
    pdoName.m_UnicodeString.Buffer = (wchar_t *)v17;
    DeviceProperty = IoGetDeviceProperty(
                       SafePhysicalDevice,
                       DevicePropertyPhysicalDeviceObjectName,
                       length,
                       v17,
                       &length);
    if ( DeviceProperty < 0 )
    {
      v7 = 22;
      goto LABEL_27;
    }
    p_m_DeviceName = &pdoName;
    pdoName.m_UnicodeString.MaximumLength = length;
    pdoName.m_UnicodeString.Length = length - 2;
LABEL_23:
    DeviceProperty = FxDuplicateUnicodeString(FxDriverGlobals, SymbolicLinkName, &this->m_SymbolicLinkName);
    if ( DeviceProperty >= 0 )
    {
      DeviceProperty = IoCreateSymbolicLink(&this->m_SymbolicLinkName, &p_m_DeviceName->m_UnicodeString);
      if ( DeviceProperty >= 0 )
      {
        goto LABEL_31;
      }
      FxPoolFree((_QWORD *)this->m_SymbolicLinkName.Buffer);
      v7 = 24;
      this->m_SymbolicLinkName = 0LL;
    }
    else
    {
      v7 = 23;
    }
    goto LABEL_27;
  }
  v13 = this->m_ObjectSize;
  _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  DeviceProperty = -1073741675;
  if ( !v13 )
  {
    _a2 = 0LL;
  }
  WPP_IFR_SF_qddd(
    FxDriverGlobals,
    0xFFu,
    0x12u,
    0x13u,
    (_GUID *)WPP_FxDeviceKm_cpp_Traceguids,
    _a2,
    length,
    0xFFFF,
    -1073741675);
LABEL_31:
  FxAutoString::~FxAutoString(&pdoName);
  return (unsigned int)DeviceProperty;
}
