/*
 * XREFs of ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802A9014
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802A5D1C (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180073C20 (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_JV-$.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ @ 0x18029E824 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x1802A94EC (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802A96E4 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x1802A9BDC (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x1802A9D1C (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x1802AA29C (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x1802AA9A0 (-_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x1802AAA34 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802AADD8 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x1802AB0E4 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z @ 0x1802AB1B0 (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z.c)
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z @ 0x1802AB22C (-_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1802AB618 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputGlobalToolHandler::ExecuteCommand(InputGlobalToolHandler *this, int a2)
{
  int v4; // edx
  const unsigned __int16 *v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  const WCHAR *v8; // rcx
  int GlobalToolActions; // eax
  __int64 v10; // rdx
  int v12; // eax
  unsigned int v13; // esi
  const WCHAR *v14; // rcx
  int PerAppCustomActionFromSettingsData; // eax
  unsigned int v16; // edi
  unsigned __int16 v17; // dx
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  InputGlobalToolHandler *v21; // rcx
  unsigned __int16 v22; // ax
  int v23; // eax
  __int64 v24; // rcx
  unsigned __int16 v25; // dx
  int v26; // eax
  int v27; // [rsp+20h] [rbp-30h]
  __int64 v28[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v29; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v4 = *((_DWORD *)this + 6);
  if ( v4 <= 5 )
  {
    if ( v4 == 5 )
    {
      v6 = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (unsigned int)(a2 <= 0) + 11, 0);
      if ( v6 < 0 )
      {
        v7 = 510LL;
        goto LABEL_12;
      }
      return 0LL;
    }
    if ( v4 )
    {
      switch ( v4 )
      {
        case 1:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1E8,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x8000FFFFLL);
          break;
        case 2:
          *(_OWORD *)v28 = 0LL;
          v29 = 0LL;
          v8 = (const WCHAR *)((char *)this + 144);
          if ( *((_QWORD *)this + 21) >= 8uLL )
            v8 = *(const WCHAR **)v8;
          GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(v8, (__int64)v28);
          v6 = GlobalToolActions;
          if ( GlobalToolActions < 0 )
          {
            v10 = 470LL;
LABEL_22:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v10,
              (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)GlobalToolActions);
            std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::_Tidy((__int64)v28);
            return (unsigned int)v6;
          }
          if ( (v28[1] - v28[0]) >> 2 )
          {
            GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction(v28);
            v6 = GlobalToolActions;
            if ( GlobalToolActions < 0 )
            {
              v10 = 475LL;
              goto LABEL_22;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1E0,
              (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)0x8000FFFFLL);
          }
          std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::_Tidy((__int64)v28);
          break;
        case 3:
          v6 = InputGlobalToolHandler::_ChangeBrightness(this, a2);
          if ( v6 < 0 )
          {
            v7 = 518LL;
            goto LABEL_12;
          }
          return 0LL;
        case 4:
          v5 = (const unsigned __int16 *)((char *)this + 144);
          if ( *((_QWORD *)this + 21) >= 8uLL )
            v5 = *(const unsigned __int16 **)v5;
          v6 = InputGlobalToolHandler::_UndoRedo(v5, a2);
          if ( v6 < 0 )
          {
            v7 = 492LL;
LABEL_12:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v7,
              (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)v6);
            return (unsigned int)v6;
          }
          return 0LL;
        default:
          goto LABEL_38;
      }
    }
    else
    {
      v12 = InputGlobalToolHandler::_ChangeVolume(a2);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F0,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v12);
        return v13;
      }
      v6 = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (unsigned int)(a2 > 0) + 9, 0);
      if ( v6 < 0 )
      {
        v7 = 501LL;
        goto LABEL_12;
      }
    }
    return 0LL;
  }
  switch ( v4 )
  {
    case 6:
      if ( !a2 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x169,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)0x80070057LL,
          v27);
      v25 = 39;
      if ( a2 <= 0 )
        v25 = 37;
      v26 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x12u, v25);
      v6 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x16A,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v26);
        v7 = 522LL;
        goto LABEL_12;
      }
      return 0LL;
    case 7:
      v24 = 32LL;
      if ( a2 <= 0 )
        v24 = 56LL;
      v6 = InputGlobalToolHandler::_ExecuteCustomAction((char *)this + v24);
      if ( v6 < 0 )
      {
        v7 = 526LL;
        goto LABEL_12;
      }
      return 0LL;
    case 8:
      if ( a2 )
      {
        if ( InputGlobalToolHandler::IsTaskViewVisible(this) )
        {
          v22 = 39;
          if ( a2 <= 0 )
            v22 = 37;
          v23 = InputGlobalToolHandler::_SendKeyboardVirtualKey(v22);
          v6 = v23;
          if ( v23 >= 0 )
            return 0LL;
          v20 = 1090LL;
        }
        else
        {
          v23 = InputGlobalToolHandler::_AppSwitch(v21, 1);
          v6 = v23;
          if ( v23 >= 0 )
            return 0LL;
          v20 = 1094LL;
        }
        v19 = (unsigned int)v23;
      }
      else
      {
        v6 = -2147024809;
        v19 = 2147942487LL;
        v20 = 1087LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)v19);
      v7 = 530LL;
      goto LABEL_12;
    case 9:
      if ( !a2 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x120,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)0x80070057LL,
          v27);
      if ( InputGlobalToolHandler::IsNarratorOn() )
      {
        v17 = 39;
        if ( a2 <= 0 )
          v17 = 37;
        v18 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, v17);
        v6 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x126,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)v18);
          v7 = 514LL;
          goto LABEL_12;
        }
      }
      return 0LL;
  }
LABEL_38:
  if ( (unsigned int)(v4 - 256) > 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x22B,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x80070057LL,
      v27);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    0x21Cu,
    "ExecuteCommand: customToolIndex=%d",
    v4 - 256);
  *(_OWORD *)v28 = 0LL;
  v29 = 0LL;
  v14 = (const WCHAR *)((char *)this + 144);
  if ( *((_QWORD *)this + 21) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(v14);
  v16 = PerAppCustomActionFromSettingsData;
  if ( PerAppCustomActionFromSettingsData >= 0 )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)v28);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x220,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)v28);
  return v16;
}
