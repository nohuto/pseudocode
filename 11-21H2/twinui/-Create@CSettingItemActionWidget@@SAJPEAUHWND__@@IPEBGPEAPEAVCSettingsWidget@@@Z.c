/*
 * XREFs of ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x18042FF08
 * Callers:
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x180375D4C (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCSettingItemActionWidget@@MEAAPEAXI@Z @ 0x18042FEC0 (--_GCSettingItemActionWidget@@MEAAPEAXI@Z.c)
 *     ?Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x18042FFF0 (-Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 */

__int64 __fastcall CSettingItemActionWidget::Create(
        HWND a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        struct CSettingsWidget **a4)
{
  struct CSettingsWidget *v8; // rax
  struct CSettingsWidget *v9; // rbx
  int v10; // edi

  *a4 = 0LL;
  v8 = (struct CSettingsWidget *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    *(_QWORD *)v8 = &CSettingItemActionWidget::`vftable';
    v10 = CSettingItemActionWidget::Initialize(v8, a1, a2, a3);
    if ( v10 >= 0 )
      *a4 = v9;
    else
      CSettingItemActionWidget::`scalar deleting destructor'(v9, 1);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
