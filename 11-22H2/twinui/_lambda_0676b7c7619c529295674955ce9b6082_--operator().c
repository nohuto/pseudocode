/*
 * XREFs of _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x180288ED4
 * Callers:
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x18028A2F0 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@PEAU32@@Z @ 0x1800D1B38 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 *     ??1FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18010DB48 (--1FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??$?0$$V@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18028765C (--$-0$$V@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@AEAA@U-$integral_consta.c)
 *     ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z @ 0x18028E580 (-Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@I@std@@@std@@@std@@@2@@Z @ 0x18028FE74 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUH.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0676b7c7619c529295674955ce9b6082_::operator()(__int64 a1, char a2)
{
  HWND *v3; // r14
  HWND ModernAppWindow; // rdi
  bool **v5; // r15
  HWND **v6; // rbp
  __int64 v7; // rsi
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  _QWORD *i; // rax
  DWORD v12; // [rsp+30h] [rbp-178h] BYREF
  DWORD dwProcessId; // [rsp+34h] [rbp-174h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-170h] BYREF
  _QWORD v15[40]; // [rsp+40h] [rbp-168h] BYREF

  InputDial::InputDialTelemetry::FindApplicationControllerActivity::FindApplicationControllerActivity(v15, a2);
  v3 = *(HWND **)a1;
  ModernAppWindow = **(HWND **)a1;
  v5 = *(bool ***)(a1 + 8);
  **v5 = 0;
  v6 = *(HWND ***)(a1 + 16);
  **v6 = 0LL;
  if ( (unsigned int)IsShellFrameWindow(*v3) )
    ModernAppWindow = (HWND)GetModernAppWindow(*v3);
  if ( ModernAppWindow )
  {
    dwProcessId = 0;
    if ( GetWindowThreadProcessId(ModernAppWindow, &dwProcessId) )
    {
      v7 = *(_QWORD *)(a1 + 24);
      v8 = **(_QWORD ***)(v7 + 592);
      while ( v8 != *(_QWORD **)(v7 + 592) )
      {
        v12 = 0;
        if ( GetWindowThreadProcessId((HWND)v8[4], &v12) )
        {
          if ( dwProcessId == v12 )
          {
            **v5 = 1;
            **v6 = (HWND)v8[4];
            break;
          }
          if ( !*((_BYTE *)v8 + 25) )
          {
            v9 = v8[2];
            if ( *(_BYTE *)(v9 + 25) )
            {
              for ( i = (_QWORD *)v8[1]; !*((_BYTE *)i + 25) && v8 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
                v8 = i;
            }
            else
            {
              i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>::_Min((_QWORD *)v9);
            }
            v8 = i;
          }
        }
        else
        {
          v8 = *(_QWORD **)std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::erase(
                             v7 + 592,
                             v14,
                             v8);
        }
      }
    }
  }
  InputDial::InputDialTelemetry::FindApplicationControllerActivity::Stop(
    (InputDial::InputDialTelemetry::FindApplicationControllerActivity *)v15,
    *v3,
    ModernAppWindow,
    **v5,
    **v6);
  InputDial::InputDialTelemetry::FindApplicationControllerActivity::~FindApplicationControllerActivity((InputDial::InputDialTelemetry::FindApplicationControllerActivity *)v15);
  return 0LL;
}
