/*
 * XREFs of ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z
 *     ?AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP_LAYOUT_INSERT_LOCATION@@@Z
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@1@Z
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsViewInArray@TabletModePositionerOperation@@AEAA_NPEAUIApplicationView@@PEAUIObjectArray@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall TabletModePositionerOperation::CreateSanitizedLayout(
        __int64 a1,
        struct IApplicationView *a2,
        struct IApplicationView *a3,
        struct IObjectArray *a4,
        char a5)
{
  TabletModePositionerOperation *v9; // r12
  _RTL_CRITICAL_SECTION *v10; // r13
  int ViewLayoutBehaviorFlags; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  struct IUnknown *v14; // rcx
  __int64 v15; // r8
  int *v16; // r9
  __int64 v17; // r8
  int *v18; // r9
  HRESULT (__stdcall *v19)(IObjectArray *, UINT, const IID *const, void **); // rbx
  int v20; // eax
  __int64 v21; // r8
  int *v22; // r9
  __int64 v23; // rdx
  __int64 *v24; // rcx
  __int64 *v25; // rcx
  int v26; // eax
  __int64 v27; // rdx
  int v28; // ecx
  int v29; // eax
  const struct LAYOUT_ENVIRONMENT_DETAILS *v30; // rdx
  enum DEVICE_SCALE_FACTOR v31; // r8d
  int v32; // eax
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  int v34; // eax
  __int64 v35; // r8
  int *v36; // r9
  __int64 v37; // rdx
  unsigned int v39; // [rsp+30h] [rbp-71h] BYREF
  struct IApplicationView *v40; // [rsp+38h] [rbp-69h] BYREF
  struct IApplicationView *v41; // [rsp+40h] [rbp-61h] BYREF
  int v42; // [rsp+48h] [rbp-59h] BYREF
  _RTL_CRITICAL_SECTION *v43; // [rsp+50h] [rbp-51h]
  int v44; // [rsp+58h] [rbp-49h]
  struct IApplicationView *v45[2]; // [rsp+60h] [rbp-41h] BYREF
  __int128 v46; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v47[40]; // [rsp+80h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v9 = (TabletModePositionerOperation *)(a1 - 176);
  v10 = (_RTL_CRITICAL_SECTION *)((a1 + 16) & -(__int64)(a1 != 176));
  v43 = v10;
  v44 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v10, 1);
  ViewLayoutBehaviorFlags = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 152), 0LL, 0);
  v12 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v13 = 77LL;
    goto LABEL_55;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 - 112) + 264LL))(*(_QWORD *)(a1 - 112), 7LL);
  ViewLayoutBehaviorFlags = ((__int64 (__fastcall *)(struct IObjectArray *, int *))a4->lpVtbl->GetCount)(a4, &v42);
  v12 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v13 = 83LL;
    goto LABEL_55;
  }
  if ( a3 && !TabletModePositionerOperation::IsViewInArray(v14, (struct IUnknown *)a3, a4) )
  {
    ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a3, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v39, v15, v16);
    v12 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v13 = 89LL;
      goto LABEL_55;
    }
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 232LL))(
                                *(_QWORD *)(a1 - 112),
                                a3,
                                0LL,
                                v39,
                                0LL);
    v12 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v13 = 90LL;
      goto LABEL_55;
    }
    goto LABEL_53;
  }
  if ( a2 && !TabletModePositionerOperation::IsViewInArray(v14, (struct IUnknown *)a2, a4) )
  {
    ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a2, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v39, v17, v18);
    v12 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v13 = 96LL;
      goto LABEL_55;
    }
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 232LL))(
                                *(_QWORD *)(a1 - 112),
                                a2,
                                0LL,
                                v39,
                                0LL);
    v12 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v13 = 97LL;
      goto LABEL_55;
    }
    goto LABEL_53;
  }
  if ( !v42 )
  {
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 240LL))(
                                *(_QWORD *)(a1 - 112),
                                0LL,
                                0LL,
                                0LL);
    v12 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v13 = 102LL;
      goto LABEL_55;
    }
    goto LABEL_53;
  }
  if ( v42 != 1 )
  {
    v41 = 0LL;
    v40 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v40);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v41);
    if ( (int)TabletModePositionerOperation::GetLeftAndRightSnappedViews(v9, a4, &v41, &v40) >= 0 )
    {
      *(_OWORD *)v45 = 0LL;
      v26 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationView **))(*(_QWORD *)v41 + 128LL))(
              v41,
              v45);
      v12 = v26;
      if ( v26 < 0 )
      {
        v27 = 125LL;
LABEL_40:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          (const char *)(unsigned int)v26);
LABEL_48:
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v40);
        v24 = (__int64 *)&v41;
        goto LABEL_49;
      }
      v46 = 0LL;
      v26 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(*(_QWORD *)v40 + 128LL))(v40, &v46);
      v12 = v26;
      if ( v26 < 0 )
      {
        v27 = 127LL;
        goto LABEL_40;
      }
      v28 = (int)v45[1];
      v29 = v46 - LODWORD(v45[1]);
      if ( (int)v46 - LODWORD(v45[1]) > 0 )
      {
        LODWORD(v45[1]) += v29 / 2;
        LODWORD(v46) = v29 / 2 + v28;
      }
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 - 112) + 24LL))(*(_QWORD *)(a1 - 112), v47);
      v32 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)v47, v30, v31);
      LODWORD(v45[1]) += v32 / -2;
      LODWORD(v46) = v32 + LODWORD(v45[1]);
      v26 = TabletModePositionerOperation::AddViewToNewLayout((__int64)v9, v41, (__int64)v45, 0LL);
      v12 = v26;
      if ( v26 < 0 )
      {
        v27 = 146LL;
        goto LABEL_40;
      }
      v26 = TabletModePositionerOperation::AddViewToNewLayout((__int64)v9, v40, (__int64)&v46, (int *)1);
      v12 = v26;
      if ( v26 < 0 )
      {
        v27 = 147LL;
        goto LABEL_40;
      }
LABEL_51:
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v40);
      v25 = (__int64 *)&v41;
      goto LABEL_52;
    }
    v45[0] = 0LL;
    GetAt = a4->lpVtbl->GetAt;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v45);
    v34 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IApplicationView **))GetAt)(
            a4,
            0LL,
            &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
            v45);
    v12 = v34;
    if ( v34 >= 0 )
    {
      v34 = GetViewLayoutBehaviorFlags(v45[0], (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v39, v35, v36);
      v12 = v34;
      if ( v34 >= 0 )
      {
        v34 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 232LL))(
                *(_QWORD *)(a1 - 112),
                v45[0],
                0LL,
                v39,
                0LL);
        v12 = v34;
        if ( v34 >= 0 )
        {
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v45);
          goto LABEL_51;
        }
        v37 = 157LL;
      }
      else
      {
        v37 = 156LL;
      }
    }
    else
    {
      v37 = 153LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v37,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v34);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v45);
    goto LABEL_48;
  }
  v45[0] = 0LL;
  v19 = a4->lpVtbl->GetAt;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v45);
  v20 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IApplicationView **))v19)(
          a4,
          0LL,
          &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
          v45);
  v12 = v20;
  if ( v20 < 0 )
  {
    v23 = 108LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v20);
    v24 = (__int64 *)v45;
LABEL_49:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v24);
    goto LABEL_56;
  }
  v20 = GetViewLayoutBehaviorFlags(v45[0], (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v39, v21, v22);
  v12 = v20;
  if ( v20 < 0 )
  {
    v23 = 111LL;
    goto LABEL_27;
  }
  v20 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112)
                                                                                             + 232LL))(
          *(_QWORD *)(a1 - 112),
          v45[0],
          0LL,
          v39,
          0LL);
  v12 = v20;
  if ( v20 < 0 )
  {
    v23 = 112LL;
    goto LABEL_27;
  }
  v25 = (__int64 *)v45;
LABEL_52:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v25);
LABEL_53:
  *(_DWORD *)(a1 - 72) = 8 * (a5 & 1) + 1;
  ViewLayoutBehaviorFlags = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 - 152), 0);
  v12 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags >= 0 )
  {
    goto LABEL_56;
  }
  v13 = 164LL;
LABEL_55:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    (const char *)(unsigned int)ViewLayoutBehaviorFlags);
LABEL_56:
  if ( v44 >= 0 )
  {
    LeaveCriticalSection(v10);
  }
  return v12;
}
