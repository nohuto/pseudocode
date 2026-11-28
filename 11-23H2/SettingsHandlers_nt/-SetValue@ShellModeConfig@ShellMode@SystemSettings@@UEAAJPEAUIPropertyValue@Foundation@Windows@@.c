/*
 * XREFs of ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18009AC90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180046D48 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18009A23C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ @ 0x18009A918 (-InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ.c)
 *     ?Instance@ShellModeSettingsTelemetry@@KAPEAV1@XZ @ 0x18009AA28 (-Instance@ShellModeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z @ 0x18009B158 (-ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::SetValue(
        SystemSettings::ShellMode::ShellModeConfig *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // ebx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rbx
  const WCHAR *StringRawBuffer; // rax
  void **v9; // r9
  int ImmersiveShellComponentInterface; // ebp
  unsigned int v11; // esi
  wil::TraceLoggingProvider *v12; // rax
  ShellModeSettingsTelemetry *v13; // rcx
  struct _GUID v15; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+18h] BYREF
  char v17; // [rsp+78h] [rbp+20h] BYREF

  inited = SystemSettings::ShellMode::ShellModeConfig::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned __int8 *))(*(_QWORD *)a2 + 152LL))(
           a2,
           v15.Data4);
    inited = v5;
    if ( v5 >= 0 )
    {
      v6 = 3;
      v7 = 0LL;
      if ( v5 >= 0LL )
      {
        while ( (unsigned int)v7 < 3 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)v15.Data4, 0LL);
          if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v7 + 26), -1, StringRawBuffer, -1, 0) == 2 )
          {
            v6 = v7;
            break;
          }
          v7 = (unsigned int)(v7 + 1);
        }
      }
      *(_QWORD *)&v15.Data1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                           (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                           &v15,
                                           v9);
      v16 = 0;
      if ( ImmersiveShellComponentInterface >= 0 )
        ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, char *))(**(_QWORD **)&v15.Data1 + 48LL))(
                                             *(_QWORD *)&v15.Data1,
                                             &v16,
                                             &v17);
      if ( v6 < 3 )
      {
        inited = SHRegSetDWORD(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                   L"ConvertibleSlateModePromptPreference",
                   v6);
        if ( inited >= 0 )
        {
          v11 = -1;
          if ( ImmersiveShellComponentInterface >= 0 )
            v11 = v16;
          v12 = ShellModeSettingsTelemetry::Instance();
          if ( wil::TraceLoggingProvider::IsEnabled_(v12, 0) )
          {
            ShellModeSettingsTelemetry::Instance();
            ShellModeSettingsTelemetry::ShellModePreferenceSettingChanged_(v13, v11, v6);
          }
        }
      }
      else
      {
        inited = -2147467259;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
  }
  return (unsigned int)inited;
}
