/*
 * XREFs of ?QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z
 * Callers:
 *     ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z
 *     ?ReverseAppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4REVERSE_APP_SWITCH_FLAGS@@@Z
 *     ?SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z
 * Callees:
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppSwitchOperation::QuerySwitchToApp(__int64 a1, struct IApplicationView *a2, int a3)
{
  LANGID ThreadUILanguage; // ax
  __int64 v6; // r8
  int *v7; // r9
  unsigned int v8; // r12d
  unsigned int v9; // edi
  unsigned int v10; // r13d
  int ViewLayoutBehaviorFlags; // ebx
  __int64 v12; // rdx
  __int64 *v14; // rcx
  __int64 v15; // rax
  const struct LAYOUT_ENVIRONMENT_DETAILS *v16; // rdx
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, _QWORD, __int64, GUID *, int *); // rbx
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, GUID *, int *); // rdi
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  __int64 *v25; // rcx
  __int64 v26; // r8
  int v27; // eax
  __int64 *v28; // rcx
  bool v29; // zf
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rdi
  __int64 (__fastcall *v33)(__int64, _QWORD, __int64, GUID *, int *); // rbx
  int v34; // eax
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, GUID *, int *); // rdi
  int v37; // eax
  __int64 *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdi
  __int64 (__fastcall *v41)(__int64, _QWORD, __int64, GUID *, int *); // rbx
  int v42; // eax
  __int64 v43; // rdx
  int v44[2]; // [rsp+30h] [rbp-50h] BYREF
  int v45[4]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v46[40]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v44[0] = a3;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
  {
    v8 = 1;
    v9 = 0;
    v10 = 0;
  }
  else
  {
    v8 = 0;
    v9 = 1;
    v10 = 1;
  }
  ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a2, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)v45, v6, v7);
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v12 = 230LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      (const char *)(unsigned int)ViewLayoutBehaviorFlags);
    return (unsigned int)ViewLayoutBehaviorFlags;
  }
  (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 64) + 24LL))(*(_QWORD *)(a1 + 64), v46);
  v14 = *(__int64 **)(a1 + 64);
  v15 = *v14;
  if ( (v45[0] & 2) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64 *, __int64))(v15 + 88))(v14, 2LL) )
    {
      *(_QWORD *)v45 = 0LL;
      v17 = *(_QWORD *)(a1 + 64);
      v18 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v17 + 112LL);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v45);
      v19 = v18(v17, 0LL, 2LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, v45);
      ViewLayoutBehaviorFlags = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          243LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          (const char *)(unsigned int)v19);
LABEL_17:
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v45);
        return (unsigned int)ViewLayoutBehaviorFlags;
      }
      *(_QWORD *)v44 = 0LL;
      v20 = *(_QWORD *)v45;
      v21 = *(__int64 (__fastcall **)(__int64, GUID *, int *))(**(_QWORD **)v45 + 48LL);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v44);
      v22 = v21(v20, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v44);
      ViewLayoutBehaviorFlags = v22;
      if ( v22 < 0 )
      {
        v23 = 246LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v44);
        goto LABEL_17;
      }
      v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IApplicationView *, __int64))(**(_QWORD **)(a1 + 64)
                                                                                          + 248LL))(
              *(_QWORD *)(a1 + 64),
              *(_QWORD *)v44,
              a2,
              2LL);
      ViewLayoutBehaviorFlags = v22;
      if ( v22 < 0 )
      {
        v23 = 248LL;
        goto LABEL_16;
      }
      goto LABEL_18;
    }
    if ( (unsigned int)ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps((ImmersiveApplicationLayout *)v46, v16) == 1 )
    {
      ViewLayoutBehaviorFlags = CAppLayoutOperation::_MakeViewFullScreen(a1 + 24, (struct IUnknown *)a2, 5u);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v12 = 253LL;
        goto LABEL_6;
      }
    }
    else if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 80LL))(
                *(_QWORD *)(a1 + 64),
                1LL) != 2 )
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64), 1LL);
      v25 = *(__int64 **)(a1 + 64);
      v26 = *v25;
      if ( v24 == 1 )
      {
        v27 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v26 + 80))(v25, 4LL);
        v28 = *(__int64 **)(a1 + 64);
        v29 = v27 == 1;
        v30 = *v28;
        if ( v29 )
        {
          ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct IApplicationView *, __int64))(v30 + 248))(
                                      v28,
                                      0LL,
                                      a2,
                                      2LL);
          if ( ViewLayoutBehaviorFlags < 0 )
          {
            v12 = 267LL;
            goto LABEL_6;
          }
        }
        else
        {
          ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *, _QWORD, __int64, _QWORD))(v30 + 232))(
                                      v28,
                                      a2,
                                      v9,
                                      2LL,
                                      0LL);
          if ( ViewLayoutBehaviorFlags < 0 )
          {
            v12 = 271LL;
            goto LABEL_6;
          }
        }
      }
      else
      {
        if ( !(*(unsigned int (__fastcall **)(__int64 *, __int64))(v26 + 80))(v25, 4LL) )
        {
          ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64)
                                                                                              + 240LL))(
                                      *(_QWORD *)(a1 + 64),
                                      0LL,
                                      0LL,
                                      0LL);
          if ( ViewLayoutBehaviorFlags < 0 )
          {
            v12 = 281LL;
            goto LABEL_6;
          }
        }
        ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 232LL))(
                                    *(_QWORD *)(a1 + 64),
                                    a2,
                                    v10,
                                    2LL,
                                    0LL);
        if ( ViewLayoutBehaviorFlags < 0 )
        {
          v12 = 283LL;
          goto LABEL_6;
        }
      }
      ViewLayoutBehaviorFlags = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 + 24), 9);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v12 = 290LL;
        goto LABEL_6;
      }
    }
  }
  else if ( (*(unsigned int (__fastcall **)(__int64 *, __int64))(v15 + 88))(v14, 2LL) )
  {
    v31 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64), 1LL);
    v32 = *(_QWORD *)(a1 + 64);
    if ( v31 == 2 )
    {
      *(_QWORD *)v45 = 0LL;
      v33 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v32 + 112LL);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v45);
      v34 = v33(v32, 0LL, 1LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, v45);
      ViewLayoutBehaviorFlags = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          301LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          (const char *)(unsigned int)v34);
        goto LABEL_17;
      }
      *(_QWORD *)v44 = 0LL;
      v35 = *(_QWORD *)v45;
      v36 = *(__int64 (__fastcall **)(__int64, GUID *, int *))(**(_QWORD **)v45 + 48LL);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v44);
      v22 = v36(v35, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v44);
      ViewLayoutBehaviorFlags = v22;
      if ( v22 < 0 )
      {
        v23 = 304LL;
        goto LABEL_16;
      }
      v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IApplicationView *, __int64))(**(_QWORD **)(a1 + 64)
                                                                                          + 248LL))(
              *(_QWORD *)(a1 + 64),
              *(_QWORD *)v44,
              a2,
              1LL);
      ViewLayoutBehaviorFlags = v22;
      if ( v22 < 0 )
      {
        v23 = 305LL;
        goto LABEL_16;
      }
LABEL_18:
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v44);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v45);
      return 0LL;
    }
    v37 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v32 + 80LL))(*(_QWORD *)(a1 + 64), 4LL);
    v38 = *(__int64 **)(a1 + 64);
    v29 = v37 == 1;
    v39 = *v38;
    if ( !v29 )
    {
      ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *, _QWORD, __int64, _QWORD))(v39 + 232))(
                                  v38,
                                  a2,
                                  v8,
                                  1LL,
                                  0LL);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v12 = 315LL;
        goto LABEL_6;
      }
      *(_QWORD *)v44 = 0LL;
      v40 = *(_QWORD *)(a1 + 64);
      v41 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v40 + 112LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v44);
      v42 = v41(v40, 0LL, 2LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, v44);
      ViewLayoutBehaviorFlags = v42;
      if ( v42 >= 0 )
      {
        *(_OWORD *)v45 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)v44 + 104LL))(*(_QWORD *)v44, 0LL, v45);
        v42 = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 + 24), 9);
        ViewLayoutBehaviorFlags = v42;
        if ( v42 >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v44);
          return 0LL;
        }
        v43 = 325LL;
      }
      else
      {
        v43 = 319LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v43,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
        (const char *)(unsigned int)v42);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v44);
      return (unsigned int)ViewLayoutBehaviorFlags;
    }
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct IApplicationView *, __int64))(v39 + 248))(
                                v38,
                                0LL,
                                a2,
                                1LL);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 310LL;
      goto LABEL_6;
    }
  }
  else if ( (v44[0] & 4) != 0
         || (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 64) + 168LL))(
              *(_QWORD *)(a1 + 64),
              0LL,
              v44) < 0 )
  {
    ViewLayoutBehaviorFlags = CAppLayoutOperation::_MakeViewFullScreen(a1 + 24, (struct IUnknown *)a2, 5u);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 335LL;
      goto LABEL_6;
    }
  }
  else
  {
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IApplicationView *, __int64))(**(_QWORD **)(a1 + 64) + 248LL))(
                                *(_QWORD *)(a1 + 64),
                                0LL,
                                a2,
                                1LL);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 341LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
