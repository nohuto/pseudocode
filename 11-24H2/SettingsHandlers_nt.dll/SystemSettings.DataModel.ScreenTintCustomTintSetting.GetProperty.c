/*
 * XREFs of ?GetProperty@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadInitialColor@ScreenTintCustomTintSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::ScreenTintCustomTintSetting::GetProperty(
        SystemSettings::DataModel::ScreenTintCustomTintSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int InitialColor; // edi
  __int64 v8; // rdx
  int UInt32; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180355EE0, (const unsigned __int16 *)a3) )
  {
    InitialColor = SystemSettings::DataModel::ScreenTintCustomTintSetting::_LoadInitialColor(this);
    if ( InitialColor < 0 )
    {
      v8 = 460LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
        (const char *)(unsigned int)InitialColor);
      return (unsigned int)InitialColor;
    }
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 66), a3);
    if ( UInt32 < 0 )
    {
      v11 = 461LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
        (const char *)(unsigned int)UInt32);
      return (unsigned int)UInt32;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180355C80, v6) )
  {
    if ( *((_DWORD *)this + 66) == 195948557 )
    {
      InitialColor = SystemSettings::DataModel::ScreenTintCustomTintSetting::_LoadInitialColor(this);
      if ( InitialColor < 0 )
      {
        v8 = 468LL;
        goto LABEL_4;
      }
    }
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 66), a3);
    if ( UInt32 < 0 )
    {
      v11 = 470LL;
      goto LABEL_7;
    }
  }
  else
  {
    UInt32 = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
               (__int64)this,
               a2,
               (const unsigned __int16 *)a3);
    if ( UInt32 < 0 )
    {
      v11 = 474LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
