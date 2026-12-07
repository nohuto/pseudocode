/*
 * XREFs of ?Connect@CUserPlaySound@@AEAAJPEAX@Z
 * Callers:
 *     NtUserDoSoundConnect
 * Callees:
 *     PlaySoundConnect
 *     PlaySoundDisconnect
 */

__int64 __fastcall CUserPlaySound::Connect(CUserPlaySound *this, __int64 a2, __int64 a3)
{
  RPC_BINDING_HANDLE *v3; // rsi
  unsigned int *v5; // rax
  int v6; // edi
  RPC_BINDING_HANDLE v7; // rdx
  RPC_BINDING_HANDLE Binding; // [rsp+30h] [rbp+8h] BYREF

  v3 = CUserPlaySound::s_pUserPlaySound;
  Binding = 0LL;
  v5 = (unsigned int *)SGDGetUserSessionState(this, a2, a3);
  v6 = PlaySoundConnect(*v5, a2, &Binding);
  if ( v6 >= 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v3 + 1, 0);
    if ( !*v3 )
    {
      v7 = Binding;
      Binding = 0LL;
      *v3 = v7;
    }
    if ( v3 != (RPC_BINDING_HANDLE *)-8LL )
    {
      ExReleasePushLockExclusiveEx((PULONG_PTR)v3 + 1, 0);
      KeLeaveCriticalRegion();
    }
  }
  if ( Binding )
  {
    PlaySoundDisconnect(&Binding);
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v6;
}
