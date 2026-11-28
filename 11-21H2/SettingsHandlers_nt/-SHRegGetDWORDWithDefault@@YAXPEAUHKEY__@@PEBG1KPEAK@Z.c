/*
 * XREFs of ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x1801E4ADC
 * Callers:
 *     ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z @ 0x18016FB20 (-GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z.c)
 *     ?GetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016FDD0 (-GetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable.c)
 *     ?GetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180171130 (-GetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801769E0 (-GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 *     ?GetValue@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018EC70 (-GetValue@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018EFD0 (-GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SHRegGetDWORDWithDefault(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int a4, unsigned int *a5)
{
  LSTATUS ValueW; // eax
  bool v7; // sf
  DWORD v8[6]; // [rsp+40h] [rbp-18h] BYREF

  v8[0] = 4;
  ValueW = RegGetValueW(a1, a2, a3, 0x10u, 0LL, a5, v8);
  v7 = ValueW < 0;
  if ( ValueW > 0 )
    v7 = 1;
  if ( v7 )
    *a5 = a4;
}
