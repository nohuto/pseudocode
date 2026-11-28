/*
 * XREFs of ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802A56F4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a79a1f45c30c14fa7b293f8724b2270e___::Run @ 0x1802A2FB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a79a1f45c30c14fa7b293f8724b2270e___--Run.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003EB28 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800430D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18010DC98 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x18010E7FE (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180229CB8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180299E4C (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18029ED2C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??$?0$$V@OnActivationChangedActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1802A0E54 (--$-0$$V@OnActivationChangedActivity@InputDialTelemetry@InputDial@@AEAA@U-$integral_constant@D$0.c)
 *     ??$?0$$V@OnAppidChangedActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1802A0F04 (--$-0$$V@OnAppidChangedActivity@InputDialTelemetry@InputDial@@AEAA@U-$integral_constant@D$0A@@wi.c)
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802A1A74 (--1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802A1AA0 (--1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A5110 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEvent(InputDialMenuStateModel *this, HWND hWnd)
{
  HWND v2; // r14
  InputDialMenuStateModel *v3; // rdi
  RTL_SRWLOCK *v4; // rbx
  AppCustomizedMenuMap *v5; // r15
  int v6; // eax
  DWORD v7; // edx
  unsigned int v8; // esi
  _QWORD *v9; // rdx
  const char *v10; // r9
  int v12; // eax
  int AggregateMenuItemsForView; // eax
  __int64 v14; // rdx
  const char *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  char v21; // dl
  int v22[2]; // [rsp+20h] [rbp-2F8h]
  __int128 v24; // [rsp+28h] [rbp-2F0h] BYREF
  __int128 v25; // [rsp+38h] [rbp-2E0h]
  __int64 v26; // [rsp+48h] [rbp-2D0h]
  AppCustomizedMenuMap *v27; // [rsp+50h] [rbp-2C8h]
  InputDialMenuStateModel *v28; // [rsp+58h] [rbp-2C0h]
  HWND v29; // [rsp+60h] [rbp-2B8h]
  char *v30; // [rsp+68h] [rbp-2B0h]
  _QWORD v31[40]; // [rsp+70h] [rbp-2A8h] BYREF
  _QWORD v32[40]; // [rsp+1B0h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v2 = hWnd;
  v3 = this;
  v28 = this;
  v29 = hWnd;
  InputDial::InputDialTelemetry::OnAppidChangedActivity::OnAppidChangedActivity(v32, (char)hWnd);
  v4 = (RTL_SRWLOCK *)((char *)v3 + 1280);
  *(_QWORD *)v22 = (char *)v3 + 1280;
  AcquireSRWLockExclusive((PSRWLOCK)v3 + 160);
  v30 = (char *)v3 + 1280;
  v5 = (InputDialMenuStateModel *)((char *)v3 + 8);
  v27 = (InputDialMenuStateModel *)((char *)v3 + 8);
  v6 = AppCustomizedMenuMap::LookupAndSetAppId((InputDialMenuStateModel *)((char *)v3 + 8), (CallerIdentity *)v2);
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40E,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_9;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v32, v7);
  v9 = (_QWORD *)((char *)v3 + 224);
  if ( *((_QWORD *)v3 + 31) >= 8uLL )
    v9 = (_QWORD *)*v9;
  try
  {
    std::wstring::assign((char *)v3 + 488, v9);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x416,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v10);
    v4 = (RTL_SRWLOCK *)((char *)v3 + 1280);
    v5 = v27;
    v3 = v28;
    v2 = v29;
  }
  *((_BYTE *)v3 + 608) = 1;
  if ( *((_BYTE *)v3 + 337) )
  {
    InputDial::InputDialTelemetry::OnActivationChangedActivity::OnActivationChangedActivity(v31, v21);
    v12 = InputDialMenuStateModel::_DismissMenu(v3);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41F,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v12);
LABEL_8:
      InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v31);
LABEL_9:
      if ( v4 )
        ReleaseSRWLockExclusive(v4);
      goto LABEL_22;
    }
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                  v5,
                                  v2,
                                  (struct InputDialAppToolsInfo *)&v24);
    v8 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView < 0 )
    {
      v14 = 1058LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)AggregateMenuItemsForView);
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v24);
      goto LABEL_8;
    }
    AggregateMenuItemsForView = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
                                  v3,
                                  (const struct InputDialAppToolsInfo *)&v24);
    v8 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView < 0 )
    {
      v14 = 1059LL;
      goto LABEL_13;
    }
    try
    {
      v16 = DWORD2(v25);
      *((_DWORD *)v3 + 150) = DWORD2(v25);
      *((_BYTE *)v3 + 520) = BYTE12(v25);
      v17 = 168 * v16;
      v18 = v24;
      *((_DWORD *)v3 + 132) = *(_DWORD *)(v17 + v24);
      v19 = (_QWORD *)(v18 + 40 + v17);
      if ( (_QWORD *)((char *)v3 + 568) != v19 )
        std::wstring::assign((_QWORD *)v3 + 71, v19, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x42C,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v15);
      v4 = *(RTL_SRWLOCK **)v22;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v31,
      (DWORD)v19);
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v24);
    InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v31);
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v8 = 0;
LABEL_22:
  InputDial::InputDialTelemetry::OnAppidChangedActivity::~OnAppidChangedActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v32);
  return v8;
}
