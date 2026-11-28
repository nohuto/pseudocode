/*
 * XREFs of ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180121ED0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021B40 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?ShouldDisableSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18014D3A4 (-ShouldDisableSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801DE290 (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801DE8A8 (-GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::GetNamedValue(
        SystemSettings::Personalization::CLockScreenPreview *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int PVStatics; // ebx
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::Personalization::CSlideshowSingleton *v8; // rcx
  bool v9; // di
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  unsigned __int64 v12; // rdx
  int TimeString; // eax
  unsigned int v14; // r8d
  const WCHAR *v16; // rax
  unsigned __int64 v17; // rdx
  const WCHAR *v18; // rax
  int v19; // edi
  int v21[4]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v22[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  PVStatics = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsSlideshowEnabled", -1, 0) == 2 )
  {
    v9 = (int)SHRegGetBOOL(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
                L"SlideshowEnabled",
                v21) >= 0
      && v21[0]
      && !SystemSettings::Personalization::CSlideshowSingleton::ShouldDisableSlideshowUI(v8);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v10) = v9,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v10,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"Time", -1, 0) == 2 )
  {
    TimeString = CLockScreenTimeDateHelper::GetTimeString(v22, v12);
    goto LABEL_12;
  }
  v16 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"Date", -1, 0) == 2 )
  {
    TimeString = CLockScreenTimeDateHelper::GetDateString(v22, v17);
LABEL_12:
    PVStatics = TimeString;
    if ( TimeString >= 0 )
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v22, a3, v14);
    return (unsigned int)PVStatics;
  }
  v18 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v18, -1, L"BackgroundColor", -1, 0) != 2 )
    return (unsigned int)SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                           (__int64)this,
                           (__int64)a2,
                           a3);
  v19 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( v19 < 0
    || (v19 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                10526880LL,
                a3),
        v19 < 0) )
  {
    *a3 = 0LL;
  }
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenpreview.cpp",
      (const char *)(unsigned int)v19);
    return (unsigned int)v19;
  }
  return (unsigned int)PVStatics;
}
