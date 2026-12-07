/*
 * XREFs of ?PlaySync@CUserPlaySound@@AEAAJK@Z
 * Callers:
 *     PostPlaySoundMessage
 *     xxxMessageBeep
 *     xxxPlayEventSound
 *     xxxProcessEventMessage
 * Callees:
 *     PlaySoundPostMessage
 */

__int64 __fastcall CUserPlaySound::PlaySync(RPC_BINDING_HANDLE *this, int a2)
{
  unsigned __int64 *v3; // rbx
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int *v9; // rax

  v3 = (unsigned __int64 *)(this + 1);
  v5 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v3, 0);
  if ( *this )
  {
    v9 = (int *)SGDGetUserSessionState(v7, v6, v8);
    v5 = PlaySoundPostMessage(*this, *v9, a2);
  }
  if ( v3 )
  {
    ExReleasePushLockSharedEx(v3, 0);
    KeLeaveCriticalRegion();
  }
  return v5;
}
