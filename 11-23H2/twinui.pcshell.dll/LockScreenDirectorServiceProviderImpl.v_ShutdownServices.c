/*
 * XREFs of ?v_ShutdownServices@LockScreenDirectorServiceProviderImpl@@MEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StopDirectorThread@LockScreenDirectorServiceProviderImpl@@AEAAXXZ
 */

__int64 __fastcall LockScreenDirectorServiceProviderImpl::v_ShutdownServices(
        RTL_SRWLOCK *this,
        struct IProfferService *a2)
{
  LockScreenDirectorServiceProviderImpl::StopDirectorThread(this - 6);
  return 0LL;
}
