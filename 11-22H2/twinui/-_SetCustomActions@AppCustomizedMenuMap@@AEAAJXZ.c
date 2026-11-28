/*
 * XREFs of ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x18029EBC8
 * Callers:
 *     _lambda_8b704ebb29aad06c132675a409f0e3ee_::operator() @ 0x180298380 (_lambda_8b704ebb29aad06c132675a409f0e3ee_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180073D30 (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_JV-$.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180297248 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180297BEC (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x1802AA470 (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 *     ?SetPerAppCustomActions@InputGlobalToolHandler@@QEAAJAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1802AA500 (-SetPerAppCustomActions@InputGlobalToolHandler@@QEAAJAEBV-$map@V-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_SetCustomActions(AppCustomizedMenuMap *this)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v7[4]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v8; // [rsp+30h] [rbp-68h]
  __int64 v9; // [rsp+38h] [rbp-60h]
  __int128 v10; // [rsp+40h] [rbp-58h] BYREF
  __int128 v11; // [rsp+50h] [rbp-48h] BYREF
  __int128 v12; // [rsp+60h] [rbp-38h]
  __int128 v13; // [rsp+70h] [rbp-28h] BYREF
  __int64 v14; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v16; // [rsp+A0h] [rbp+8h]

  *(_OWORD *)v7 = 0LL;
  v8 = 0LL;
  v9 = -1LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  try
  {
    Windows::Data::Input::RadialControllerActions::operator=((__int64)v7, (__int64)this + 56);
    v2 = *((_QWORD *)this + 33);
  }
  catch ( ... )
  {
    v16 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x523,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            (const char *)&v13);
    Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)&v10);
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::_Tidy((__int64)v7);
    return v16;
  }
  v3 = InputGlobalToolHandler::SetCustomActions(
         v2,
         (char *)&v11 + 8,
         &v10,
         &v13,
         *(_QWORD *)v7,
         *(_QWORD *)&v7[2],
         v8,
         v9,
         v10,
         *((_QWORD *)&v10 + 1),
         v11,
         *((_QWORD *)&v11 + 1),
         v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1317LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v3);
    Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)&v10);
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::_Tidy((__int64)v7);
    return v4;
  }
  v3 = InputGlobalToolHandler::SetPerAppCustomActions(*((_QWORD *)this + 33), (char *)this + 160);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1319LL;
    goto LABEL_6;
  }
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)&v10);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::_Tidy((__int64)v7);
  return 0LL;
}
