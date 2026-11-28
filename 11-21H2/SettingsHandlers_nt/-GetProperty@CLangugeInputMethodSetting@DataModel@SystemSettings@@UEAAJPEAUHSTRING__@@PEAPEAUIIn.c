/*
 * XREFs of ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E8290
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800ECC04 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800F5638 (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::GetProperty(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int PVStatics; // edi
  const WCHAR *StringRawBuffer; // rbp
  char v8; // bl
  unsigned int v9; // r8d
  const WCHAR *v10; // rcx
  __int64 v12; // rdx
  CInputMethodsData *v13; // rcx
  int v14; // eax
  int v15; // ecx
  bool v16; // bl
  __int64 v17; // rdx
  struct IInspectable **v18; // r8
  wchar_t *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // rdx
  struct IInspectable **v23; // rbx
  struct IInspectable *v24; // rcx
  _BYTE v26[1952]; // [rsp+30h] [rbp-7B8h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  PVStatics = -2147024809;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v8 = 1;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Name", -1, 1) == 2 )
  {
    v10 = (const WCHAR *)((char *)this + 632);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3, v9);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"TileText", -1, 1) == 2 )
  {
    v10 = (const WCHAR *)((char *)this + 256);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3, v9);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsInstallable", -1, 1) == 2 )
  {
    if ( *((_BYTE *)this + 1665) || *((_DWORD *)this + 414) == 1 && !*((_BYTE *)this + 1661) )
      v8 = 0;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v12) = v8,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v12,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsRemovable", -1, 1) == 2 )
  {
    v14 = *((_DWORD *)this + 63);
    if ( !v14 )
    {
      v15 = 2
          - CInputMethodsData::IsRemovable(
              v13,
              (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 256));
      v14 = *((_DWORD *)this + 63);
      if ( v15 != v14 )
      {
        *((_DWORD *)this + 63) = v15;
        v14 = v15;
      }
    }
    v16 = v14 == 1;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v17) = v16,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v17,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ActionDescription", -1, 1) == 2 )
  {
    v19 = L"SystemSettings_Language_RemoveInputMethod_ActionDescription";
    if ( !*((_BYTE *)this + 1665) )
      v19 = L"SystemSettings_Language_AddInputMethod_ActionDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)v19,
                           (const unsigned __int16 *)a3,
                           v18);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsImmersiveIME", -1, 1) == 2 )
  {
    if ( *((_DWORD *)this + 414) != 1 || !*((_BYTE *)this + 1661) )
      v8 = 0;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v20) = v8,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v20,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IMEOptionsDescription", -1, 1) == 2 )
  {
    v19 = L"SystemSettings_Language_IMEOptionsDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)v19,
                           (const unsigned __int16 *)a3,
                           v18);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"FlyoutIMEOptionsDescription", -1, 1) == 2 )
  {
    v19 = L"SystemSettings_Language_FlyoutIMEOptionsDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)v19,
                           (const unsigned __int16 *)a3,
                           v18);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsConfigurableIME", -1, 1) == 2 )
  {
    if ( *((_DWORD *)this + 414) == 1 && *((_BYTE *)this + 1661) )
    {
      v21 = 0LL;
      while ( CompareStringOrdinal((LPCWCH)this + 572, -1, (LPCWCH)off_18027AD10[v21], -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v21 >= 9 )
          goto LABEL_47;
      }
    }
    else
    {
LABEL_47:
      v8 = 0;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v22) = v8,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v22,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
  }
  else if ( CompareStringOrdinal(StringRawBuffer, -1, L"DynamicSettingsDatabaseValue", -1, 1) == 2
         && !*((_BYTE *)this + 248) )
  {
    v23 = (struct IInspectable **)((char *)this + 2200);
    v24 = (struct IInspectable *)*((_QWORD *)this + 275);
    if ( v24
      || (memcpy_0(v26, (char *)this + 256, 0x794uLL),
          PVStatics = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(v26, (char *)this + 2200),
          (v24 = *v23) != 0LL) )
    {
      ((void (__fastcall *)(struct IInspectable *))v24->lpVtbl->AddRef)(v24);
      *a3 = *v23;
      return 0;
    }
  }
  return (unsigned int)PVStatics;
}
