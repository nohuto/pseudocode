/*
 * XREFs of ?Disconnect@CUserPlaySound@@AEAAJXZ
 * Callers:
 *     NtUserDoSoundConnect
 *     NtUserDoSoundDisconnect
 * Callees:
 *     PlaySoundDisconnect
 */

RPC_STATUS __fastcall CUserPlaySound::Disconnect(CUserPlaySound *this)
{
  void **v1; // rdi
  unsigned __int64 *v2; // rbx
  void *v3; // rax
  RPC_BINDING_HANDLE Binding; // [rsp+30h] [rbp+8h] BYREF

  v1 = CUserPlaySound::s_pUserPlaySound;
  Binding = 0LL;
  v2 = (unsigned __int64 *)(CUserPlaySound::s_pUserPlaySound + 1);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  v3 = *v1;
  if ( *v1 )
  {
    *v1 = 0LL;
    Binding = v3;
  }
  if ( v2 )
  {
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
  if ( Binding )
  {
    return PlaySoundDisconnect(&Binding);
  }
  else
  {
    return -1073741790;
  }
}
