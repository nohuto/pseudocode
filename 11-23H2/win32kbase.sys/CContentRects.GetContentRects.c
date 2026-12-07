/*
 * XREFs of ?GetContentRects@CContentRects@@SA_NIPEAUtagRECT@@PEAI@Z
 * Callers:
 *     IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate
 *     NtUserGetSystemContentRects
 * Callees:
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 *     ?Get@CContentRects@@AEAA_NIPEAUtagRECT@@PEAI@Z
 *     ?GetInstance@CContentRects@@CAAEAV1@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     __security_check_cookie
 */

bool __fastcall CContentRects::GetContentRects(unsigned int a1, struct tagRECT *a2, unsigned int *a3)
{
  struct CContentRects *Instance; // rax
  unsigned __int64 PushLock[2]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v9; // [rsp+30h] [rbp-68h]
  __int128 v10; // [rsp+40h] [rbp-58h]
  __int128 v11; // [rsp+50h] [rbp-48h]
  __int128 v12; // [rsp+60h] [rbp-38h]
  __int64 v13; // [rsp+70h] [rbp-28h]

  Instance = CContentRects::GetInstance();
  *(_OWORD *)PushLock = *(_OWORD *)Instance;
  v9 = *((_OWORD *)Instance + 1);
  v10 = *((_OWORD *)Instance + 2);
  v11 = *((_OWORD *)Instance + 3);
  v12 = *((_OWORD *)Instance + 4);
  v13 = *((_QWORD *)Instance + 10);
  CPushLock::AcquireLockShared(PushLock);
  LOBYTE(a1) = CContentRects::Get((CContentRects *)PushLock, a1, a2, a3);
  CPushLock::ReleaseLock((CPushLock *)PushLock);
  return a1;
}
