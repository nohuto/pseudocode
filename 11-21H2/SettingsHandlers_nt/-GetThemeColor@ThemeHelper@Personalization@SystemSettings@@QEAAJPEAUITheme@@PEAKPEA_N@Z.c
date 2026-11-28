/*
 * XREFs of ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x180154050
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x180131D30 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x180153144 (-GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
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
    v8 = 663LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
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
      v8 = 670LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
