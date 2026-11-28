/*
 * XREFs of ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E1F00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180026BF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055A20 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800E3A60 (-_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800ED538 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::GetProperty(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  unsigned int Instance_LanguageIMESettingsDBDesktop; // esi
  const WCHAR *StringRawBuffer; // rax
  char v8; // bl
  const WCHAR *v9; // rbp
  unsigned int v10; // r8d
  const WCHAR *v11; // rcx
  char v13; // cl
  struct IInspectable **v14; // r8
  const wchar_t *v15; // rcx
  unsigned __int64 i; // rsi
  struct IInspectable **v17; // rbx
  _BYTE v19[1952]; // [rsp+30h] [rbp-7B8h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  Instance_LanguageIMESettingsDBDesktop = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v8 = 1;
  v9 = StringRawBuffer;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Name", -1, 1) == 2 )
  {
    v11 = (const WCHAR *)((char *)this + 632);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3, v10);
  }
  if ( CompareStringOrdinal(v9, -1, L"TileText", -1, 1) == 2 )
  {
    v11 = (const WCHAR *)((char *)this + 256);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3, v10);
  }
  if ( CompareStringOrdinal(v9, -1, L"IsInstallable", -1, 1) == 2 )
  {
    if ( !*((_BYTE *)this + 1665) )
    {
      if ( *((_DWORD *)this + 414) != 1 )
        goto LABEL_22;
      goto LABEL_20;
    }
    goto LABEL_21;
  }
  if ( CompareStringOrdinal(v9, -1, L"IsRemovable", -1, 1) == 2 )
  {
    if ( !*((_DWORD *)this + 63) )
      SystemSettings::DataModel::CLangugeInputMethodSetting::_UpdateRemovableState(this, 0);
    v13 = *((_DWORD *)this + 63) == 1;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( CompareStringOrdinal(v9, -1, L"ActionDescription", -1, 1) == 2 )
  {
    v15 = L"SystemSettings_Language_RemoveInputMethod_ActionDescription";
    if ( !*((_BYTE *)this + 1665) )
      v15 = L"SystemSettings_Language_AddInputMethod_ActionDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v15, a3, v14);
  }
  if ( CompareStringOrdinal(v9, -1, L"IsImmersiveIME", -1, 1) == 2 )
  {
    if ( *((_DWORD *)this + 414) == 1 )
    {
LABEL_20:
      if ( !*((_BYTE *)this + 1661) )
        goto LABEL_21;
LABEL_22:
      v13 = v8;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
    }
LABEL_21:
    v8 = 0;
    goto LABEL_22;
  }
  if ( CompareStringOrdinal(v9, -1, L"IMEOptionsDescription", -1, 1) == 2 )
  {
    v15 = L"SystemSettings_Language_IMEOptionsDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v15, a3, v14);
  }
  if ( CompareStringOrdinal(v9, -1, L"FlyoutIMEOptionsDescription", -1, 1) == 2 )
  {
    v15 = L"SystemSettings_Language_FlyoutIMEOptionsDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v15, a3, v14);
  }
  if ( CompareStringOrdinal(v9, -1, L"IsConfigurableIME", -1, 1) == 2 )
  {
    if ( *((_DWORD *)this + 414) == 1 && *((_BYTE *)this + 1661) )
    {
      for ( i = 0LL; i < 9; ++i )
      {
        if ( CompareStringOrdinal((LPCWCH)this + 572, -1, (LPCWCH)off_1802AE870[i], -1, 1) == 2 )
          goto LABEL_22;
      }
    }
    goto LABEL_21;
  }
  if ( CompareStringOrdinal(v9, -1, L"DynamicSettingsDatabaseValue", -1, 1) == 2 && !*((_BYTE *)this + 248) )
  {
    v17 = (struct IInspectable **)((char *)this + 2200);
    if ( *((_QWORD *)this + 275)
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 275),
          memcpy_0(v19, (char *)this + 256, 0x794uLL),
          Instance_LanguageIMESettingsDBDesktop = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(
                                                    v19,
                                                    (char *)this + 2200),
          *v17) )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 275);
      Instance_LanguageIMESettingsDBDesktop = 0;
      *a3 = *v17;
    }
  }
  return Instance_LanguageIMESettingsDBDesktop;
}
