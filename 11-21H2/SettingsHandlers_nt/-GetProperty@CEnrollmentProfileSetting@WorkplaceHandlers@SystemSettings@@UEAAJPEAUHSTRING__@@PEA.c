/*
 * XREFs of ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180167140
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800028A8 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x1801635B0 (-CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4Enrol.c)
 *     ?Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180168D94 (-Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x18016CC58 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned int v7; // r8d
  const WCHAR *v9; // rax
  int OmadmValue; // ebx
  unsigned int v11; // r8d
  __int64 v12; // rdx
  HSTRING *v13; // r8
  int ResourceStringById; // eax
  int PVStatics; // esi
  HSTRING v16; // rbx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  const WCHAR *v19; // rax
  unsigned int v20; // r8d
  HSTRING *v21; // r8
  int v22; // eax
  const WCHAR *v23; // rax
  char v24; // si
  __int64 v25; // rdx
  const WCHAR *v26; // rax
  int Instance; // eax
  HSTRING v28; // rcx
  int v29; // eax
  HSTRING v30; // rcx
  HSTRING v31; // rcx
  const WCHAR *v32; // rax
  unsigned int v33; // r8d
  int v34; // eax
  DWORD v35; // eax
  const WCHAR *v36; // rax
  char v37; // bl
  const struct _tlgProvider_t *v38; // rax
  __int64 v39; // r9
  int v40; // eax
  __int64 v41; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  HSTRING string; // [rsp+70h] [rbp+40h] BYREF
  __int64 v44; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"UPN", -1, 0) == 2 )
    return SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 32), a3, v7);
  v9 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v9, -1, L"Company", -1, 0) == 2 )
  {
    OmadmValue = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(3u);
    if ( OmadmValue < 0 )
    {
      v12 = 1499LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)OmadmValue);
      return (unsigned int)OmadmValue;
    }
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
                     a3,
                     v11);
      if ( OmadmValue < 0 )
      {
        v12 = 1508LL;
        goto LABEL_6;
      }
      return 0LL;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoCompanyText",
                           &string,
                           v13);
    PVStatics = ResourceStringById;
    v16 = string;
    if ( ResourceStringById < 0 )
    {
      v17 = (unsigned int)ResourceStringById;
      v18 = 1503LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)v17);
      WindowsDeleteString(v16);
      return (unsigned int)PVStatics;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v16,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v18 = 1504LL;
LABEL_16:
      v17 = (unsigned int)PVStatics;
      goto LABEL_17;
    }
LABEL_19:
    WindowsDeleteString(v16);
    return 0LL;
  }
  v19 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v19, -1, L"RemoveCompany", -1, 0) == 2 )
  {
    OmadmValue = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(3u);
    if ( OmadmValue < 0 )
    {
      v12 = 1513LL;
      goto LABEL_6;
    }
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
                     a3,
                     v20);
      if ( OmadmValue < 0 )
      {
        v12 = 1522LL;
        goto LABEL_6;
      }
      return 0LL;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    v22 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoCompanyRemoveText",
            &string,
            v21);
    PVStatics = v22;
    v16 = string;
    if ( v22 < 0 )
    {
      v17 = (unsigned int)v22;
      v18 = 1517LL;
      goto LABEL_17;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v16,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v18 = 1518LL;
      goto LABEL_16;
    }
    goto LABEL_19;
  }
  v23 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v23, -1, L"AreNotBusy", -1, 0) == 2 )
  {
    v24 = *((_BYTE *)this + 332);
    OmadmValue = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( OmadmValue < 0
      || (LOBYTE(v25) = v24,
          OmadmValue = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v25,
                         a3),
          OmadmValue < 0) )
    {
      *a3 = 0LL;
    }
    if ( OmadmValue < 0 )
    {
      v12 = 1527LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  v26 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v26, -1, L"RemoveAction", -1, 0) == 2 )
  {
    string = 0LL;
    Instance = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::CreateInstance(
                 *((_QWORD *)this + 38),
                 *((_DWORD *)this + 82),
                 (RTL_SRWLOCK **)&string);
    OmadmValue = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5FD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)Instance);
      v28 = string;
      if ( string )
      {
        string = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v28 + 16LL))(v28);
      }
      return (unsigned int)OmadmValue;
    }
    v29 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
            string,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    OmadmValue = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5FE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v29);
      v30 = string;
      if ( string )
      {
        string = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v30 + 16LL))(v30);
      }
      return (unsigned int)OmadmValue;
    }
    v31 = string;
    if ( string )
    {
      string = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v31 + 16LL))(v31);
    }
    return 0LL;
  }
  v32 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v32, -1, L"CorpDeviceManagementRemoveDescription", -1, 0) == 2 )
  {
    OmadmValue = PolicyManager_GetPolicyInt(L"Experience", L"AllowManualMDMUnenrollment", &string);
    if ( OmadmValue < 0 )
    {
      v12 = 1539LL;
      goto LABEL_6;
    }
    if ( (_DWORD)string == 1 )
    {
      v34 = *((_DWORD *)this + 82);
      if ( v34 == 6 )
      {
        v35 = `IsPPIEdition'::`2'::s_dwProductType;
        if ( !`IsPPIEdition'::`2'::s_dwProductType )
        {
          GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
          v35 = 0;
          `IsPPIEdition'::`2'::s_dwProductType = 0;
        }
        if ( v35 == 119 )
        {
          OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                         (const WCHAR *)L"TeamSkuCorpDeviceManagementRemoveNotAllowedWorkDeviceWithAAD",
                         a3,
                         v33);
          if ( OmadmValue < 0 )
          {
            v12 = 1552LL;
            goto LABEL_6;
          }
        }
        else
        {
          OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                         (const WCHAR *)L"CorpDeviceManagementRemoveNotAllowedWorkDeviceWithAAD",
                         a3,
                         v33);
          if ( OmadmValue < 0 )
          {
            v12 = 1548LL;
            goto LABEL_6;
          }
        }
      }
      else if ( v34 == 13 )
      {
        OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                       (const WCHAR *)L"CorpDeviceManagementRemoveNotAllowedWorkFullWithAAD",
                       a3,
                       v33);
        if ( OmadmValue < 0 )
        {
          v12 = 1557LL;
          goto LABEL_6;
        }
      }
      else
      {
        OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                       (const WCHAR *)L"CorpDeviceManagementRemoveText",
                       a3,
                       v33);
        if ( OmadmValue < 0 )
        {
          v12 = 1561LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)L"CorpDeviceManagementRemoveNotAllowedText",
                     a3,
                     v33);
      if ( OmadmValue < 0 )
      {
        v12 = 1542LL;
        goto LABEL_6;
      }
    }
    return 0LL;
  }
  v36 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v36, -1, L"IsPolicyNotBlocking", -1, 0) == 2 )
  {
    OmadmValue = PolicyManager_GetPolicyInt(L"Experience", L"AllowManualMDMUnenrollment", &string);
    if ( OmadmValue < 0 )
    {
      v12 = 1567LL;
      goto LABEL_6;
    }
    v37 = 1;
    if ( (_DWORD)string != 1 )
    {
      v38 = CorpDeviceManagementSettingsLogging::Provider();
      if ( *(_DWORD *)v38 > 5u
        && (*((_QWORD *)v38 + 2) & 0x200000000000LL) != 0
        && (*((_QWORD *)v38 + 3) & 0x200000000000LL) == *((_QWORD *)v38 + 3) )
      {
        v44 = (__int64)L"Unenrollment blocked by policy";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          (__int64)v38,
          (unsigned __int8 *)dword_1802F00B9,
          0LL,
          v39,
          (const WCHAR **)&v44);
      }
      if ( (_DWORD)string != 1 )
        goto LABEL_84;
    }
    v40 = *((_DWORD *)this + 82);
    if ( v40 == 6 || v40 == 13 )
LABEL_84:
      v37 = 0;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v41) = v37,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v41,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x624,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)PVStatics);
      return (unsigned int)PVStatics;
    }
    return 0LL;
  }
  return 2147942487LL;
}
