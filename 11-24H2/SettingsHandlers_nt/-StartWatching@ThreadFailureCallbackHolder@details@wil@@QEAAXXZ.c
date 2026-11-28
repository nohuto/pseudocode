/*
 * XREFs of ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180059E08
 * Callers:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18004211C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005CF04 (-EnsureWatchingCurrentThread@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1801E17CC (-StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ @ 0x1801F3D28 (-StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x180209FF0 (-StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z.c)
 *     ?StartActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180211F98 (-StartActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x18025F3C4 (-StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18002F660 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180065E90 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::StartWatching(
        wil::details::ThreadFailureCallbackHolder *this)
{
  const struct wil::FailureInfo *v2; // rdx
  __int64 v3; // rdi
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rsi
  __int64 i; // rcx
  _QWORD *v8; // rcx
  char *v9; // rax
  signed __int64 v10; // rdx
  signed __int64 v11; // rax
  _BYTE v12[160]; // [rsp+20h] [rbp-A8h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    memset_0(v12, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v12, v2);
  }
  v3 = wil::details::g_pThreadFailureCallbacks;
  if ( !wil::details::g_pThreadFailureCallbacks )
    goto LABEL_13;
  CurrentThreadId = GetCurrentThreadId();
  v6 = CurrentThreadId % 0xAuLL;
  for ( i = *(_QWORD *)(v3 + 8 * v6); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == CurrentThreadId )
    {
      v8 = (_QWORD *)(i + 16);
      goto LABEL_14;
    }
  }
  v9 = (char *)wil::details::ProcessHeapAlloc(0, 0x18uLL, v5);
  v10 = (signed __int64)v9;
  if ( v9 )
  {
    *(_DWORD *)v9 = CurrentThreadId;
    v8 = v9 + 16;
    *((_DWORD *)v9 + 1) = 0;
    *((_QWORD *)v9 + 1) = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
    do
    {
      v11 = *(_QWORD *)(v3 + 8 * v6);
      *(_QWORD *)(v10 + 8) = v11;
    }
    while ( v11 != _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 8 * v6), v10, v11) );
  }
  else
  {
LABEL_13:
    v8 = 0LL;
  }
LABEL_14:
  *(_QWORD *)this = v8;
  if ( v8 )
  {
    *((_QWORD *)this + 2) = *v8;
    *v8 = this;
    *((_DWORD *)this + 6) = GetCurrentThreadId();
  }
}
