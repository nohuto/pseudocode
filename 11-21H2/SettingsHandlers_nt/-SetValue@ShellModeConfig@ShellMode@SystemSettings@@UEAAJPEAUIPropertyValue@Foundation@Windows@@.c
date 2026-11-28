/*
 * XREFs of ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18009A810
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??$ShellModePreferenceSettingChanged@AEAIAEAI@ShellModeSettingsTelemetry@@SAXAEAI0@Z @ 0x180098CBC (--$ShellModePreferenceSettingChanged@AEAIAEAI@ShellModeSettingsTelemetry@@SAXAEAI0@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099D1C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ @ 0x18009A52C (-InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::SetValue(
        unsigned __int16 **this,
        struct Windows::Foundation::IPropertyValue *a2,
        unsigned __int16 **a3)
{
  int inited; // ebx
  unsigned int v6; // edi
  __int64 i; // rsi
  const WCHAR *StringRawBuffer; // rax
  __int64 *v9; // rax
  void **v10; // r9
  int ImmersiveShellComponentInterface; // esi
  int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rcx
  unsigned int v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+38h] BYREF

  inited = SystemSettings::ShellMode::ShellModeConfig::InitPossibleValues(this, (__int64)a2, a3);
  if ( inited >= 0 )
  {
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               string);
    if ( inited >= 0 )
    {
      v6 = 3;
      v20 = 3;
      for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
        if ( CompareStringOrdinal((LPCWCH)this[3 * i + 26], -1, StringRawBuffer, -1, 0) == 2 )
        {
          v6 = i;
          v20 = i;
          break;
        }
      }
      v17 = 0LL;
      v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v17);
      ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                           (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                           (const struct _GUID *)v9,
                                           v10);
      v19 = 0;
      if ( ImmersiveShellComponentInterface >= 0 )
        ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v17 + 48LL))(
                                             v17,
                                             &v19,
                                             &v16);
      if ( v6 < 3 )
      {
        v16 = v6;
        v12 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                (const WCHAR *)L"ConvertibleSlateModePromptPreference",
                4u,
                (BYTE *)&v16,
                4u);
        inited = v12;
        if ( v12 > 0 )
          inited = (unsigned __int16)v12 | 0x80070000;
        if ( inited >= 0 )
        {
          v13 = -1;
          if ( ImmersiveShellComponentInterface >= 0 )
            v13 = v19;
          v16 = v13;
          ShellModeSettingsTelemetry::ShellModePreferenceSettingChanged<unsigned int &,unsigned int &>(&v16, &v20);
        }
      }
      else
      {
        inited = -2147467259;
      }
      v14 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  return (unsigned int)inited;
}
