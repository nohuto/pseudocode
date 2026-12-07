/*
 * XREFs of ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ
 *     ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::GetNamedValue(
        SystemSettings::Personalization::CLockScreenPreview *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  __int64 v8; // rdx
  SystemSettings::Personalization::CSlideshowSingleton *v9; // rcx
  const unsigned __int16 *v10; // r8
  unsigned int v11; // r9d
  char IsSlideshowEnabled; // al
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  SystemSettings::Personalization *v15; // rcx
  const unsigned __int16 *v17; // r8
  int TimeString; // eax
  const unsigned __int16 *v19; // r8
  int UInt32; // eax
  unsigned int v21; // edi
  unsigned __int16 v23[264]; // [rsp+20h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8538, v7) )
  {
    IsSlideshowEnabled = SystemSettings::Personalization::CSlideshowSingleton::IsSlideshowEnabled(
                           v9,
                           v8,
                           (__int64)v10,
                           v11);
    if ( IsSlideshowEnabled )
    {
      IsSlideshowEnabled = !SHWindowsPolicy(POLID_NoLockScreenSlideshow, v13)
                        && SystemSettings::Personalization::IsLockScreenAllowed(v15, v14)
                        && (!(_BYTE)dword_180388400 || !BYTE1(dword_180388400));
    }
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsSlideshowEnabled, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8570, v10) )
  {
    TimeString = CLockScreenTimeDateHelper::GetTimeString(v23);
    goto LABEL_12;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8560, v17) )
  {
    TimeString = CLockScreenTimeDateHelper::GetDateString(v23);
LABEL_12:
    v6 = TimeString;
    if ( TimeString >= 0 )
    {
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v23, a3);
    }
    return v6;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F38F8, v19) )
  {
    return (unsigned int)SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                           (__int64)this,
                           a2,
                           (const unsigned __int16 *)a3);
  }
  UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0xA0A0A0u, a3);
  v21 = UInt32;
  if ( UInt32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      243LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenpreview.cpp",
      (const char *)(unsigned int)UInt32);
    return v21;
  }
  return v6;
}
