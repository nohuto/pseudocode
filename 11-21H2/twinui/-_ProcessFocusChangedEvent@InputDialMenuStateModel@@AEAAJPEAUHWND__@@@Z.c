/*
 * XREFs of ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18028E118
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a79a1f45c30c14fa7b293f8724b2270e___::Run @ 0x18028B5F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a79a1f45c30c14fa7b293f8724b2270e___--Run.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18001F76C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180048570 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180075374 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800E9056 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x1800E9B64 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18017F530 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180282788 (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18028769C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18028A0B0 (--1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18028A0DC (--1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18028C1D8 (-StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18028C270 (-StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18028DB40 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEvent(InputDialMenuStateModel *this, HWND a2)
{
  HWND v2; // rsi
  InputDialMenuStateModel *v3; // rdi
  AppCustomizedMenuMap *v4; // r14
  int v5; // eax
  unsigned int v6; // edx
  unsigned int v7; // ebx
  _QWORD *v8; // rdx
  const char *v9; // r9
  int v10; // eax
  int AggregateMenuItemsForView; // eax
  __int64 v12; // rdx
  const char *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  int v19[4]; // [rsp+20h] [rbp-2F8h] BYREF
  __int128 v20; // [rsp+30h] [rbp-2E8h]
  __int64 v21; // [rsp+40h] [rbp-2D8h]
  AppCustomizedMenuMap *v22; // [rsp+48h] [rbp-2D0h]
  InputDialMenuStateModel *v23; // [rsp+50h] [rbp-2C8h]
  HWND v24; // [rsp+58h] [rbp-2C0h]
  RTL_SRWLOCK *v25; // [rsp+60h] [rbp-2B8h] BYREF
  _QWORD v26[40]; // [rsp+70h] [rbp-2A8h] BYREF
  _QWORD v27[40]; // [rsp+1B0h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v2 = a2;
  v3 = this;
  v23 = this;
  v24 = a2;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"OnAppidChangedActivity");
  v27[0] = &InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnAppidChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v27);
  AcquireSRWLockExclusive((PSRWLOCK)v3 + 159);
  v25 = (RTL_SRWLOCK *)((char *)v3 + 1272);
  v4 = (InputDialMenuStateModel *)((char *)v3 + 8);
  v22 = (InputDialMenuStateModel *)((char *)v3 + 8);
  v5 = AppCustomizedMenuMap::LookupAndSetAppId((InputDialMenuStateModel *)((char *)v3 + 8), (CallerIdentity *)v2);
  v7 = v5;
  if ( v5 >= 0 )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v27,
      v6);
    v8 = (_QWORD *)((char *)v3 + 216);
    if ( *((_QWORD *)v3 + 30) >= 8uLL )
      v8 = (_QWORD *)*v8;
    try
    {
      std::wstring::assign((char *)v3 + 480, v8);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x416,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v9);
      v4 = v22;
      v3 = v23;
      v2 = v24;
    }
    *((_BYTE *)v3 + 600) = 1;
    if ( *((_BYTE *)v3 + 329) )
    {
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v26,
        (__int64)"OnActivationChangedActivity");
      v26[0] = &InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
      InputDial::InputDialTelemetry::OnActivationChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v26);
      v10 = InputDialMenuStateModel::_DismissMenu(v3);
      v7 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x41F,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v10);
LABEL_8:
        InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v26);
        goto LABEL_18;
      }
      *(_OWORD *)v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                    v4,
                                    v2,
                                    (struct InputDialAppToolsInfo *)v19);
      v7 = AggregateMenuItemsForView;
      if ( AggregateMenuItemsForView < 0 )
      {
        v12 = 1058LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)AggregateMenuItemsForView);
        std::vector<InputDialMenuItem>::_Tidy((__int64)v19);
        goto LABEL_8;
      }
      AggregateMenuItemsForView = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
                                    v3,
                                    (const struct InputDialAppToolsInfo *)v19);
      v7 = AggregateMenuItemsForView;
      if ( AggregateMenuItemsForView < 0 )
      {
        v12 = 1059LL;
        goto LABEL_11;
      }
      try
      {
        v14 = DWORD2(v20);
        *((_DWORD *)v3 + 148) = DWORD2(v20);
        *((_BYTE *)v3 + 512) = BYTE12(v20);
        v15 = 168 * v14;
        v16 = *(_QWORD *)v19;
        *((_DWORD *)v3 + 130) = *(_DWORD *)(v15 + *(_QWORD *)v19);
        v17 = (_QWORD *)(v16 + 40 + v15);
        if ( (_QWORD *)((char *)v3 + 560) != v17 )
          std::wstring::assign((_QWORD *)v3 + 70, v17, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x42C,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v13);
      }
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v26,
        (unsigned int)v17);
      std::vector<InputDialMenuItem>::_Tidy((__int64)v19);
      InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v26);
    }
    v7 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x40E,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v5);
LABEL_18:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v25);
  InputDial::InputDialTelemetry::OnAppidChangedActivity::~OnAppidChangedActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v27);
  return v7;
}
