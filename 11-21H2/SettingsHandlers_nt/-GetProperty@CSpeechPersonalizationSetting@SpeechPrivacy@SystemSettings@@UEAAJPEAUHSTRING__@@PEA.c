/*
 * XREFs of ?GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C0000
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B60 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringForCurrentStateInternal@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@IEAAJQEBGPEAPEAUIInspectable@@@Z @ 0x1800C02AC (-GetResourceStringForCurrentStateInternal@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSett.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetProperty(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *v7; // rcx
  struct IInspectable **v8; // r8
  const unsigned __int16 *v9; // rdx
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  int v12; // edi
  int result; // eax
  __int64 v14; // rdx
  const WCHAR *v15; // rax
  const WCHAR *v16; // rax
  const WCHAR *v17; // rax
  const WCHAR *v18; // rax
  int v19; // eax

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ActionDescription", -1, 0) == 2 )
  {
    v8 = a3;
    v9 = L"ActionDescription";
    return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
             v7,
             v9,
             v8);
  }
  v10 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"Description", -1, 0) == 2 )
  {
    v8 = a3;
    v9 = L"Description";
    return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
             v7,
             v9,
             v8);
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"IsActionInErrorState", -1, 0) == 2 )
  {
    v12 = *((_DWORD *)this + 62) >> 31;
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( result < 0
      || (LOBYTE(v14) = v12,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v14,
                     a3),
          result < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    v15 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v15, -1, L"AsyncInvokeSucceeded", -1, 0) == 2 )
    {
      result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( result < 0
        || (result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                       0LL,
                       a3),
            result < 0) )
      {
        *a3 = 0LL;
      }
    }
    else
    {
      v16 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v16, -1, L"ConfirmationFlyoutText", -1, 0) == 2 )
      {
        v8 = a3;
        v9 = L"Confirmation";
        return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
                 v7,
                 v9,
                 v8);
      }
      v17 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v17, -1, L"ConfirmationFlyoutButtonText", -1, 0) == 2 )
      {
        v8 = a3;
        v9 = L"ConfirmationFlyoutButtonText";
        return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
                 v7,
                 v9,
                 v8);
      }
      v18 = WindowsGetStringRawBuffer(a2, 0LL);
      v19 = CompareStringOrdinal(v18, -1, L"ErrorDescription", -1, 0);
      v8 = a3;
      if ( v19 == 2 )
      {
        v9 = L"GenericError";
        return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
                 v7,
                 v9,
                 v8);
      }
      return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
               (__int64)this,
               a2,
               a3);
    }
  }
  return result;
}
