/*
 * XREFs of ?GetCount@CContentRects@@SAIXZ
 * Callers:
 *     NtUserGetSystemContentRects
 * Callees:
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 *     ?GetInstance@CContentRects@@CAAEAV1@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     __security_check_cookie
 */

__int64 CContentRects::GetCount(void)
{
  struct CContentRects *Instance; // rax
  unsigned int v1; // ebx
  unsigned __int64 PushLock[2]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v4; // [rsp+30h] [rbp-68h]
  __int128 v5; // [rsp+40h] [rbp-58h]
  __int128 v6; // [rsp+50h] [rbp-48h]
  __int128 v7; // [rsp+60h] [rbp-38h]
  __int64 v8; // [rsp+70h] [rbp-28h]

  Instance = CContentRects::GetInstance();
  *(_OWORD *)PushLock = *(_OWORD *)Instance;
  v4 = *((_OWORD *)Instance + 1);
  v5 = *((_OWORD *)Instance + 2);
  v6 = *((_OWORD *)Instance + 3);
  v7 = *((_OWORD *)Instance + 4);
  v8 = *((_QWORD *)Instance + 10);
  CPushLock::AcquireLockShared(PushLock);
  v1 = v8;
  CPushLock::ReleaseLock((CPushLock *)PushLock);
  return v1;
}
