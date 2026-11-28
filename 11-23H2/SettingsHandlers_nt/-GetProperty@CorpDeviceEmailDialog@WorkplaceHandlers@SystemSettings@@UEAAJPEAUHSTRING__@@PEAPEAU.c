/*
 * XREFs of ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180199EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055A20 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800818B0 (-IsPPIEdition@@YA_NXZ.c)
 *     LUAGetUACPromptPolicy @ 0x18025A560 (LUAGetUACPromptPolicy.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::GetProperty(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v5; // bl
  unsigned int v7; // esi
  const unsigned __int16 *v8; // r8
  char v9; // cl
  struct IInspectable **v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  char v22; // si
  int v23; // eax
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // r8
  const wchar_t *v28; // rax
  const WCHAR *v29; // rcx
  int v30; // [rsp+50h] [rbp+18h] BYREF
  char v31; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  *a3 = 0LL;
  v7 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803060F0, (const unsigned __int16 *)a3) )
  {
    v9 = *((_BYTE *)this + 312);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306020, v8) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (const WCHAR *)L"SystemSettings_Workplace_CorpDeviceManagement_EnableButtonText",
                           a3,
                           v11);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305FE8, (const unsigned __int16 *)v11) )
  {
    v9 = *((_BYTE *)this + 313);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306000, v12) )
  {
    v9 = *((_BYTE *)this + 314);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305F88, v13) )
  {
    v9 = *((_BYTE *)this + 315);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305FB8, v14) )
  {
    v9 = *((_BYTE *)this + 316);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306758, v15) )
  {
    v9 = *((_BYTE *)this + 320);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306780, v16) )
  {
    v9 = *((_BYTE *)this + 317);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306710, v17) )
  {
    v9 = *((_BYTE *)this + 318);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306738, v18) )
  {
    if ( *((_BYTE *)this + 321) || *((_BYTE *)this + 323) || *((_BYTE *)this + 322) )
      v5 = 1;
    v9 = v5;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803066C8, v19) )
  {
    v9 = *((_BYTE *)this + 331);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306290, v20) )
  {
    v22 = 1;
    if ( IsPPIEdition() )
    {
      v23 = 1;
    }
    else
    {
      if ( (int)LUAGetUACPromptPolicy(&v30, &v31) < 0 )
        return SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      v23 = v30;
    }
    if ( !*((_BYTE *)this + 319) || !v23 )
      v22 = 0;
    v9 = v22;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803066F0, v21) )
  {
    v9 = *((_BYTE *)this + 324);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306648, v25) )
  {
    v9 = *((_BYTE *)this + 325);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306680, v26) )
  {
    if ( *((_BYTE *)this + 326) )
    {
      v28 = L"CorpDeviceManagementEmailDialogNoDiscoveryError";
    }
    else if ( *((_BYTE *)this + 327) )
    {
      v28 = L"CorpDeviceManagementEmailDialogNoEmailAddressError";
    }
    else if ( *((_BYTE *)this + 328) )
    {
      v28 = L"CorpDeviceManagementEmailDialogInvalidEmailAddressError";
    }
    else if ( *((_BYTE *)this + 329) )
    {
      v28 = L"CorpDeviceManagementEmailDialogNoPasswordError";
    }
    else
    {
      v28 = L"CorpDeviceManagementEmailDialogWebAuthError";
      if ( !*((_BYTE *)this + 330) )
        v28 = (const wchar_t *)&pszDefault;
    }
    v29 = (const WCHAR *)v28;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v29, a3, (unsigned int)v27);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803062B0, v27)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803061F0, v27)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306240, v27)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306150, v27) )
  {
    v29 = &pszDefault;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v29, a3, (unsigned int)v27);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180306470, v27) )
  {
    v29 = (const WCHAR *)*((_QWORD *)this + 53);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v29, a3, (unsigned int)v27);
  }
  return v7;
}
