/*
 * XREFs of ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180198A90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x180197F4C (-AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ @ 0x180198960 (-Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?NotifySettingChanged@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801989E8 (-NotifySettingChanged@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTIN.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::VirtualDesktops::AltTabFilter::SetValue(
        SystemSettings::VirtualDesktops::AltTabFilter *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int ResourceStringById; // ebx
  unsigned __int16 **v3; // r8
  const WCHAR *StringRawBuffer; // rax
  unsigned __int8 v5; // si
  int v6; // eax
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  VirtualDesktopsSettingsTelemetry *v9; // rcx
  LPCWCH lpString1[5]; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+68h] [rbp+10h] BYREF
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF

  ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
                         a2,
                         &string);
  if ( ResourceStringById >= 0 )
  {
    lpString1[0] = 0LL;
    lpString1[1] = (LPCWCH)-1LL;
    lpString1[2] = (LPCWCH)-1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_VirtualDesktops_AltTabFilter_On",
                           (unsigned __int16 **)lpString1,
                           v3);
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v5 = CompareStringOrdinal(lpString1[0], -1, StringRawBuffer, -1, 0) == 2;
      v12 = v5;
      v6 = _RegSetKeyValue(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             (const WCHAR *)L"VirtualDesktopAltTabFilter",
             4u,
             (BYTE *)&v12,
             4u);
      ResourceStringById = v6;
      if ( v6 > 0 )
        ResourceStringById = (unsigned __int16)v6 | 0x80070000;
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::NotifySettingChanged(v7, 9u);
        v8 = (_DWORD *)*((_QWORD *)VirtualDesktopsSettingsTelemetry::Instance() + 1);
        if ( v8 )
        {
          if ( *v8 )
          {
            VirtualDesktopsSettingsTelemetry::Instance();
            VirtualDesktopsSettingsTelemetry::AltTabFilterChanged_(v9, v5);
          }
        }
      }
    }
    if ( lpString1[0] )
      CoTaskMemFree((LPVOID)lpString1[0]);
  }
  return (unsigned int)ResourceStringById;
}
