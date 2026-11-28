/*
 * XREFs of _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x1802711F0
 * Callers:
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x180272490 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180048570 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801514AC (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??1FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180270EE8 (--1FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802763DC (-StartActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z @ 0x180276740 (-Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@I@std@@@std@@@std@@@2@@Z @ 0x18027811C (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUH.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0676b7c7619c529295674955ce9b6082_::operator()(__int64 a1)
{
  HWND *v2; // r14
  HWND ModernAppWindow; // rdi
  bool **v4; // r15
  HWND **v5; // r12
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  _QWORD *i; // rax
  DWORD v12; // [rsp+30h] [rbp-D0h] BYREF
  DWORD dwProcessId; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v15[40]; // [rsp+40h] [rbp-C0h] BYREF

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"FindApplicationControllerActivity");
  v15[0] = &InputDial::InputDialTelemetry::FindApplicationControllerActivity::`vftable';
  InputDial::InputDialTelemetry::FindApplicationControllerActivity::StartActivity((InputDial::InputDialTelemetry::FindApplicationControllerActivity *)v15);
  v2 = *(HWND **)a1;
  ModernAppWindow = **(HWND **)a1;
  v4 = *(bool ***)(a1 + 8);
  **v4 = 0;
  v5 = *(HWND ***)(a1 + 16);
  **v5 = 0LL;
  if ( (unsigned int)IsShellFrameWindow(*v2) )
    ModernAppWindow = (HWND)GetModernAppWindow(*v2);
  if ( ModernAppWindow )
  {
    dwProcessId = 0;
    if ( GetWindowThreadProcessId(ModernAppWindow, &dwProcessId) )
    {
      v6 = *(_QWORD *)(a1 + 24);
      v7 = **(_QWORD ***)(v6 + 592);
      v8 = (_QWORD *)(v6 + 592);
      while ( v7 != (_QWORD *)*v8 )
      {
        v12 = 0;
        if ( GetWindowThreadProcessId((HWND)v7[4], &v12) )
        {
          if ( dwProcessId == v12 )
          {
            **v4 = 1;
            **v5 = (HWND)v7[4];
            break;
          }
          if ( !*((_BYTE *)v7 + 25) )
          {
            v9 = v7[2];
            if ( *(_BYTE *)(v9 + 25) )
            {
              for ( i = (_QWORD *)v7[1]; !*((_BYTE *)i + 25) && v7 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
                v7 = i;
            }
            else
            {
              i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v9);
            }
            v7 = i;
          }
        }
        else
        {
          v7 = *(_QWORD **)std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::erase(
                             v8,
                             v14,
                             v7);
        }
      }
    }
  }
  InputDial::InputDialTelemetry::FindApplicationControllerActivity::Stop(
    (InputDial::InputDialTelemetry::FindApplicationControllerActivity *)v15,
    *v2,
    ModernAppWindow,
    **v4,
    **v5);
  InputDial::InputDialTelemetry::FindApplicationControllerActivity::~FindApplicationControllerActivity((InputDial::InputDialTelemetry::FindApplicationControllerActivity *)v15);
  return 0LL;
}
