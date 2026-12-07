/*
 * XREFs of FsRtlReleaseFileNameInformation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 FsRtlReleaseFileNameInformation()
{
  return (*(__int64 (**)(void))(FltMgrCallbacks + 32))();
}
