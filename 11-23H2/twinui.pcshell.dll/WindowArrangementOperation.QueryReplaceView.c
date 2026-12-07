/*
 * XREFs of ?QueryReplaceView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ARRANGEMENT_ACTION@@PEAW4FinalizeLayoutFlags@@@Z
 * Callers:
 *     ?QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ARRANGEMENT_ACTION@@PEAW4FinalizeLayoutFlags@@@Z
 * Callees:
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowArrangementOperation::QueryReplaceView(
        __int64 a1,
        struct IApplicationView *a2,
        int a3,
        _DWORD *a4)
{
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, bool, GUID *, __int64 *); // rbx
  int ViewLayoutBehaviorFlags; // eax
  __int64 v11; // r8
  int *v12; // r9
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, GUID *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v20[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v22; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v23; // [rsp+80h] [rbp+40h] BYREF

  v20[0] = 0LL;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = *(__int64 (__fastcall **)(__int64, bool, GUID *, __int64 *))(*(_QWORD *)v8 + 96LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v20);
  ViewLayoutBehaviorFlags = v9(v8, a3 != 3, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, v20);
  v13 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags >= 0 )
  {
    ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a2, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v23, v11, v12);
    v13 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v14 = 258LL;
      goto LABEL_5;
    }
    v22 = 0LL;
    v15 = v20[0];
    v16 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v20[0] + 48LL);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v22);
    v17 = v16(v15, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v22);
    v13 = v17;
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IApplicationView *, _QWORD))(**(_QWORD **)(a1 + 64)
                                                                                          + 248LL))(
              *(_QWORD *)(a1 + 64),
              v22,
              a2,
              v23);
      v13 = v17;
      if ( v17 >= 0 )
      {
        CAppLayoutOperation::_AddAnimationData((_QWORD *)(a1 + 24), v22, 1);
        *a4 |= 4u;
        v13 = 0;
        goto LABEL_12;
      }
      v18 = 262LL;
    }
    else
    {
      v18 = 261LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
      (const char *)(unsigned int)v17);
LABEL_12:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v22);
    goto LABEL_13;
  }
  v14 = 254LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
    (const char *)(unsigned int)ViewLayoutBehaviorFlags);
LABEL_13:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v20);
  return v13;
}
