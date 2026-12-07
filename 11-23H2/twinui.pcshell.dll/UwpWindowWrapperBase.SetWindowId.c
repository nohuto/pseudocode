/*
 * XREFs of ?SetWindowId@UwpWindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 * Callers:
 *     ?WindowDiscoveredFromShellHook@UwpWindowWrapperBase@@UEAAXPEAUHWND__@@@Z
 *     _lambda_e1e333736bfc613a027e396b29f06629_::operator()
 * Callees:
 *     ?CachePersistingStateName@UwpWindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?NotifyGlobalComponentsForWindowStateChange@UwpWindowWrapperBase@@AEAAXPEAUHWND__@@W4WindowChange@1@@Z
 *     ?PushBoundsToWindow@UwpWindowWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z
 *     ?PushLightweightPropertiesToWindow@LightweightPropertySet@@QEAAXPEAUHWND__@@@Z
 *     ?PushPointerActivationPolicyToWindow@UwpWindowWrapperBase@@AEAAXXZ
 *     ?PushZbidToWindow@UwpWindowWrapperBase@@AEAAXW4ZBID@@@Z
 *     ?ReconcileSessionIdleTaskCompletion@UwpWindowWrapperBase@@AEAAXXZ
 *     ?SetWindow@UwpWindowReadyState@@QEAAXPEAUHWND__@@W4WindowCreatedType@@@Z
 *     ?TryPushWindowResizingState@UwpWindowWrapperBase@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall UwpWindowWrapperBase::SetWindowId(__int64 a1, int a2, int a3)
{
  const char *v5; // r9
  int v6; // edi
  int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  LayoutCompletedHelper *v11; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v11 = (LayoutCompletedHelper *)a2;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 224LL))(*(_QWORD *)(a1 + 280));
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x6A2,
      (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
      v5);
    return;
  }
  v6 = *(_DWORD *)(a1 + 296);
  if ( (_DWORD)v11 != v6 )
  {
    *(_DWORD *)(a1 + 296) = (_DWORD)v11;
    WakeAllConditionVariable((PCONDITION_VARIABLE)(a1 + 304));
    UwpWindowReadyState::SetWindow(a1 + 360, v11, 0);
    v7 = 0;
    if ( !*(_QWORD *)(a1 + 560) )
    {
      UwpWindowWrapperBase::CachePersistingStateName(a1, *(_DWORD *)(a1 + 296));
    }
    if ( (_DWORD)v11 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 200LL))(a1, 0LL);
      if ( a3 != 1 )
      {
        UwpWindowWrapperBase::PushZbidToWindow(a1, *(_DWORD *)(a1 + 508));
        UwpWindowWrapperBase::PushBoundsToWindow(a1, 3);
        UwpWindowWrapperBase::PushPointerActivationPolicyToWindow((UwpWindowWrapperBase *)a1);
        LightweightPropertySet::PushLightweightPropertiesToWindow((LightweightPropertySet *)(a1 + 200), (HWND)v11);
        UwpWindowWrapperBase::TryPushWindowResizingState((UwpWindowWrapperBase *)a1, v8, v9, v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 192LL))(a1);
    }
    else
    {
      LODWORD(v11) = v6;
      v7 = 1;
    }
    UwpWindowWrapperBase::NotifyGlobalComponentsForWindowStateChange(a1, (int)v11, v7);
    UwpWindowWrapperBase::ReconcileSessionIdleTaskCompletion((UwpWindowWrapperBase *)a1);
  }
}
