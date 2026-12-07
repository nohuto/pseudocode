/*
 * XREFs of ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z
 * Callers:
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetThemeColor(
        SystemSettings::Personalization::ThemeHelper *this,
        struct ITheme *a2,
        unsigned int *a3,
        bool *a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Personalization::ThemeHelper *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = this;
  *a3 = 0;
  *a4 = 0;
  v7 = (*(__int64 (__fastcall **)(struct ITheme *, SystemSettings::Personalization::ThemeHelper **))(*(_QWORD *)a2 + 408LL))(
         a2,
         &v11);
  if ( v7 < 0 )
  {
    v8 = 794LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( (_DWORD)v11 )
  {
    *a4 = 1;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)a2 + 104LL))(a2, a3);
    if ( v7 < 0 )
    {
      v8 = 801LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
