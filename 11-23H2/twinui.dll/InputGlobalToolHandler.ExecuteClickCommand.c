/*
 * XREFs of ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callees:
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ
 *     ?_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::ExecuteClickCommand(__int16 **this, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v5; // rdx
  int GlobalToolActions; // ebx
  __int64 v7; // rdx
  const WCHAR *v8; // rcx
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // edi
  signed int v13; // edi
  const WCHAR *v14; // rcx
  int PerAppCustomActionFromSettingsData; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  int v21; // [rsp+20h] [rbp-30h]
  __int128 v22; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned __int8 v25; // [rsp+60h] [rbp+10h] BYREF

  v5 = *((unsigned int *)this + 6);
  if ( (int)v5 > 5 )
  {
    switch ( (_DWORD)v5 )
    {
      case 6:
        return 0LL;
      case 7:
        GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction(this + 10, v5, a3, a4);
        if ( GlobalToolActions < 0 )
        {
          v7 = 604LL;
          goto LABEL_14;
        }
        return 0LL;
      case 8:
        GlobalToolActions = InputGlobalToolHandler::_AppSwitch((InputGlobalToolHandler *)this, 0);
        if ( GlobalToolActions < 0 )
        {
          v7 = 615LL;
          goto LABEL_14;
        }
        return 0LL;
      case 9:
        v20 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, 13);
        GlobalToolActions = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            303LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)v20);
          v7 = 600LL;
          goto LABEL_14;
        }
        return 0LL;
    }
    goto LABEL_33;
  }
  if ( (_DWORD)v5 == 5 )
  {
    GlobalToolActions = InputGlobalToolHandler::_ShowAudioFlyoutController((LARGE_INTEGER *)this, 0xEu, 1);
    if ( GlobalToolActions < 0 )
    {
      v7 = 596LL;
      goto LABEL_14;
    }
    return 0LL;
  }
  if ( (_DWORD)v5 )
  {
    switch ( (_DWORD)v5 )
    {
      case 1:
        v10 = 587LL;
        break;
      case 2:
        v25 = 0;
        v8 = (const WCHAR *)(this + 18);
        if ( (unsigned __int64)this[21] >= 8 )
        {
          v8 = *(const WCHAR **)v8;
        }
        GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(v8, v5, &v25, 0, 0LL);
        if ( GlobalToolActions < 0 )
        {
          v7 = 571LL;
          goto LABEL_14;
        }
        if ( v25 )
        {
          GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, 48);
          if ( GlobalToolActions < 0 )
          {
            v7 = 575LL;
            goto LABEL_14;
          }
          return 0LL;
        }
        v10 = 580LL;
        break;
      case 3:
        return 0LL;
      case 4:
        GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, 90);
        if ( GlobalToolActions < 0 )
        {
          v7 = 611LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v7,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)GlobalToolActions);
          return (unsigned int)GlobalToolActions;
        }
        return 0LL;
      default:
LABEL_33:
        v13 = v5 - 256;
        if ( (unsigned int)(v5 - 256) > 0xFF )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            640LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v21);
        }
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          "na",
          627,
          "ExecuteClickCommand: customToolIndex=%d",
          v5 - 256);
        v25 = 0;
        v22 = 0LL;
        v23 = 0LL;
        v14 = (const WCHAR *)(this + 18);
        if ( (unsigned __int64)this[21] >= 8 )
        {
          v14 = *(const WCHAR **)v14;
        }
        PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                               v14,
                                               (_QWORD **)this + 13,
                                               &v25,
                                               (__int64)&v22);
        GlobalToolActions = PerAppCustomActionFromSettingsData;
        if ( PerAppCustomActionFromSettingsData < 0 )
        {
          v19 = 631LL;
LABEL_42:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v19,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
          std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64 *)&v22);
          return (unsigned int)GlobalToolActions;
        }
        if ( v25 )
        {
          if ( v13 < (int)(954437177 * ((__int64)(*((_QWORD *)&v22 + 1) - v22) >> 4)) )
          {
            PerAppCustomActionFromSettingsData = InputGlobalToolHandler::_ExecuteCustomAction(
                                                   (__int16 **)(v22 + 144LL * v13 + 120),
                                                   v16,
                                                   v17,
                                                   v18);
            GlobalToolActions = PerAppCustomActionFromSettingsData;
            if ( PerAppCustomActionFromSettingsData < 0 )
            {
              v19 = 635LL;
              goto LABEL_42;
            }
          }
        }
        std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64 *)&v22);
        return 0LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x8000FFFFLL);
    return 0LL;
  }
  v11 = InputGlobalToolHandler::_ToggleVolumeMuted(0, 0LL);
  v12 = v11;
  if ( v11 >= 0 )
  {
    GlobalToolActions = InputGlobalToolHandler::_ShowAudioFlyoutController((LARGE_INTEGER *)this, 8u, 1);
    if ( GlobalToolActions < 0 )
    {
      v7 = 592LL;
      goto LABEL_14;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    591LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
