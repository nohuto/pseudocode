/*
 * XREFs of ?IsCompanionRequiredForDevice@FxCompanionLibrary@@QEAAEPEAVFxDevice@@PEAPEBG@Z
 * Callers:
 *     ?PostCreateDeviceInitialize@FxPkgPnp@@QEAAJXZ
 * Callees:
 *     ??1CUmdfSvcConfig@@QEAA@XZ
 *     ?_QueryPropertyEx@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@PEAXW4FxPropertyType@@K3PEAK5@Z
 *     ?_QueryValue@FxRegKey@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEBU_UNICODE_STRING@@K1PEAK3@Z
 *     ?_VerifyMultiSzString@FxRegKey@@SAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@PEAGK@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?GetSafePhysicalDevice@FxDevice@@QEAAPEAU_DEVICE_OBJECT@@XZ
 *     ?GetSecureSoftwareDeviceTag@CUmdfSvcConfig@@QEAAJPEAXPEAK@Z
 *     ?IsCompanionSecure@CUmdfSvcConfig@@SAJPEAXPEAE@Z
 *     ?OpenServiceKey@CUmdfSvcConfig@@QEAAJPEBGKPEAPEAX@Z
 *     __security_check_cookie
 *     GetNameFromPath
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_Zd
 */

char __fastcall FxCompanionLibrary::IsCompanionRequiredForDevice(
        FxCompanionLibrary *this,
        FxDevice *Device,
        FX_POOL ***CompanionName)
{
  FX_POOL **v3; // r15
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  _DEVICE_OBJECT *SafePhysicalDevice; // rax
  char v7; // r12
  char v8; // r13
  signed int _a1; // eax
  unsigned __int16 v10; // r9
  unsigned int v11; // r8d
  NTSTATUS v12; // eax
  unsigned __int8 v13; // dl
  unsigned int v14; // r9d
  ULONG Tag; // ecx
  void *v16; // rax
  signed int IsCompanionSecure; // eax
  unsigned int v18; // r8d
  unsigned __int16 v19; // r9
  signed int v20; // eax
  unsigned __int16 v21; // r9
  unsigned int traceGuid; // [rsp+20h] [rbp-E0h]
  unsigned __int8 secureCompanionFromInf; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int dataLength; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int dataType; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int propertyType; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int devCapSecureDevice; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int requiredSize; // [rsp+64h] [rbp-9Ch] BYREF
  FxAutoRegKey kmdfSvcKey; // [rsp+68h] [rbp-98h] BYREF
  FxAutoRegKey deviceRegKey; // [rsp+70h] [rbp-90h] BYREF
  _WDF_DEVICE_PROPERTY_DATA deviceData; // [rsp+80h] [rbp-80h] BYREF
  __int64 v33; // [rsp+98h] [rbp-68h]
  __int128 v34; // [rsp+A0h] [rbp-60h]
  FxAutoRegKey companionRegKey; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING companionServiceListKeyName; // [rsp+B8h] [rbp-48h] BYREF
  void *companionSvcKey; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING companionKeyName; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING serviceNameUnicodeString; // [rsp+E0h] [rbp-20h] BYREF
  CUmdfSvcConfig umdfSvcConfig; // [rsp+F0h] [rbp-10h] BYREF
  FxDevice *v41; // [rsp+100h] [rbp+0h]
  wchar_t companionServiceListKeyName_buffer[24]; // [rsp+108h] [rbp+8h] BYREF
  wchar_t companionKeyName_buffer[32]; // [rsp+138h] [rbp+38h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  v3 = 0LL;
  m_Globals = Device->m_Globals;
  serviceNameUnicodeString = 0LL;
  companionKeyName.Buffer = companionKeyName_buffer;
  wcscpy(companionKeyName_buffer, L"WUDF\\CompanionConfigurations");
  v41 = Device;
  deviceRegKey.m_Key = 0LL;
  companionRegKey.m_Key = 0LL;
  kmdfSvcKey.m_Key = 0LL;
  companionSvcKey = 0LL;
  wcscpy(companionServiceListKeyName_buffer, L"CompanionServiceList");
  *(_QWORD *)&companionKeyName.Length = 3801144LL;
  *(_QWORD *)&companionServiceListKeyName.Length = 2752552LL;
  companionServiceListKeyName.Buffer = companionServiceListKeyName_buffer;
  requiredSize = 0;
  dataLength = 0;
  dataType = 0;
  umdfSvcConfig.m_Key = 0LL;
  umdfSvcConfig.m_AutoClose = 1;
  SafePhysicalDevice = FxDevice::GetSafePhysicalDevice(Device);
  secureCompanionFromInf = 0;
  devCapSecureDevice = 0;
  propertyType = 0;
  v7 = 0;
  v8 = 0;
  _a1 = IoOpenDeviceRegistryKey(SafePhysicalDevice, 1u, 0x20000u, &deviceRegKey.m_Key);
  if ( _a1 < 0 )
  {
    v10 = 22;
LABEL_3:
    v11 = 12;
LABEL_4:
    WPP_IFR_SF_D(m_Globals, 2u, v11, v10, WPP_FxCompanionLibrary_cpp_Traceguids, _a1);
LABEL_43:
    *CompanionName = v3;
    goto LABEL_48;
  }
  deviceData.PropertyKey = (const _DEVPROPKEY *)deviceRegKey.m_Key;
  *(_QWORD *)&deviceData.Size = 48LL;
  *(_QWORD *)&deviceData.Lcid = &companionKeyName;
  v33 = 576LL;
  v34 = 0LL;
  _a1 = ZwOpenKey(&companionRegKey.m_Key, 0x80000000, (POBJECT_ATTRIBUTES)&deviceData);
  if ( _a1 < 0 )
  {
    if ( _a1 == -1073741772 )
    {
      goto LABEL_43;
    }
    v10 = 23;
    goto LABEL_3;
  }
  GetNameFromPath(&m_Globals->Driver->m_RegistryPath, &serviceNameUnicodeString);
  if ( !serviceNameUnicodeString.Length )
  {
    WPP_IFR_SF_(m_Globals, 2u, 0xCu, 0x18u, WPP_FxCompanionLibrary_cpp_Traceguids);
    goto LABEL_43;
  }
  deviceData.PropertyKey = (const _DEVPROPKEY *)companionRegKey.m_Key;
  *(_QWORD *)&deviceData.Size = 48LL;
  *(_QWORD *)&deviceData.Lcid = &serviceNameUnicodeString;
  v33 = 576LL;
  v34 = 0LL;
  v12 = ZwOpenKey(&kmdfSvcKey.m_Key, 0x80000000, (POBJECT_ATTRIBUTES)&deviceData);
  if ( v12 < 0 )
  {
    if ( v12 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      WPP_IFR_SF_Zd(m_Globals, v13, 0xCu, 0x19u, WPP_FxCompanionLibrary_cpp_Traceguids, &serviceNameUnicodeString, v12);
    }
    goto LABEL_43;
  }
  _a1 = CUmdfSvcConfig::GetSecureSoftwareDeviceTag(&umdfSvcConfig, deviceRegKey.m_Key, &requiredSize, v14);
  if ( _a1 < 0 )
  {
    if ( _a1 != -1073741772 )
    {
      v10 = 27;
      goto LABEL_20;
    }
  }
  else
  {
    WPP_IFR_SF_(m_Globals, 4u, 0x11u, 0x1Au, WPP_FxCompanionLibrary_cpp_Traceguids);
    v8 = 1;
  }
  _a1 = FxRegKey::_QueryValue(m_Globals, kmdfSvcKey.m_Key, &companionServiceListKeyName, 0, 0LL, &dataLength, 0LL);
  if ( (int)(_a1 + 0x80000000) >= 0 && _a1 != -2147483643 )
  {
    v10 = 28;
LABEL_20:
    v11 = 17;
    goto LABEL_4;
  }
  Tag = m_Globals->Tag;
  v16 = retaddr;
  *(_QWORD *)&deviceData.Size = 0LL;
  deviceData.PropertyKey = (const _DEVPROPKEY *)256;
  if ( !m_Globals->FxPoolTrackingOn )
  {
    v16 = 0LL;
  }
  v3 = FxPoolAllocator(m_Globals, &m_Globals->FxPoolFrameworks, (__m128i *)&deviceData, dataLength, Tag, v16);
  if ( !v3 )
  {
    WPP_IFR_SF_D(m_Globals, 2u, 0x11u, 0x1Du, WPP_FxCompanionLibrary_cpp_Traceguids, 0xC000009A);
    goto LABEL_43;
  }
  IsCompanionSecure = FxRegKey::_QueryValue(
                        m_Globals,
                        kmdfSvcKey.m_Key,
                        &companionServiceListKeyName,
                        dataLength,
                        v3,
                        &dataLength,
                        &dataType);
  if ( IsCompanionSecure < 0 || dataType != 7 )
  {
    v19 = 30;
    goto LABEL_45;
  }
  if ( (int)FxRegKey::_VerifyMultiSzString(m_Globals, &companionServiceListKeyName, (wchar_t *)v3, dataLength) < 0 )
  {
$exit_3:
    *CompanionName = 0LL;
    goto LABEL_47;
  }
  IsCompanionSecure = CUmdfSvcConfig::OpenServiceKey(&umdfSvcConfig, (const wchar_t *)v3, v18, &companionSvcKey);
  if ( IsCompanionSecure < 0 )
  {
    v19 = 31;
LABEL_45:
    WPP_IFR_SF_D(m_Globals, 2u, 0x11u, v19, WPP_FxCompanionLibrary_cpp_Traceguids, IsCompanionSecure);
    goto $exit_3;
  }
  IsCompanionSecure = CUmdfSvcConfig::IsCompanionSecure(companionSvcKey, (bool *)&secureCompanionFromInf);
  if ( IsCompanionSecure < 0 )
  {
    v19 = 32;
    goto LABEL_45;
  }
  if ( v8 || !secureCompanionFromInf )
  {
    goto LABEL_42;
  }
  deviceData.PropertyKey = &DEVPKEY_Device_Capabilities;
  *(_QWORD *)&deviceData.Size = 24LL;
  *(_QWORD *)&deviceData.Lcid = 0LL;
  v20 = FxDevice::_QueryPropertyEx(
          m_Globals,
          0LL,
          v41,
          &deviceData,
          traceGuid,
          4u,
          &devCapSecureDevice,
          &requiredSize,
          &propertyType);
  if ( v20 >= 0 )
  {
    v20 = propertyType;
    if ( propertyType != 7 )
    {
      v21 = 34;
      goto LABEL_38;
    }
    if ( (devCapSecureDevice & 0x400) == 0 )
    {
      WPP_IFR_SF_(m_Globals, 4u, 0x11u, 0x23u, WPP_FxCompanionLibrary_cpp_Traceguids);
      goto LABEL_41;
    }
LABEL_42:
    v7 = 1;
    goto LABEL_43;
  }
  v21 = 33;
LABEL_38:
  WPP_IFR_SF_D(m_Globals, 2u, 0x11u, v21, WPP_FxCompanionLibrary_cpp_Traceguids, v20);
LABEL_41:
  *CompanionName = 0LL;
LABEL_47:
  FxPoolFree((FX_POOL_TRACKER *)v3);
LABEL_48:
  CUmdfSvcConfig::~CUmdfSvcConfig(&umdfSvcConfig);
  if ( kmdfSvcKey.m_Key )
  {
    ZwClose(kmdfSvcKey.m_Key);
  }
  if ( companionRegKey.m_Key )
  {
    ZwClose(companionRegKey.m_Key);
  }
  if ( deviceRegKey.m_Key )
  {
    ZwClose(deviceRegKey.m_Key);
  }
  return v7;
}
