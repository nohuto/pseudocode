/*
 * XREFs of FsRtlGetFileNameInformation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 FsRtlGetFileNameInformation()
{
  if ( FltMgrCallbacks )
  {
    return (*(__int64 (**)(void))(FltMgrCallbacks + 24))();
  }
  else
  {
    return 3221225659LL;
  }
}
