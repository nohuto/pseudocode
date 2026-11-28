/*
 * XREFs of ?Unadvise@CConnectedSearchTransport@@QEAAXXZ @ 0x1801CE580
 * Callers:
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z @ 0x18008DA00 (-v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CConnectedSearchTransport::Unadvise(CConnectedSearchTransport *this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 144);
  AcquireSRWLockExclusive((PSRWLOCK)this + 18);
  v3 = v1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 19);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
}
