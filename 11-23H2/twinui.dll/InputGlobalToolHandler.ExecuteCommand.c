/*
 * XREFs of ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z
 * Callees:
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputGlobalToolHandler::ExecuteCommand(LARGE_INTEGER *this, int a2, __int64 a3, const char *a4)
{
  __int64 LowPart; // rdx
  const unsigned __int16 *v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  const WCHAR *v10; // rcx
  int GlobalToolActions; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rdx
  int v17; // eax
  unsigned int v18; // esi
  signed int v19; // esi
  const WCHAR *v20; // rcx
  int PerAppCustomActionFromSettingsData; // eax
  __int64 v22; // r8
  const char *v23; // r9
  unsigned int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int16 v28; // dx
  int v29; // eax
  __int64 v30; // r9
  __int64 v31; // rdx
  InputGlobalToolHandler *v32; // rcx
  WORD v33; // ax
  int v34; // eax
  __int64 v35; // rcx
  __int16 v36; // dx
  int v37; // eax
  int v38; // [rsp+20h] [rbp-30h]
  __int64 v39[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v40; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned __int8 v42; // [rsp+60h] [rbp+10h] BYREF

  LowPart = this[3].LowPart;
  if ( (int)LowPart <= 5 )
  {
    switch ( (_DWORD)LowPart )
    {
      case 5:
        v8 = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (unsigned int)(a2 <= 0) + 11, 0);
        if ( v8 < 0 )
        {
          v9 = 510LL;
          goto LABEL_12;
        }
        return 0LL;
      case 0:
        v17 = InputGlobalToolHandler::_ChangeVolume(a2, 0);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            496LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)v17);
          return v18;
        }
        v8 = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (unsigned int)(a2 > 0) + 9, 0);
        if ( v8 < 0 )
        {
          v9 = 501LL;
          goto LABEL_12;
        }
        return 0LL;
      case 1:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          488LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)0x8000FFFFLL);
        return 0LL;
    }
    if ( (_DWORD)LowPart != 2 )
    {
      if ( (_DWORD)LowPart == 3 )
      {
        v8 = InputGlobalToolHandler::_ChangeBrightness((InputGlobalToolHandler *)this, a2);
        if ( v8 < 0 )
        {
          v9 = 518LL;
          goto LABEL_12;
        }
        return 0LL;
      }
      if ( (_DWORD)LowPart == 4 )
      {
        v7 = (const unsigned __int16 *)&this[18];
        if ( this[21].QuadPart >= 8uLL )
        {
          v7 = *(const unsigned __int16 **)v7;
        }
        v8 = InputGlobalToolHandler::_UndoRedo(v7, a2);
        if ( v8 < 0 )
        {
          v9 = 492LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v9,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)v8);
          return (unsigned int)v8;
        }
        return 0LL;
      }
      goto LABEL_38;
    }
    *(_OWORD *)v39 = 0LL;
    v40 = 0LL;
    v10 = (const WCHAR *)&this[18];
    if ( this[21].QuadPart >= 8uLL )
    {
      v10 = *(const WCHAR **)v10;
    }
    GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(v10, LowPart, &v42, a2 > 0, v39);
    v8 = GlobalToolActions;
    if ( GlobalToolActions < 0 )
    {
      v15 = 470LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)GlobalToolActions);
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::_Tidy(v39);
      return (unsigned int)v8;
    }
    if ( (v39[1] - v39[0]) >> 2 )
    {
      GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction((__int16 **)v39, v12, v13, v14);
      v8 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v15 = 475LL;
        goto LABEL_22;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        480LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)0x8000FFFFLL);
    }
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::_Tidy(v39);
    return 0LL;
  }
  switch ( (_DWORD)LowPart )
  {
    case 6:
      if ( !a2 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          361LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)0x80070057LL,
          v38);
      }
      v36 = 39;
      if ( a2 <= 0 )
      {
        v36 = 37;
      }
      v37 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x12u, v36);
      v8 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          362LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v37);
        v9 = 522LL;
        goto LABEL_12;
      }
      return 0LL;
    case 7:
      v35 = 4LL;
      if ( a2 <= 0 )
      {
        v35 = 7LL;
      }
      v8 = InputGlobalToolHandler::_ExecuteCustomAction((__int16 **)&this[v35], LowPart, a3, a4);
      if ( v8 < 0 )
      {
        v9 = 526LL;
        goto LABEL_12;
      }
      return 0LL;
    case 8:
      if ( a2 )
      {
        if ( InputGlobalToolHandler::IsTaskViewVisible((InputGlobalToolHandler *)this) )
        {
          v33 = 39;
          if ( a2 <= 0 )
          {
            v33 = 37;
          }
          v34 = InputGlobalToolHandler::_SendKeyboardVirtualKey(v33);
          v8 = v34;
          if ( v34 >= 0 )
          {
            return 0LL;
          }
          v31 = 1090LL;
        }
        else
        {
          v34 = InputGlobalToolHandler::_AppSwitch(v32, 1);
          v8 = v34;
          if ( v34 >= 0 )
          {
            return 0LL;
          }
          v31 = 1094LL;
        }
        v30 = (unsigned int)v34;
      }
      else
      {
        v8 = -2147024809;
        v30 = 2147942487LL;
        v31 = 1087LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v31,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)v30);
      v9 = 530LL;
      goto LABEL_12;
    case 9:
      if ( !a2 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          288LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)0x80070057LL,
          v38);
      }
      if ( InputGlobalToolHandler::IsNarratorOn() )
      {
        v28 = 39;
        if ( a2 <= 0 )
        {
          v28 = 37;
        }
        v29 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, v28);
        v8 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            294LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)v29);
          v9 = 514LL;
          goto LABEL_12;
        }
      }
      return 0LL;
  }
LABEL_38:
  v19 = LowPart - 256;
  if ( (unsigned int)(LowPart - 256) > 0xFF )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      555LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x80070057LL,
      v38);
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    540,
    "ExecuteCommand: customToolIndex=%d",
    LowPart - 256);
  v42 = 0;
  *(_OWORD *)v39 = 0LL;
  v40 = 0LL;
  v20 = (const WCHAR *)&this[18];
  if ( this[21].QuadPart >= 8uLL )
  {
    v20 = *(const WCHAR **)v20;
  }
  PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                         v20,
                                         &this[13],
                                         &v42,
                                         (__int64)v39);
  v24 = PerAppCustomActionFromSettingsData;
  if ( PerAppCustomActionFromSettingsData >= 0 )
  {
    if ( v42 && v19 < (int)(954437177 * ((v39[1] - v39[0]) >> 4)) )
    {
      v26 = 144LL * v19;
      v27 = a2 <= 0 ? v26 + 72 : v26 + 96;
      PerAppCustomActionFromSettingsData = InputGlobalToolHandler::_ExecuteCustomAction(
                                             (__int16 **)(v39[0] + v27),
                                             v39[0],
                                             v22,
                                             v23);
      v24 = PerAppCustomActionFromSettingsData;
      if ( PerAppCustomActionFromSettingsData < 0 )
      {
        v25 = 550LL;
        goto LABEL_50;
      }
    }
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(v39);
    return 0LL;
  }
  v25 = 544LL;
LABEL_50:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v25,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(v39);
  return v24;
}
