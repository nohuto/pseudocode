/*
 * XREFs of ?IsRunningAsServiceOrSystemAccount@@YA_NXZ
 * Callers:
 *     DllGetClassObject
 * Callees:
 *     ??R_lambda_3d1f41cf55d5da8fc1d1b2a45bc21af9_@@QEBA@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=1
char IsRunningAsServiceOrSystemAccount(void)
{
  if ( __TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                              + (unsigned int)tls_index)
                                                                            + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA);
    if ( __TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA == -1 )
    {
      `IsRunningAsServiceOrSystemAccount'::`2'::isServiceOrSystemAccount = _lambda_3d1f41cf55d5da8fc1d1b2a45bc21af9_::operator()();
      Init_thread_footer(&__TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA);
    }
  }
  return `IsRunningAsServiceOrSystemAccount'::`2'::isServiceOrSystemAccount;
}
