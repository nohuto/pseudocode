/*
 * XREFs of ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801BFF90
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x1801B8BD0 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ @ 0x1801BEEA0 (-RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ @ 0x1801BEF50 (-RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0EC0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007028C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801C0370 (-WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::ShouldBlockWeb(RTL_SRWLOCK *this, int *a2)
{
  int v3; // edi
  int v5; // ebp
  char Ptr; // al
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *a2 = 0;
  v5 = CConnectedSearchShellService::WebBlockedByPolicy((CConnectedSearchShellService *)this, (int *)&v8);
  if ( v5 >= 0 && (_DWORD)v8 )
  {
    *a2 = 1;
  }
  else
  {
    AcquireSRWLockShared(this + 63);
    Ptr = (char)this[64].Ptr;
    v8 = this + 63;
    LOBYTE(v3) = Ptr != 0;
    *a2 = v3;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  }
  return (unsigned int)v5;
}
