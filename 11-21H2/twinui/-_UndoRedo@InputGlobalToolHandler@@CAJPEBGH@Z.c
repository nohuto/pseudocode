/*
 * XREFs of ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1802943E4
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180291CB0 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180014120 (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_JV-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180292388 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180293BA8 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x180293EB4 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::_UndoRedo(const WCHAR *a1, int a2)
{
  int GlobalToolActions; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v14; // [rsp+68h] [rbp+10h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(a1, 4, &v14, a2 > 0, &v11);
  v5 = GlobalToolActions;
  if ( GlobalToolActions >= 0 )
  {
    if ( (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 2 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        0xA1u,
        "_UndoRedo: id=%ws, actions.size=%d",
        a1,
        (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 2);
      GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction((__int16 **)&v11, v7, v8, v9);
      v5 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v6 = 162LL;
        goto LABEL_8;
      }
    }
    else
    {
      GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, (a2 <= 0) + 89);
      v5 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v6 = 166LL;
        goto LABEL_8;
      }
    }
    v5 = 0;
    goto LABEL_10;
  }
  v6 = 157LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)GlobalToolActions);
LABEL_10:
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::_Tidy((__int64)&v11);
  return v5;
}
