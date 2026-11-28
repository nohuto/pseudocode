/*
 * XREFs of ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802A925C
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A54F0 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ @ 0x18029ED94 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x1802A9A5C (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802A9C54 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x1802AA80C (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802AB348 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x1802AB654 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z @ 0x1802AB79C (-_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z.c)
 *     ?_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z @ 0x1802AB944 (-_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::ExecuteClickCommand(InputGlobalToolHandler *this)
{
  int v2; // edx
  int GlobalToolActions; // ebx
  __int64 v4; // rdx
  const WCHAR *v5; // rcx
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // edi
  const WCHAR *v10; // rcx
  int PerAppCustomActionFromSettingsData; // eax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-30h]
  __int128 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v2 = *((_DWORD *)this + 6);
  if ( v2 > 5 )
  {
    if ( v2 != 6 )
    {
      switch ( v2 )
      {
        case 7:
          GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction((char *)this + 80);
          if ( GlobalToolActions < 0 )
          {
            v4 = 604LL;
            goto LABEL_14;
          }
          return 0LL;
        case 8:
          GlobalToolActions = InputGlobalToolHandler::_AppSwitch(this, 0);
          if ( GlobalToolActions < 0 )
          {
            v4 = 615LL;
            goto LABEL_14;
          }
          return 0LL;
        case 9:
          v12 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, 0xDu);
          GlobalToolActions = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x12F,
              (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)v12);
            v4 = 600LL;
            goto LABEL_14;
          }
          return 0LL;
      }
      goto LABEL_30;
    }
    return 0LL;
  }
  if ( v2 == 5 )
  {
    GlobalToolActions = InputGlobalToolHandler::_ShowAudioFlyoutController(this, 0xEu, 1);
    if ( GlobalToolActions < 0 )
    {
      v4 = 596LL;
      goto LABEL_14;
    }
    return 0LL;
  }
  if ( v2 )
  {
    switch ( v2 )
    {
      case 1:
        v7 = 587LL;
        break;
      case 2:
        v5 = (const WCHAR *)((char *)this + 144);
        if ( *((_QWORD *)this + 21) >= 8uLL )
          v5 = *(const WCHAR **)v5;
        GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(v5, 0LL);
        if ( GlobalToolActions < 0 )
        {
          v4 = 571LL;
          goto LABEL_14;
        }
        v7 = 580LL;
        break;
      case 3:
        return 0LL;
      case 4:
        GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, 0x5Au);
        if ( GlobalToolActions < 0 )
        {
          v4 = 611LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v4,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)GlobalToolActions);
          return (unsigned int)GlobalToolActions;
        }
        return 0LL;
      default:
LABEL_30:
        if ( (unsigned int)(v2 - 256) > 0xFF )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x280,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v13);
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          "na",
          0x273u,
          "ExecuteClickCommand: customToolIndex=%d",
          v2 - 256);
        v14 = 0LL;
        v15 = 0LL;
        v10 = (const WCHAR *)((char *)this + 144);
        if ( *((_QWORD *)this + 21) >= 8uLL )
          v10 = *(const WCHAR **)v10;
        PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(v10);
        GlobalToolActions = PerAppCustomActionFromSettingsData;
        if ( PerAppCustomActionFromSettingsData < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x277,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
          std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)&v14);
          return (unsigned int)GlobalToolActions;
        }
        std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)&v14);
        return 0LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x8000FFFFLL);
    return 0LL;
  }
  v8 = InputGlobalToolHandler::_ToggleVolumeMuted(0LL, 0LL);
  v9 = v8;
  if ( v8 >= 0 )
  {
    GlobalToolActions = InputGlobalToolHandler::_ShowAudioFlyoutController(this, 8u, 1);
    if ( GlobalToolActions < 0 )
    {
      v4 = 592LL;
      goto LABEL_14;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x24F,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
