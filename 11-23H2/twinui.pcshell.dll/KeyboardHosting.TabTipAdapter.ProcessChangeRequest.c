/*
 * XREFs of ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@Text@Shell@Internal@Windows@@I@Z
 * Callers:
 *     ?OnAllowInputPanelMdmPolicyUpdated@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 *     ?OnLightDismiss@TabTipAdapter@KeyboardHosting@@QEAAJI@Z
 *     ?OnModalityInfoChanged@TabTipAdapter@KeyboardHosting@@QEAAJUCoreKeyboardModalityInfo@Core@Text@Internal@UI@Windows@@@Z
 *     ?OnOnScreenKeyboardVisibilityChanged@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 *     ?OnShellRequestedHide@TabTipAdapter@KeyboardHosting@@UEAAJXZ
 *     ?OnShellViewCoordinatorHideRequested@TabTipAdapter@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEBUDismissShellViewRequestedEventArgs@Shell@7WindowsUdk@winrt@@@Z
 * Callees:
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtrRef@V?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InvokeIsViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOverrideMonitorSizeForSIP@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     ?UpdateViewVisibilityInShellPreference@TabTipAdapter@KeyboardHosting@@QEAAXI_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::ProcessChangeRequest(
        __int64 a1,
        int a2,
        unsigned int a3,
        const char *a4)
{
  int v7; // eax
  int v8; // ebx
  int v9; // r15d
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64, char *, int *, unsigned int *, __int64 *); // rbx
  __int64 *v12; // rax
  int v13; // eax
  __int64 v14; // r9
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  int v19; // [rsp+20h] [rbp-38h]
  __int64 *v20; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  unsigned int v22; // [rsp+90h] [rbp+38h] BYREF
  int v23; // [rsp+98h] [rbp+40h] BYREF
  char v24; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+50h] BYREF

  if ( a3 == *(_DWORD *)(a1 + 480) )
  {
    v7 = KeyboardHosting::TabTipAdapter::SetOverrideMonitorSizeForSIP((KeyboardHosting::TabTipAdapter *)a1);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2537LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  v8 = a2 - 2;
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2550LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        a4);
    }
    v9 = 3;
  }
  else
  {
    v9 = 2;
  }
  v24 = 0;
  LOBYTE(v23) = 0;
  v22 = 0;
  v25 = 0LL;
  v10 = *(_QWORD *)(a1 + 120);
  v11 = *(__int64 (__fastcall **)(__int64, __int64, char *, int *, unsigned int *, __int64 *))(*(_QWORD *)v10 + 304LL);
  v20 = &v25;
  v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>::operator Windows::Foundation::Collections::IVectorView<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption> * *(&v20);
  v13 = v11(v10, 11LL, &v24, &v23, &v22, v12);
  v15 = v13;
  if ( v13 < 0 )
  {
    v16 = 2558LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v25);
    return v15;
  }
  if ( v9 == 2 )
  {
    LOBYTE(v17) = KeyboardHosting::TabTipAdapter::InvokeIsViewShown((KeyboardHosting::TabTipAdapter *)a1, a3);
    KeyboardHosting::TabTipAdapter::UpdateViewVisibilityInShellPreference((KeyboardHosting::TabTipAdapter *)a1, a3, v17);
  }
  LOBYTE(v19) = v23;
  LOBYTE(v14) = v24;
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int, int, unsigned int))(**(_QWORD **)(a1 + 32)
                                                                                            + 560LL))(
          *(_QWORD *)(a1 + 32),
          v25,
          v22,
          v14,
          v19,
          v9,
          a3);
  v15 = v13;
  if ( v13 < 0 )
  {
    v16 = 2573LL;
    goto LABEL_14;
  }
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v25);
  return 0LL;
}
