/*
 * XREFs of ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 * Callers:
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 *     NtUserSetSystemContentRects
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?GetInstance@CContentRects@@CAAEAV1@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?Set@CContentRects@@AEAA_NIPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     isRootPartition
 *     IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate
 */

bool __fastcall CContentRects::SetContentRects(unsigned int a1, const struct tagRECT *a2)
{
  struct CContentRects *Instance; // rax
  CContentRects *v5; // rax
  bool v6; // bl
  __int64 v7; // rcx
  _DWORD v9[4]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 PushLock[2]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v11; // [rsp+40h] [rbp-68h]
  __int128 v12; // [rsp+50h] [rbp-58h]
  __int128 v13; // [rsp+60h] [rbp-48h]
  __int128 v14; // [rsp+70h] [rbp-38h]
  __int64 v15; // [rsp+80h] [rbp-28h]

  Instance = CContentRects::GetInstance();
  *(_OWORD *)PushLock = *(_OWORD *)Instance;
  v11 = *((_OWORD *)Instance + 1);
  v12 = *((_OWORD *)Instance + 2);
  v13 = *((_OWORD *)Instance + 3);
  v14 = *((_OWORD *)Instance + 4);
  v15 = *((_QWORD *)Instance + 10);
  CPushLock::AcquireLockExclusive(PushLock);
  v5 = CContentRects::GetInstance();
  v6 = CContentRects::Set(v5, a1, a2);
  CPushLock::ReleaseLock((CPushLock *)PushLock);
  if ( isRootPartition(v7) && CIVChannel::ContainerConnected(3) )
  {
    v9[0] = 0;
    IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate((struct CONTAINER_ID *)v9);
  }
  return v6;
}
