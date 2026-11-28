/*
 * XREFs of ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016A9D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1_bstr_t@@QEAA@XZ @ 0x18016A290 (--1_bstr_t@@QEAA@XZ.c)
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x18016A300 (--4_bstr_t@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x18016CC58 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 *     ?_com_issue_error@@YAXJ@Z @ 0x18021E3B0 (-_com_issue_error@@YAXJ@Z.c)
 *     wcscmp_0 @ 0x1802350C7 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  char v7; // di
  __int64 result; // rax
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  HSTRING v11; // r14
  BSTR v12; // rax
  __int64 v13; // rcx
  const WCHAR *v14; // rax
  BSTR v15; // rax
  const WCHAR *v16; // rax
  BSTR v17; // rax
  const WCHAR *v18; // rax
  BSTR v19; // rax
  HANDLE v20; // rax
  void *v21; // r14
  unsigned int v22; // r8d
  const WCHAR *v23; // rax
  unsigned int v24; // ecx
  const WCHAR *v25; // rax
  const WCHAR *v26; // rax
  const WCHAR *v27; // rax
  const WCHAR *v28; // rax
  const WCHAR *v29; // rax
  const WCHAR *v30; // rax
  const WCHAR *v31; // rax
  const WCHAR *v32; // rdi
  unsigned int v33; // r8d
  HSTRING *v34; // r8
  unsigned int v35; // r8d
  int PVStatics; // eax
  unsigned int v37; // ebx
  HSTRING v38; // rcx
  const WCHAR *v39; // rax
  char v40; // di
  __int64 v41; // rdx
  const WCHAR *v42; // rax
  char v43; // di
  __int64 v44; // rdx
  const WCHAR *v45; // rax
  char v46; // di
  __int64 v47; // rdx
  const WCHAR *v48; // rax
  char v49; // di
  __int64 v50; // rdx
  DWORD ThreadId; // [rsp+80h] [rbp+50h] BYREF
  HSTRING string; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
  {
    SysFreeString((BSTR)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value);
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"AreNotBusy", -1, 0) == 2 )
  {
    v7 = *((_BYTE *)this + 248);
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v9) = v7,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v9,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
    return result;
  }
  v10 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"Email", -1, 0) == 2 )
  {
    v11 = (HSTRING)operator new(0x18uLL);
    string = v11;
    *((_QWORD *)v11 + 1) = 0LL;
    *((_DWORD *)v11 + 4) = 1;
    v12 = SysAllocString(L"./Vendor/MSFT/DMClient/Provider/%s/HelpEmailAddress");
    *(_QWORD *)v11 = v12;
    if ( !v12 )
      _com_issue_error(v13);
LABEL_19:
    string = v11;
    _bstr_t::operator=(v13, (__int64)&string);
    _bstr_t::~_bstr_t((_bstr_t *)&string);
    v20 = CreateThread(
            0LL,
            0LL,
            SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath,
            0LL,
            0,
            &ThreadId);
    v21 = v20;
    if ( v20 )
      WaitForSingleObject(v20, 0xFFFFFFFF);
    CloseHandle(v21);
    goto LABEL_32;
  }
  v14 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"Phone", -1, 0) == 2 )
  {
    v11 = (HSTRING)operator new(0x18uLL);
    string = v11;
    *((_QWORD *)v11 + 1) = 0LL;
    *((_DWORD *)v11 + 4) = 1;
    v15 = SysAllocString(L"./Vendor/MSFT/DMClient/Provider/%s/HelpPhoneNumber");
    *(_QWORD *)v11 = v15;
    if ( !v15 )
      _com_issue_error(v13);
    goto LABEL_19;
  }
  v16 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"Website", -1, 0) == 2 )
  {
    v11 = (HSTRING)operator new(0x18uLL);
    string = v11;
    *((_QWORD *)v11 + 1) = 0LL;
    *((_DWORD *)v11 + 4) = 1;
    v17 = SysAllocString(L"./Vendor/MSFT/DMClient/Provider/%s/HelpWebsite");
    *(_QWORD *)v11 = v17;
    if ( !v17 )
      _com_issue_error(v13);
    goto LABEL_19;
  }
  v18 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v18, -1, L"WebsiteUri", -1, 0) == 2 )
  {
    v11 = (HSTRING)operator new(0x18uLL);
    string = v11;
    *((_QWORD *)v11 + 1) = 0LL;
    *((_DWORD *)v11 + 4) = 1;
    v19 = SysAllocString(L"./Vendor/MSFT/DMClient/Provider/%s/HelpWebsite");
    *(_QWORD *)v11 = v19;
    if ( !v19 )
      _com_issue_error(v13);
    goto LABEL_19;
  }
  v23 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v23, -1, L"SuccessSync", -1, 0) == 2 )
  {
    v24 = 1;
LABEL_28:
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(v24);
    goto LABEL_32;
  }
  v25 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v25, -1, L"LastSync", -1, 0) == 2 )
  {
    v24 = 0;
    goto LABEL_28;
  }
  v26 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v26, -1, L"LastSyncSuccess", -1, 0) == 2 )
  {
    v24 = 2;
    goto LABEL_28;
  }
  v27 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v27, -1, L"ServerAddress", -1, 0) != 2 )
  {
    v39 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v39, -1, L"isEmailPresent", -1, 0) == 2 )
    {
      v40 = *((_BYTE *)this + 249);
      result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( (int)result < 0
        || (LOBYTE(v41) = v40,
            result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                       v41,
                       a3),
            (int)result < 0) )
      {
        *a3 = 0LL;
      }
    }
    else
    {
      v42 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v42, -1, L"isPhoneNumberPresent", -1, 0) == 2 )
      {
        v43 = *((_BYTE *)this + 250);
        result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( (int)result < 0
          || (LOBYTE(v44) = v43,
              result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v44,
                         a3),
              (int)result < 0) )
        {
          *a3 = 0LL;
        }
      }
      else
      {
        v45 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v45, -1, L"isWebsitePresent", -1, 0) == 2 )
        {
          v46 = *((_BYTE *)this + 251);
          result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( (int)result < 0
            || (LOBYTE(v47) = v46,
                result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v47,
                           a3),
                (int)result < 0) )
          {
            *a3 = 0LL;
          }
        }
        else
        {
          v48 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v48, -1, L"isServerAddressPresent", -1, 0) == 2 )
          {
            v49 = *((_BYTE *)this + 252);
            result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
            if ( (int)result < 0
              || (LOBYTE(v50) = v49,
                  result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                             SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                             v50,
                             a3),
                  (int)result < 0) )
            {
              *a3 = 0LL;
            }
          }
          else
          {
            return 2147942487LL;
          }
        }
      }
    }
    return result;
  }
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(4u);
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3, v22);
  *((_BYTE *)this + 252) = 1;
LABEL_32:
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3, v22);
  v28 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v28, -1, L"Email", -1, 0) == 2 )
  {
    *((_BYTE *)this + 249) = 1;
  }
  else
  {
    v29 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v29, -1, L"Phone", -1, 0) == 2 )
    {
      *((_BYTE *)this + 250) = 1;
    }
    else
    {
      v30 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v30, -1, L"Website", -1, 0) == 2
        || (v31 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v31, -1, L"WebsiteUri", -1, 0) == 2) )
      {
        *((_BYTE *)this + 251) = 1;
      }
    }
  }
  v32 = (const WCHAR *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value;
  if ( !wcscmp_0(
          (const wchar_t *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
          L"CorpDeviceManagementNoValue") )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoValue",
                &string,
                v34) >= 0 )
    {
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          string,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
    }
    else
    {
      PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3, v35);
    }
    v37 = PVStatics;
    v38 = string;
  }
  else
  {
    v37 = SystemSettings::DataModel::PropValueHelper::CreateString(v32, a3, v33);
    v38 = 0LL;
  }
  WindowsDeleteString(v38);
  return v37;
}
