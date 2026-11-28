/*
 * XREFs of ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801679A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     SystemSettings::WorkplaceHandlers::AllowNonAdminEnrollments @ 0x1801631D0 (SystemSettings--WorkplaceHandlers--AllowNonAdminEnrollments.c)
 *     LUAGetUACPromptPolicy @ 0x180230E28 (LUAGetUACPromptPolicy.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::GetProperty(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int PVStatics; // ebx
  const WCHAR *StringRawBuffer; // rax
  char v8; // si
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  struct IInspectable **v11; // r8
  const WCHAR *v13; // rax
  char v14; // si
  __int64 v15; // rdx
  const WCHAR *v16; // rax
  char v17; // si
  __int64 v18; // rdx
  const WCHAR *v19; // rax
  char v20; // si
  __int64 v21; // rdx
  const WCHAR *v22; // rax
  char v23; // si
  __int64 v24; // rdx
  const WCHAR *v25; // rax
  char v26; // si
  __int64 v27; // rdx
  const WCHAR *v28; // rax
  char v29; // si
  __int64 v30; // rdx
  const WCHAR *v31; // rax
  char v32; // si
  __int64 v33; // rdx
  const WCHAR *v34; // rax
  bool v35; // bp
  __int64 v36; // rdx
  const WCHAR *v37; // rax
  char v38; // si
  __int64 v39; // rdx
  const WCHAR *v40; // rax
  char v41; // bp
  int v42; // eax
  __int64 result; // rax
  __int64 v44; // rdx
  const WCHAR *v45; // rax
  char v46; // si
  __int64 v47; // rdx
  const WCHAR *v48; // rax
  char v49; // si
  __int64 v50; // rdx
  const WCHAR *v51; // rax
  unsigned int v52; // r8d
  const wchar_t *v53; // rax
  const WCHAR *v54; // rcx
  const WCHAR *v55; // rax
  const WCHAR *v56; // rax
  const WCHAR *v57; // rax
  const WCHAR *v58; // rax
  const WCHAR *v59; // rax
  int v60; // [rsp+70h] [rbp+18h] BYREF
  char v61; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  PVStatics = -2147467259;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"CorpDeviceEmailDialogErrorTextVisibility", -1, 0) == 2 )
  {
    v8 = *((_BYTE *)this + 312);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v9) = v8,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v9,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v10 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"Label", -1, 0) == 2 )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_EnableButtonText",
                           (const unsigned __int16 *)a3,
                           v11);
  v13 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"InProgress", -1, 0) == 2 )
  {
    v14 = *((_BYTE *)this + 313);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v15) = v14,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v15,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v16 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"IsInputEnabled", -1, 0) == 2 )
  {
    v17 = *((_BYTE *)this + 314);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v18) = v17,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v18,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v19 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v19, -1, L"IsStandardEnrollment", -1, 0) == 2 )
  {
    v20 = *((_BYTE *)this + 315);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v21) = v20,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v21,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v22 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v22, -1, L"IsAdvancedEnrollment", -1, 0) == 2 )
  {
    v23 = *((_BYTE *)this + 316);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v24) = v23,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v24,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v25 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v25, -1, L"IsOnPremEnrollment", -1, 0) == 2 )
  {
    v26 = *((_BYTE *)this + 320);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v27) = v26,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v27,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v28 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v28, -1, L"EnrollmentInProgress", -1, 0) == 2 )
  {
    v29 = *((_BYTE *)this + 317);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v30) = v29,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v30,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v31 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v31, -1, L"EnrollmentFinished", -1, 0) == 2 )
  {
    v32 = *((_BYTE *)this + 318);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v33) = v32,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v33,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v34 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v34, -1, L"IsUntrustedCert", -1, 0) == 2 )
  {
    v35 = *((_BYTE *)this + 321) || *((_BYTE *)this + 323) || *((_BYTE *)this + 322);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v36) = v35,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v36,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v37 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v37, -1, L"IsInsecureRedirect", -1, 0) == 2 )
  {
    v38 = *((_BYTE *)this + 331);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v39) = v38,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v39,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v40 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v40, -1, L"IsEnrollable", -1, 0) != 2 )
  {
    v45 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v45, -1, L"EnrollmentError", -1, 0) == 2 )
    {
      v46 = *((_BYTE *)this + 324);
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v47) = v46,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v47,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      return (unsigned int)PVStatics;
    }
    v48 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v48, -1, L"EnrollmentInternetError", -1, 0) == 2 )
    {
      v49 = *((_BYTE *)this + 325);
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v50) = v49,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v50,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      return (unsigned int)PVStatics;
    }
    v51 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v51, -1, L"CorpDeviceManagementDialogErrorText", -1, 0) == 2 )
    {
      if ( *((_BYTE *)this + 326) )
      {
        v53 = L"CorpDeviceManagementEmailDialogNoDiscoveryError";
      }
      else if ( *((_BYTE *)this + 327) )
      {
        v53 = L"CorpDeviceManagementEmailDialogNoEmailAddressError";
      }
      else if ( *((_BYTE *)this + 328) )
      {
        v53 = L"CorpDeviceManagementEmailDialogInvalidEmailAddressError";
      }
      else if ( *((_BYTE *)this + 329) )
      {
        v53 = L"CorpDeviceManagementEmailDialogNoPasswordError";
      }
      else
      {
        v53 = L"CorpDeviceManagementEmailDialogWebAuthError";
        if ( !*((_BYTE *)this + 330) )
          v53 = (const wchar_t *)&pszDefault;
      }
      v54 = (const WCHAR *)v53;
    }
    else
    {
      v55 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v55, -1, L"CorpDeviceEmailDialogInputBox", -1, 0) == 2
        || (v56 = WindowsGetStringRawBuffer(a2, 0LL),
            CompareStringOrdinal(v56, -1, L"CorpDeviceEmailDialogServerInputBox", -1, 0) == 2)
        || (v57 = WindowsGetStringRawBuffer(a2, 0LL),
            CompareStringOrdinal(v57, -1, L"CorpDeviceEmailDialogDomainUserInputBox", -1, 0) == 2)
        || (v58 = WindowsGetStringRawBuffer(a2, 0LL),
            CompareStringOrdinal(v58, -1, L"CorpDeviceEmailDialogDomainUserPasswordInputBox", -1, 0) == 2) )
      {
        v54 = &pszDefault;
      }
      else
      {
        v59 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v59, -1, L"CorpDeviceEmailDialogServiceUrl", -1, 0) != 2 )
          return (unsigned int)PVStatics;
        v54 = (const WCHAR *)*((_QWORD *)this + 53);
      }
    }
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v54, a3, v52);
  }
  v41 = 1;
  if ( SystemSettings::WorkplaceHandlers::AllowNonAdminEnrollments() )
  {
    v42 = 1;
    goto LABEL_67;
  }
  if ( (int)LUAGetUACPromptPolicy(&v60, &v61) >= 0 )
  {
    v42 = v60;
LABEL_67:
    if ( !*((_BYTE *)this + 319) || !v42 )
      v41 = 0;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v44) = v41,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v44,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( (int)result < 0
    || (result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                   SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                   0LL,
                   a3),
        (int)result < 0) )
  {
    *a3 = 0LL;
  }
  return result;
}
