/*
 * XREFs of ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z
 *     ?InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ
 *     ?Instance@ShellModeSettingsTelemetry@@KAPEAV1@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::SetValue(
        SystemSettings::ShellMode::ShellModeConfig *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // ebx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rbx
  const WCHAR *StringRawBuffer; // rax
  void **v9; // r9
  int ImmersiveShellComponentInterface; // ebp
  unsigned int v11; // esi
  wil::TraceLoggingProvider *v12; // rax
  __int64 v13; // r8
  ShellModeSettingsTelemetry *v14; // rcx
  struct _GUID v16; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+70h] [rbp+18h] BYREF
  char v18; // [rsp+78h] [rbp+20h] BYREF

  inited = SystemSettings::ShellMode::ShellModeConfig::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned __int8 *))(*(_QWORD *)a2 + 152LL))(
           a2,
           v16.Data4);
    inited = v5;
    if ( v5 >= 0 )
    {
      v6 = 3;
      v7 = 0LL;
      if ( v5 >= 0LL )
      {
        while ( (unsigned int)v7 < 3 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)v16.Data4, 0LL);
          if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v7 + 26), -1, StringRawBuffer, -1, 0) == 2 )
          {
            v6 = v7;
            break;
          }
          v7 = (unsigned int)(v7 + 1);
        }
      }
      *(_QWORD *)&v16.Data1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                           (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                           &v16,
                                           v9);
      v17 = 0;
      if ( ImmersiveShellComponentInterface >= 0 )
      {
        ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, char *))(**(_QWORD **)&v16.Data1 + 48LL))(
                                             *(_QWORD *)&v16.Data1,
                                             &v17,
                                             &v18);
      }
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
          {
            v11 = v17;
          }
          v12 = ShellModeSettingsTelemetry::Instance();
          if ( wil::TraceLoggingProvider::IsEnabled_(v12, 0, v13) )
          {
            ShellModeSettingsTelemetry::Instance();
            ShellModeSettingsTelemetry::ShellModePreferenceSettingChanged_(v14, v11, v6);
          }
        }
      }
      else
      {
        inited = -2147467259;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    }
  }
  return (unsigned int)inited;
}
