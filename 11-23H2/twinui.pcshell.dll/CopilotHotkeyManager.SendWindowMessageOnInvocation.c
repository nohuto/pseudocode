/*
 * XREFs of ?SendWindowMessageOnInvocation@CopilotHotkeyManager@@AEAA_NHAEAPEAUHWND__@@@Z
 * Callers:
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_ResumeCoro$1
 * Callees:
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55994114@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FastPathActivationWindowHandleCheck@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?IsTargetApplicationRunning@CopilotHotkeyManager@@AEAA_NXZ
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall CopilotHotkeyManager::SendWindowMessageOnInvocation(CopilotHotkeyManager *this, int a2, HWND *a3)
{
  WPARAM v4; // r12
  bool v6; // r14
  bool v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  int *v17; // r9
  char v18; // bl
  char v19; // al
  __int64 v20; // rdx
  __int64 v21; // r8
  int *v22; // r9
  const char *v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  int *v26; // r9
  RTL_SRWLOCK *v28; // [rsp+28h] [rbp-48h] BYREF
  LPARAM lParam[4]; // [rsp+30h] [rbp-40h] BYREF
  UINT Msg; // [rsp+50h] [rbp-20h]
  HWND hWnd; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = a2;
  std::wstring::wstring(lParam, (__int64)this + 192);
  Msg = 0;
  hWnd = 0LL;
  v6 = 0;
  v7 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55994114>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_55994114>::GetImpl'::`2'::impl,
         v8,
         v9,
         v10) )
  {
    wil::srwlock::lock_shared((RTL_SRWLOCK *)this + 23, &v28);
    hWnd = (HWND)*((_QWORD *)this + 53);
    Msg = *((_DWORD *)this + 104);
    v14 = *((_DWORD *)this + 94);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v28);
    v6 = v14 == 2;
  }
  v18 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55994114>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_55994114>::GetImpl'::`2'::impl,
         v11,
         v12,
         v13) )
  {
    if ( !*((_DWORD *)this + 94) && CopilotHotkeyManager::IsTargetApplicationRunning(this) )
    {
      *((_DWORD *)this + 94) = 1;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FastPathActivationWindowHandleCheck>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_Servicing_FastPathActivationWindowHandleCheck>::GetImpl'::`2'::impl,
           v15,
           v16,
           v17) )
    {
      if ( !hWnd && *((_DWORD *)this + 94) != 2 || !IsWindow(hWnd) )
      {
        v19 = 1;
        goto LABEL_15;
      }
LABEL_14:
      v19 = 0;
LABEL_15:
      v7 = *((_DWORD *)this + 94) == 2;
      if ( !v19 )
      {
        goto LABEL_22;
      }
      goto LABEL_16;
    }
    if ( hWnd || *((_DWORD *)this + 94) != 1 )
    {
      goto LABEL_14;
    }
  }
LABEL_16:
  v6 = !EnumWindows(CopilotHotkeyManager::EnumWindowsCallback, (LPARAM)lParam);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55994114>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_55994114>::GetImpl'::`2'::impl,
         v20,
         v21,
         v22) )
  {
    *((_DWORD *)this + 94) = !v6 + 2;
    if ( v6
      && (std::operator!=<unsigned short>((char *)lParam, (char *)this + 384)
       || hWnd != *((HWND *)this + 53)
       || Msg != *((_DWORD *)this + 104)) )
    {
      wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 23, &v28);
      std::wstring::operator=((void **)this + 48, (void **)lParam);
      *((_DWORD *)this + 104) = Msg;
      *((_QWORD *)this + 53) = hWnd;
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v28);
    }
  }
LABEL_22:
  if ( v6 && hWnd )
  {
    if ( PostMessageW(hWnd, Msg, v4, 0LL) )
    {
      *a3 = hWnd;
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                    (volatile signed __int32 **)this + 54,
                    (volatile signed __int32 **)&v28)
      + 312) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)&v28);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55994114>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_55994114>::GetImpl'::`2'::impl,
             v24,
             v25,
             v26)
        && v7 )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                      (volatile signed __int32 **)this + 54,
                      (volatile signed __int32 **)&v28)
        + 324) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)&v28);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x517,
        (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
        v23);
    }
  }
  else
  {
    v18 = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)lParam);
  return v18;
}
