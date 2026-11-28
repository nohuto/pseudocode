/*
 * XREFs of IsRunningOnLocalSystem @ 0x1801491C4
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 *     IsPackageHardeningAllowed @ 0x180149114 (IsPackageHardeningAllowed.c)
 * Callees:
 *     _Init_thread_footer @ 0x180129188 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801291F4 (_Init_thread_header.c)
 *     _lambda_517c424dcb7f303d1cc832cfff1b3d9f_::operator() @ 0x1801473E4 (_lambda_517c424dcb7f303d1cc832cfff1b3d9f_--operator().c)
 */

char IsRunningOnLocalSystem()
{
  if ( dword_1803B3300 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803B3300);
    if ( dword_1803B3300 == -1 )
    {
      byte_1803B3304 = lambda_517c424dcb7f303d1cc832cfff1b3d9f_::operator()();
      Init_thread_footer(&dword_1803B3300);
    }
  }
  return byte_1803B3304;
}
