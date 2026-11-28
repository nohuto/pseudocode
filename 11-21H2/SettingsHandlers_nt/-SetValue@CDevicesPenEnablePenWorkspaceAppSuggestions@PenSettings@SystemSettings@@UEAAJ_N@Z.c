/*
 * XREFs of ?SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x180179D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x1801794EC (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x180179E84 (-ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions::SetValue(
        SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions *this,
        bool a2)
{
  __int64 v2; // rax
  unsigned __int32 v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  _DWORD *v8; // rcx
  PenSettingsTelemetry *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BOOL v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 11);
  v11 = a2;
  v4 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &v11, 4u);
  if ( v4
    && (v5 = wil::details::in1diag3::Return_Win32(
               retaddr,
               2351LL,
               (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
               (const char *)v4),
        v6 = v5,
        v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    v8 = (_DWORD *)*((_QWORD *)PenSettingsTelemetry::Instance() + 1);
    if ( v8 )
    {
      if ( *v8 )
      {
        PenSettingsTelemetry::Instance();
        PenSettingsTelemetry::ShowRecommendedAppsSettingChanged_(v9, a2);
      }
    }
    return 0LL;
  }
}
