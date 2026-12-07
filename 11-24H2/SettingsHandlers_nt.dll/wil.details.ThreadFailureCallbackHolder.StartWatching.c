/*
 * XREFs of ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 * Callers:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z
 *     ?StartActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     memset_0
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::StartWatching(
        wil::details::ThreadFailureCallbackHolder *this)
{
  const struct wil::FailureInfo *v2; // rdx
  __int64 v3; // rdi
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v5; // rsi
  __int64 i; // rcx
  _QWORD *v7; // rcx
  char *v8; // rax
  signed __int64 v9; // rdx
  signed __int64 v10; // rax
  _BYTE v11[160]; // [rsp+20h] [rbp-A8h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    memset_0(v11, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v11, v2);
  }
  v3 = wil::details::g_pThreadFailureCallbacks;
  if ( !wil::details::g_pThreadFailureCallbacks )
  {
    goto LABEL_13;
  }
  CurrentThreadId = GetCurrentThreadId();
  v5 = CurrentThreadId % 0xAuLL;
  for ( i = *(_QWORD *)(v3 + 8 * v5); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == CurrentThreadId )
    {
      v7 = (_QWORD *)(i + 16);
      goto LABEL_14;
    }
  }
  v8 = (char *)wil::details::ProcessHeapAlloc(0, 0x18uLL);
  v9 = (signed __int64)v8;
  if ( v8 )
  {
    *(_DWORD *)v8 = CurrentThreadId;
    v7 = v8 + 16;
    *((_DWORD *)v8 + 1) = 0;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    do
    {
      v10 = *(_QWORD *)(v3 + 8 * v5);
      *(_QWORD *)(v9 + 8) = v10;
    }
    while ( v10 != _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 8 * v5), v9, v10) );
  }
  else
  {
LABEL_13:
    v7 = 0LL;
  }
LABEL_14:
  *(_QWORD *)this = v7;
  if ( v7 )
  {
    *((_QWORD *)this + 2) = *v7;
    *v7 = this;
    *((_DWORD *)this + 6) = GetCurrentThreadId();
  }
}
