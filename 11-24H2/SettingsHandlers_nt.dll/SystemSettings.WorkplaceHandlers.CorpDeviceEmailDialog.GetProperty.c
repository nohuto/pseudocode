/*
 * XREFs of ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     LUAGetUACPromptPolicy
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::GetProperty(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v5; // bl
  unsigned int v7; // esi
  const unsigned __int16 *v8; // r8
  unsigned __int8 v9; // cl
  struct IInspectable **v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  bool v20; // zf
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  const wchar_t *v27; // rax
  const unsigned __int16 *v28; // rcx
  const unsigned __int16 *v29; // r8
  const unsigned __int16 *v30; // r8
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // r8
  int v33; // [rsp+50h] [rbp+18h] BYREF
  int v34; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  *a3 = 0LL;
  v7 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DE80, (const unsigned __int16 *)a3) )
  {
    v9 = *((_BYTE *)this + 312);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DED8, v8) )
  {
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_EnableButtonText",
                           a3,
                           v11);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DDA0, (const unsigned __int16 *)v11) )
  {
    v9 = *((_BYTE *)this + 313);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DDB8, v12) )
  {
    v9 = *((_BYTE *)this + 314);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DDD8, v13) )
  {
    v9 = *((_BYTE *)this + 315);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037E5F8, v14) )
  {
    v9 = *((_BYTE *)this + 316);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037E628, v15) )
  {
    v9 = *((_BYTE *)this + 320);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037E650, v16) )
  {
    v9 = *((_BYTE *)this + 317);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037E680, v17) )
  {
    v9 = *((_BYTE *)this + 318);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037E560, v18) )
  {
    if ( *((_BYTE *)this + 321) || *((_BYTE *)this + 323) )
    {
      goto LABEL_25;
    }
    v20 = *((_BYTE *)this + 322) == 0;
LABEL_24:
    if ( v20 )
    {
LABEL_26:
      v9 = v5;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
    }
LABEL_25:
    v5 = 1;
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037E580, v19) )
  {
    v9 = *((_BYTE *)this + 331);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DD00, v21) )
  {
    v33 = 0;
    v34 = 0;
    if ( (int)LUAGetUACPromptPolicy((unsigned __int16 *)&v33, &v34) < 0 )
    {
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    }
    if ( !*((_BYTE *)this + 319) )
    {
      goto LABEL_26;
    }
    v20 = v33 == 0;
    goto LABEL_24;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037E5A8, v22) )
  {
    v9 = *((_BYTE *)this + 324);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037E5C8, v24) )
  {
    v9 = *((_BYTE *)this + 325);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037E7D0, v25) )
  {
    if ( *((_BYTE *)this + 326) )
    {
      v27 = L"CorpDeviceManagementEmailDialogNoDiscoveryError";
    }
    else if ( *((_BYTE *)this + 327) )
    {
      v27 = L"CorpDeviceManagementEmailDialogNoEmailAddressError";
    }
    else if ( *((_BYTE *)this + 328) )
    {
      v27 = L"CorpDeviceManagementEmailDialogInvalidEmailAddressError";
    }
    else if ( *((_BYTE *)this + 329) )
    {
      v27 = L"CorpDeviceManagementEmailDialogNoPasswordError";
    }
    else
    {
      v27 = L"CorpDeviceManagementEmailDialogWebAuthError";
      if ( !*((_BYTE *)this + 330) )
      {
        v27 = &LocaleName;
      }
    }
    v28 = v27;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v28, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DAF8, v26)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DB40, v29)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DB90, v30)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DBE0, v31) )
  {
    v28 = &LocaleName;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v28, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037E770, v32) )
  {
    v28 = (const unsigned __int16 *)*((_QWORD *)this + 53);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v28, a3);
  }
  return v7;
}
