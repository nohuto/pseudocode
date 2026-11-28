/*
 * XREFs of CfAbortOperation @ 0x180156280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 CfAbortOperation()
{
  RtlSetLastWin32Error(0x7Fu);
  return 2147942527LL;
}
