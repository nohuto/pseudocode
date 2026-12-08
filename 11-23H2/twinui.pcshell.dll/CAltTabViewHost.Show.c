/*
 * XREFs of ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ShowAltTab@MultitaskingViewTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RegisterForMonitorEvents@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@IEAAJPEAUIUnknown@@@Z
 *     ?_ViewShown@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@IEAAXXZ
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ShowAltTab@MultitaskingViewTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?SwitchToSelectedItemAndDismiss@CAltTabViewHost@@UEAAJXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAltTabViewHost::Show(__int64 a1, IUnknown *a2, char a3, __int64 a4)
{
  _RTL_CRITICAL_SECTION *v8; // r13
  char v9; // r14
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 (__fastcall ****v13)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rbx
  int v16; // eax
  char v17; // bl
  __int64 v18; // rbx
  void (__fastcall *v19)(__int64, __int64, GUID *, __int64 *); // rdi
  int v20; // eax
  __int64 v21; // rdx
  DWORD v22; // edx
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  char v29; // [rsp+60h] [rbp-A0h]
  __int128 v30; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v31[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v8 = (_RTL_CRITICAL_SECTION *)((a1 + 24) & -(__int64)(a1 != 0));
  v26[1] = (__int64)v8;
  v9 = 1;
  v27 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v8, 1);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"ShowAltTab");
  v31[0] = (volatile signed __int32 *)&MultitaskingViewTelemetry::ShowAltTab::`vftable';
  MultitaskingViewTelemetry::ShowAltTab::StartActivity((MultitaskingViewTelemetry::ShowAltTab *)v31);
  v28 = a1;
  v29 = 1;
  v10 = CMultitaskingViewHostBase<IAltTabViewHost>::_RegisterForMonitorEvents(a1, a2);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 211LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_29;
  }
  Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((RTL_SRWLOCK *)(a1 + 184), (__int64)a2);
  v30 = 0LL;
  v10 = ((__int64 (__fastcall *)(IUnknown *, __int128 *))a2->lpVtbl[3].Release)(a2, &v30);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 215LL;
    goto LABEL_7;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)(a1 + 160) + 24LL))(
          *(_QWORD *)(a1 + 160),
          &v30,
          3LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 218LL;
    goto LABEL_7;
  }
  v25 = 0LL;
  if ( !a4 )
  {
    goto LABEL_17;
  }
  v24 = 0LL;
  v13 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 144) + 24LL))(
                                                                *(_QWORD *)(a1 + 144),
                                                                v26);
  v14 = *v13;
  v15 = ***v13;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v24);
  v16 = v15(v14, &GUID_ab2611a6_5a19_4261_a11a_5f77866165e6, &v24);
  if ( v16 >= 0 )
  {
    v17 = 1;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      227LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
      (const char *)(unsigned int)v16);
    v17 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v26);
  if ( v17 )
  {
    v18 = v24;
    v19 = *(void (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v24 + 24LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
    v19(v18, a4, &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc, &v25);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v24);
  if ( v25
    && (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 160) + 112LL))(*(_QWORD *)(a1 + 160), 1LL) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 160) + 104LL))(
      *(_QWORD *)(a1 + 160),
      1LL,
      (unsigned int)((a3 & 2) != 0) + 5);
  }
  else
  {
LABEL_17:
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 160) + 104LL))(
      *(_QWORD *)(a1 + 160),
      1LL,
      (unsigned int)((a3 & 2) != 0) + 7);
  }
  v20 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 160) + 64LL))(*(_QWORD *)(a1 + 160));
  v11 = v20;
  if ( v20 >= 0 )
  {
    *(_BYTE *)(a1 + 112) = 1;
    v20 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 160) + 96LL))(*(_QWORD *)(a1 + 160));
    v11 = v20;
    if ( v20 < 0 )
    {
      v21 = 252LL;
      goto LABEL_22;
    }
    *(_BYTE *)(a1 + 216) = a3 & 1;
    if ( (a3 & 4) != 0 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 24LL))(*(_QWORD *)(a1 + 168)) )
      {
LABEL_26:
        CMultitaskingViewHostBase<IAllUpViewHost>::_ViewShown(a1);
LABEL_27:
        v9 = 0;
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v31,
          v22);
        v11 = 0;
        goto LABEL_28;
      }
    }
    else if ( (a3 & 1) != 0 || GetAsyncKeyState(18) < 0 )
    {
      goto LABEL_26;
    }
    CAltTabViewHost::SwitchToSelectedItemAndDismiss((CAltTabViewHost *)a1);
    goto LABEL_27;
  }
  v21 = 248LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v21,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
    (const char *)(unsigned int)v20);
LABEL_28:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
LABEL_29:
  if ( v9 )
  {
    CMultitaskingViewHostBase<IAltTabViewHost>::DismissView(a1);
  }
  MultitaskingViewTelemetry::ShowAltTab::~ShowAltTab(v31);
  if ( v27 >= 0 )
  {
    LeaveCriticalSection(v8);
  }
  return v11;
}
