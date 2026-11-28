/*
 * XREFs of ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ @ 0x1800789D0
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001E590 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800788A0 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CPlaybackManager::UnregisterSessionIdleNotification(CPlaybackManager *this)
{
  if ( *((_DWORD *)this + 58) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 40LL))(*((_QWORD *)this + 26));
    *((_DWORD *)this + 58) = 0;
  }
}
