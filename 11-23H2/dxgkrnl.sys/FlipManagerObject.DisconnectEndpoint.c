/*
 * XREFs of ?DisconnectEndpoint@FlipManagerObject@@QEAAJ_N@Z
 * Callers:
 *     NtFlipObjectDisconnectEndpoint
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ProcessConsumerDisconnect@CFlipManager@@IEAAXXZ
 *     ?ProcessProducerDisconnect@CFlipManager@@IEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall FlipManagerObject::DisconnectEndpoint(FlipManagerObject *this, char a2)
{
  int v4; // ebx
  CBackchannelManager **v5; // rcx

  v4 = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 5);
  if ( v4 >= 0 )
  {
    v5 = (CBackchannelManager **)((char *)this + 32);
    if ( a2 )
    {
      CFlipManager::ProcessProducerDisconnect(v5);
    }
    else if ( *((_QWORD *)this + 10) != 1LL )
    {
      CFlipManager::ProcessConsumerDisconnect((PRKEVENT *)v5);
    }
    CPushLock::ReleaseLock((FlipManagerObject *)((char *)this + 40));
  }
  return (unsigned int)v4;
}
