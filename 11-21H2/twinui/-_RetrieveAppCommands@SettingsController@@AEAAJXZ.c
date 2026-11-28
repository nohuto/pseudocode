/*
 * XREFs of ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x18036DF3C
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT @ 0x18036D320 (shell--TaskScheduler--CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___--InternalR.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x180375D4C (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803762A4 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

__int64 __fastcall SettingsController::_RetrieveAppCommands(SettingsController *this, __int64 a2, __int64 a3)
{
  unsigned int *v4; // rdi
  struct CSettingsWidget ***v5; // rsi
  unsigned int ApplicationCommands; // ebx
  __int64 v7; // r8
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLoadAppWidgetsBG_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = (unsigned int *)((char *)this + 248);
  v5 = (struct CSettingsWidget ***)((char *)this + 240);
  ApplicationCommands = CSettingsWidgetFactory::GetApplicationCommands(
                          *((struct AppInfo **)this + 8),
                          (struct CSettingsWidget ***)this + 30,
                          (unsigned int *)this + 62,
                          (bool *)this + 252);
  if ( (ApplicationCommands & 0x80000000) != 0 )
  {
    CSettingsWidgetFactory::s_FreeWidgets(v5, v4);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      return ApplicationCommands;
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Settings_SettingsLoadAppWidgetsBG_FailureInfo,
      ApplicationCommands);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLoadAppWidgetsBG_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return ApplicationCommands;
}
