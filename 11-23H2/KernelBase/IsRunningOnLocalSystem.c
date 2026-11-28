/*
 * XREFs of IsRunningOnLocalSystem @ 0x1800B8334
 * Callers:
 *     IsPackageHardeningAllowed @ 0x1800B8310 (IsPackageHardeningAllowed.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800B4288 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B42F4 (_Init_thread_header.c)
 *     _lambda_a513f034576a0c54fac68eee117a8845_::operator() @ 0x1800B6FA8 (_lambda_a513f034576a0c54fac68eee117a8845_--operator().c)
 */

char IsRunningOnLocalSystem()
{
  if ( dword_180379060 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180379060);
    if ( dword_180379060 == -1 )
    {
      byte_1803787C4 = lambda_a513f034576a0c54fac68eee117a8845_::operator()();
      Init_thread_footer(&dword_180379060);
    }
  }
  return byte_1803787C4;
}
