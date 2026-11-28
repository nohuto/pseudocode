/*
 * XREFs of ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019C760
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002593C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??0_bstr_t@@QEAA@PEBG@Z @ 0x18019C168 (--0_bstr_t@@QEAA@PEBG@Z.c)
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x18019C2E4 (--4_bstr_t@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?_Free@_bstr_t@@AEAAXXZ @ 0x18019CD20 (-_Free@_bstr_t@@AEAAXXZ.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x18019E414 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 *     wcscmp_0 @ 0x18025BC24 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  char v7; // cl
  const unsigned __int16 *v9; // r8
  const wchar_t *v10; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  _bstr_t *v14; // rax
  __int64 v15; // rcx
  HANDLE v16; // rax
  void *v17; // r14
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  unsigned int v20; // ecx
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  const WCHAR *v27; // rbx
  unsigned int v28; // r8d
  HSTRING *v29; // r8
  unsigned int v30; // r8d
  unsigned int v31; // eax
  unsigned int v32; // ebx
  HSTRING v33; // rcx
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // r8
  const unsigned __int16 *v36; // r8
  DWORD ThreadId; // [rsp+60h] [rbp+30h] BYREF
  HSTRING string; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
  {
    SysFreeString((BSTR)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value);
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306B58, (const unsigned __int16 *)a3) )
  {
    v7 = *((_BYTE *)this + 248);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307318, v6) )
  {
    v10 = L"./Vendor/MSFT/DMClient/Provider/%s/HelpEmailAddress";
LABEL_13:
    v14 = _bstr_t::_bstr_t((_bstr_t *)&string, (const OLECHAR *)v10);
    _bstr_t::operator=(v15, (__int64)v14);
    _bstr_t::_Free((_bstr_t *)&string);
    v16 = CreateThread(
            0LL,
            0LL,
            SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath,
            0LL,
            0,
            &ThreadId);
    v17 = v16;
    if ( v16 )
      WaitForSingleObject(v16, 0xFFFFFFFF);
    CloseHandle(v17);
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307298, v9) )
  {
    v10 = L"./Vendor/MSFT/DMClient/Provider/%s/HelpPhoneNumber";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307220, v11)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803071A0, v12) )
  {
    v10 = L"./Vendor/MSFT/DMClient/Provider/%s/HelpWebsite";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307360, v13) )
  {
    v20 = 1;
LABEL_22:
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(v20);
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307328, v19) )
  {
    v20 = 0;
    goto LABEL_22;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307340, v21) )
  {
    v20 = 2;
    goto LABEL_22;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307180, v22) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307160, v23) )
    {
      v7 = *((_BYTE *)this + 249);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307130, v34) )
    {
      v7 = *((_BYTE *)this + 250);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307108, v35) )
    {
      v7 = *((_BYTE *)this + 251);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803070D8, v36) )
    {
      v7 = *((_BYTE *)this + 252);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    }
    return 2147942487LL;
  }
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(4u);
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3, (unsigned int)v18);
  *((_BYTE *)this + 252) = 1;
LABEL_26:
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3, (unsigned int)v18);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307318, v18) )
  {
    *((_BYTE *)this + 249) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307298, v24) )
  {
    *((_BYTE *)this + 250) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307220, v25)
         || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803071A0, v26) )
  {
    *((_BYTE *)this + 251) = 1;
  }
  v27 = (const WCHAR *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value;
  if ( !wcscmp_0(
          (const wchar_t *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
          L"CorpDeviceManagementNoValue") )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(
                (const WCHAR *)L"SystemSettings_Workplace_CorpDeviceManagement_NoValue",
                &string,
                v29) >= 0 )
      v31 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    else
      v31 = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3, v30);
    v32 = v31;
    v33 = string;
  }
  else
  {
    v32 = SystemSettings::DataModel::PropValueHelper::CreateString(v27, a3, v28);
    v33 = 0LL;
  }
  WindowsDeleteString(v33);
  return v32;
}
