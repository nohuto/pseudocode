/*
 * XREFs of ??4?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x14008A4DC
 * Callers:
 *     ??4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x14008A6D0 (--4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x140052A78 (-reset@-$shared_object@V-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??4?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x14008A5A4 (--4-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VWi.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x14008CFEC (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x14008D5B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

__int64 __fastcall wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // r15
  _QWORD *v6; // r14
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  wil::details::ThreadFailureCallbackHolder *v9; // rcx
  int v10; // eax
  bool v11; // zf

  v2 = a2 + 56;
  v4 = a1 + 56;
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WinlogonProvider,_TlgReflectorTag_Param0IsProviderType>::operator=(
    a1 + 56,
    a2 + 56);
  v6 = (_QWORD *)(a2 + 312);
  v7 = (_QWORD *)(a1 + 312);
  if ( a1 + 312 != a2 + 312 )
  {
    wil::details::shared_object<wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WinlogonProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 312));
    *v7 = *v6;
    *v6 = 0LL;
  }
  v8 = *v7 + 8LL;
  if ( !*v7 )
    v8 = v4;
  *(_QWORD *)(a1 + 48) = v8;
  *(_QWORD *)(a1 + 40) = v8 + 40;
  v9 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 8);
  v10 = *(_DWORD *)(a1 + 32);
  if ( *(_DWORD *)(a2 + 32) )
  {
    if ( !v10 )
      wil::details::ThreadFailureCallbackHolder::StartWatching(v9);
  }
  else if ( v10 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(v9);
  }
  v11 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = v2;
  if ( !v11 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 8));
  return a1;
}
