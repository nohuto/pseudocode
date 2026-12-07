/*
 * XREFs of SeSetSessionIdToken
 * Callers:
 *     NtSetInformationToken
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCopyClientTokenAndSetSilo
 *     SeSetSessionIdTokenWithLinked
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     MmGetSessionObjectById
 *     ObfDereferenceObject
 *     SepDereferenceLowBoxNumberEntry
 *     SepSetTokenLowboxNumber
 *     SepSetTokenSessionById
 */

NTSTATUS __stdcall SeSetSessionIdToken(PACCESS_TOKEN Token, ULONG SessionId)
{
  NTSTATUS v2; // esi
  void *SessionObjectById; // rdi
  struct _KTHREAD *CurrentThread; // rax
  bool v7; // zf
  __int64 v9; // rdx
  signed __int32 v10[8]; // [rsp+0h] [rbp-38h] BYREF
  PVOID Object; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  SessionObjectById = 0LL;
  Object = 0LL;
  if ( !SeTokenDoesNotTrackSessionObject )
  {
    SessionObjectById = MmGetSessionObjectById(SessionId);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
  _InterlockedOr(v10, 0);
  if ( *((_BYTE *)Token + 204) )
  {
    v2 = STATUS_TOKEN_ALREADY_IN_USE;
  }
  else
  {
    if ( (*((_DWORD *)Token + 50) & 0x4000) != 0 )
    {
      v9 = *((_QWORD *)Token + 135);
      if ( v9 )
      {
        SepDereferenceLowBoxNumberEntry(*((_DWORD *)Token + 30), v9);
        *((_QWORD *)Token + 135) = 0LL;
      }
    }
    if ( *((_DWORD *)Token + 30) != SessionId )
    {
      SepSetTokenSessionById((__int64)Token, SessionId, 1, (__int64)SessionObjectById, &Object);
      SessionObjectById = 0LL;
    }
    v7 = (*((_DWORD *)Token + 50) & 0x4000) == 0;
    *((_DWORD *)Token + 30) = SessionId;
    if ( !v7 )
    {
      v2 = SepSetTokenLowboxNumber((__int64)Token, *((_QWORD *)Token + 98));
    }
  }
  _InterlockedOr(v10, 0);
  ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
  KeLeaveCriticalRegion();
  if ( SessionObjectById )
  {
    ObfDereferenceObject(SessionObjectById);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return v2;
}
