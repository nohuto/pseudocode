/*
 * XREFs of RtlResetNtUserPfn
 * Callers:
 *     <none>
 * Callees:
 *     LdrProtectMrdata
 *     RtlDllShutdownInProgress
 */

__int64 RtlResetNtUserPfn()
{
  if ( !byte_18019C1D8 )
  {
    return 3221225485LL;
  }
  if ( !RtlDllShutdownInProgress() )
  {
    LdrProtectMrdata(0);
    byte_18019C1D8 = 0;
    memset64(off_18019C180, (unsigned __int64)UninitUser32Proc, 0xBuLL);
    memset64(NtUserPfn, (unsigned __int64)UninitUser32Proc, 0x18uLL);
    memset64(off_18019C0C0, (unsigned __int64)UninitUser32Proc, 0x18uLL);
    LdrProtectMrdata(1);
  }
  return 0LL;
}
