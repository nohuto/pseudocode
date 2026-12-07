/*
 * XREFs of ?SetPerfImagesComplete@CImpressionData@@QEAAX_K@Z
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall CImpressionData::SetPerfImagesComplete(RTL_SRWLOCK *this, void *a2)
{
  RTL_SRWLOCK *v2; // rbx
  bool v5; // zf
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v5 = this[16].Ptr == 0LL;
  v6 = v2;
  this[17].Ptr = a2;
  if ( v5 )
  {
    this[16].Ptr = a2;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
}
