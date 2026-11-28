/*
 * XREFs of ?IgnoreCurrentThread@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x14008BD2C
 * Callers:
 *     ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x14008D064 (-Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z.c)
 *     ?StopActivity@AuthenticateUser@WinlogonProvider@@MEAAXXZ @ 0x14008D380 (-StopActivity@AuthenticateUser@WinlogonProvider@@MEAAXXZ.c)
 *     ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z @ 0x1400A3568 (-Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z.c)
 *     ?StopActivity@ShouldLogoffOtherUsers@WinlogonProvider@@MEAAXXZ @ 0x1400A3860 (-StopActivity@ShouldLogoffOtherUsers@WinlogonProvider@@MEAAXXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x14008D5B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
        __int64 a1)
{
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
