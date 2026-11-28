/*
 * XREFs of ?GetProperty@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BB110
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::GetProperty(
        SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int PVStatics; // ebx
  const WCHAR *StringRawBuffer; // rax
  bool v8; // si
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  struct IInspectable **v11; // r8
  wchar_t *v12; // rcx
  const WCHAR *v13; // rax
  bool v14; // si
  __int64 v15; // rdx
  const WCHAR *v16; // rax
  const WCHAR *v17; // rax
  __int64 v18; // rdx

  PVStatics = -2147467259;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsHwkbTextPredictionWindowButtonChecked", -1, 0) == 2 )
  {
    v8 = *((_DWORD *)this + 63) == dword_18033B018;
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
  if ( CompareStringOrdinal(v10, -1, L"HwkbTextPredictionWindowButtonDescription", -1, 0) == 2 )
  {
    v12 = L"SystemSettings_Keyboard_IsHwkbTextPredictionWindowEnabled_DeviceTypingDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)v12,
                           (const unsigned __int16 *)a3,
                           v11);
  }
  v13 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"IsHwkbTextPredictionInlineButtonChecked", -1, 0) == 2 )
  {
    v14 = *((_DWORD *)this + 63) == 1;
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
  }
  else
  {
    v16 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v16, -1, L"HwkbTextPredictionInlineButtonDescription", -1, 0) == 2 )
    {
      v12 = L"SystemSettings_Keyboard_IsHwkbTextPredictionInlineEnabled_DeviceTypingDescription";
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)v12,
                             (const unsigned __int16 *)a3,
                             v11);
    }
    v17 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v17, -1, L"IsEnabled", -1, 0) == 2 )
    {
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v18) = 1,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v18,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
    }
  }
  return (unsigned int)PVStatics;
}
