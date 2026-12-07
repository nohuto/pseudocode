/*
 * XREFs of ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z
 * Callers:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ
 *     ?RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ
 *     ?RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z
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
