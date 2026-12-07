/*
 * XREFs of ?ProcessShowRequestWithStoredData@TabTipAdapter@KeyboardHosting@@AEAAJV?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@789UI@Windows@@@Z
 * Callers:
 *     ?ExecuteDeferredRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4DeferredShowRequestExecutionReason@2@@Z
 *     ?OnShellRequestedShow@TabTipAdapter@KeyboardHosting@@UEAAJII@Z
 * Callees:
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtrRef@V?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetApplicationViewIdIfExists@TabTipAdapter@KeyboardHosting@@AEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEAI@Z
 *     ?InvokeIsViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?LogForegroundAppInfo@TabTipAdapter@KeyboardHosting@@AEAAXW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOverrideMonitorSizeForSIP@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?UpdateViewVisibilityInShellPreference@TabTipAdapter@KeyboardHosting@@QEAAXI_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::ProcessShowRequestWithStoredData(
        KeyboardHosting::TabTipAdapter *this,
        __int64 *a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, _QWORD, _BYTE *, char *, int *, __int64 *); // rbx
  __int64 *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // r8
  int v22; // [rsp+20h] [rbp-40h]
  _BYTE v23[4]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+44h] [rbp-1Ch] BYREF
  int v25; // [rsp+48h] [rbp-18h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v27; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v29; // [rsp+A0h] [rbp+40h] BYREF

  KeyboardHosting::TabTipAdapter::LogForegroundAppInfo((__int64)this, a3);
  if ( !a3 )
  {
    v11 = KeyboardHosting::TabTipAdapter::SetOverrideMonitorSizeForSIP(this);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2486LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v11);
    }
  }
  LOBYTE(v8) = 1;
  v12 = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(this, v8, v9, v10);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v23[0] = 0;
    v29 = 0;
    v25 = 0;
    v26 = 0LL;
    v14 = *((_QWORD *)this + 15);
    v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, char *, int *, __int64 *))(*(_QWORD *)v14 + 304LL);
    v27 = &v26;
    v16 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>::operator Windows::Foundation::Collections::IVectorView<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption> * *(&v27);
    v17 = v15(v14, a3, v23, &v29, &v25, v16);
    v13 = v17;
    if ( v17 >= 0 )
    {
      v24 = 0;
      if ( KeyboardHosting::TabTipAdapter::GetApplicationViewIdIfExists((__int64)this, a3, (__int64)&v24) )
      {
        LOBYTE(v20) = KeyboardHosting::TabTipAdapter::InvokeIsViewShown(this, v24);
        KeyboardHosting::TabTipAdapter::UpdateViewVisibilityInShellPreference(this, v24, v20);
      }
      LOBYTE(v22) = v29;
      LOBYTE(v19) = v23[0];
      v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int, int, unsigned int))(**((_QWORD **)this + 4)
                                                                                                + 560LL))(
              *((_QWORD *)this + 4),
              *a2,
              a4,
              v19,
              v22,
              1,
              a3);
      v13 = v17;
      if ( v17 >= 0 )
      {
        Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v26);
        v13 = 0;
        goto LABEL_14;
      }
      v18 = 2527LL;
    }
    else
    {
      v18 = 2496LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v26);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2490LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v12);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(a2);
  return v13;
}
