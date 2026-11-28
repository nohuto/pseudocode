/*
 * XREFs of ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F2CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180039300 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009816C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     LUAGetUACPromptPolicy @ 0x1802AC924 (LUAGetUACPromptPolicy.c)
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
  const WCHAR *v28; // rcx
  int v29; // [rsp+50h] [rbp+18h] BYREF
  int v30; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  *a3 = 0LL;
  v7 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DE80, (const unsigned __int16 *)a3) )
  {
    v9 = *((_BYTE *)this + 312);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DED8, v8) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_EnableButtonText",
                           a3,
                           v11);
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
      goto LABEL_25;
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
    v29 = 0;
    v30 = 0;
    if ( (int)LUAGetUACPromptPolicy(&v29, &v30) < 0 )
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( !*((_BYTE *)this + 319) )
      goto LABEL_26;
    v20 = v29 == 0;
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
        v27 = (const wchar_t *)&LocaleName;
    }
    v28 = (const WCHAR *)v27;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v28, a3, (unsigned int)v26);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DAF8, v26)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DB40, v26)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DB90, v26)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037DBE0, v26) )
  {
    v28 = &LocaleName;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v28, a3, (unsigned int)v26);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037E770, v26) )
  {
    v28 = (const WCHAR *)*((_QWORD *)this + 53);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v28, a3, (unsigned int)v26);
  }
  return v7;
}
